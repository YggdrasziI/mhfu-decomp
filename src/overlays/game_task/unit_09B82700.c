/* unit_09B82700: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82700_game_task.
 * Owns the jump table 0x09C10308 (8 words).
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct E16 {
    u8 b0, b1, b2, b3;
    char pad4[0xC];
} E16;

typedef struct Mdl {
    char *a;        /* 0x0 */
    char pad4[4];
    E16 *ent;       /* 0x8 */
    char padC[4];
    char m10[1];    /* 0x10 */
} Mdl;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[0xA];
    u16 id;         /* 0x18 */
    char pad1A[0x76];
    s32 rx;         /* 0x90 */
    s32 ry;         /* 0x94 */
    s32 rz;         /* 0x98 */
    char pad9C[0xA4];
    u8 b140;
} Obj;

typedef struct Node {
    char pad0[0x20];
    f32 pos[3];     /* 0x20 */
} Node;

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(char *, s32, char *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void rot_y_full(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void turn_y(Mtx *m, float ang) {
    Mtx t;

    mtx_identity(&t);
    rot_y_full(&t, ang);
    mul33(m, &t, m);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline u8 same_id(u16 id, char *g) {
    return id == *(u16 *)(g + 0x6AF0E);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09B82700_game_task(Obj *o, Node *node) {
    Mtx m;
    Mdl *mdl;
    char *pal;
    s32 mode;
    s32 n;
    u8 *t;
    s32 i;
    E16 *e;

    if (same_id(o->id, (char *)D_089CC438) && o->b140 != 0) {
        mdl = (Mdl *)(D_09D19760->unk19040[0]);
        pal = D_09D19760->unk19460[0];
        switch (o->kind) {
        case 0:
        case 2:
        case 3:
        case 5:
        default:
            mtx_scale(&m, 3.0f, 3.0f, 3.0f);
            rot_y(&m, ANG(o->ry));
            mode = 0x37;
            n = func_08862748(mdl->a, mode);
            t = func_08862768(mdl->a, mode, 0);
            for (i = 0; i < n; i++) {
                e = &mdl->ent[*t++];
                if (i > 0) {
                    e->b3 = 0;
                }
            }
            break;
        case 1:
            mtx_scale(&m, 4.5f, 4.5f, 4.5f);
            rot_y(&m, ANG(o->ry));
            mode = 0x37;
            n = func_08862748(mdl->a, mode);
            t = func_08862768(mdl->a, mode, 0);
            for (i = 0; i < n; i++) {
                e = &mdl->ent[*t++];
                if (i > 0) {
                    e->b3 = 0;
                }
            }
            break;
        case 4:
            mtx_scale(&m, 1.0f, 1.0f, 1.0f);
            rot_y(&m, ANG(o->ry));
            mode = 0x74;
            break;
        case 6:
            mtx_scale(&m, 2.1f, 2.1f, 2.1f);
            rot_y(&m, ANG(o->ry));
            mode = 0x37;
            n = func_08862748(mdl->a, mode);
            t = func_08862768(mdl->a, mode, 0);
            for (i = 0; i < n; i++) {
                e = &mdl->ent[*t++];
                switch (i) {
                case 0:
                case 1:
                    e->b3 = 0xFF;
                    break;
                case 2:
                    e->b3 = 0;
                    break;
                }
            }
            break;
        case 7:
            mtx_scale(&m, 3.0f, 3.0f, 3.0f);
            turn_y(&m, ANG(o->rz));
            rot_x(&m, ANG(o->rx));
            rot_y(&m, ANG(o->ry));
            mode = 0x37;
            n = func_08862748(mdl->a, mode);
            t = func_08862768(mdl->a, mode, 0);
            for (i = 0; i < n; i++) {
                e = &mdl->ent[*t++];
                switch (i) {
                case 0:
                case 2:
                    e->b3 = 0xFF;
                    break;
                case 1:
                    e->b3 = 0;
                    break;
                }
            }
            break;
        }
        v3_set(&m.m[12], node->pos[0], node->pos[1], node->pos[2]);
        func_08862354(&m, mdl->m10);
        func_0886171C((char *)mdl, 0, pal, (u8)mode);
    }
}
