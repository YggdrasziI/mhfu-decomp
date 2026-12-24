/* unit_09D1C3E8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C3E8_em54.
 */
#include "unk_files.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Part {
    char pad0[0x10];
    f32 scale[3];   /* 0x10 */
    char pad1C[0x1C];
    u16 rx;         /* 0x38 */
    u16 ry;         /* 0x3A */
    u16 rz;         /* 0x3C */
    char pad3E[4];
    s8 kind;        /* 0x42 */
    char pad43;
    u8 alpha;       /* 0x44 */
    u8 b45;         /* 0x45 */
    char pad46[0xA];
} Part;

typedef struct Sub {
    f32 scale[3];   /* 0x00 */
    char padC[0xA];
    u16 h16;        /* 0x16 */
    char pad18[8];
    Part parts[1];  /* 0x20 */
} Sub;

typedef struct Obj {
    char pad0[0xD];
    u8 bD;
    char padE[0xA];
    u16 h18;
    char pad1A[0x76];
    s32 w90;
    s32 w94;
    char pad98[0x2A];
    s16 hC2;
    u8 bC4;
    char padC5[0x1B];
    Sub sub;        /* 0xE0 */
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    s32 idx;        /* 0x10 */
    char pad14[0xC];
    f32 pos[3];     /* 0x20 */
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern u16 D_09CE4808[];

extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09C34320(Unk09D19760 *unused, Col *out);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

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

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline u16 quest_id(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808[idx];

    return (k != 0xFFFF) ? k : idx;
}

static inline u16 stage_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline char *get_a(Unk09D19760 *g, s32 i) {
    return g->unk194A0[i];
}

static inline char *get_b(Unk09D19760 *g, s32 i) {
    return g->unk19A20[i];
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

void func_09D1C3E8_em54(Obj *o, Obj2 *a1) {
    f32 u;
    f32 v;
    Col col;
    Mtx m;
    s32 *dl;
    s32 white;
    Unk089CC438 *g;
    char *mdl;
    char *tex;
    u16 k;
    s16 mode;
    s8 r;
    Part *p;
    Sub *sub = &o->sub;

    k = 1;
    g = D_089CC438;
    if (o->h18 != g->unk6AF0E) {
        return;
    }
    r = func_088DE060(D_09A4F0D0, o->bC4);
    if (r == -1) {
        return;
    }
    mdl = get_a(D_09D19760, (u8)r);
    tex = get_b(D_09D19760, (u8)r);
    GE_PUT(0xE7000001);
    white = -1;
    if (a1->idx == white) {
        mode = 0;
        mtx_scale(&m, sub->scale[0], sub->scale[1], sub->scale[2]);
        rot_z(&m, ANG((u32)sub->h16));
        switch (o->bD) {
        case 1:
        case 2:
            rot_x(&m, ANG(o->w90));
            break;
        }
        rot_y(&m, ANG(o->w94));
        v = 0.0625f * (f32)(o->hC2 % 16);
        GE_PUT((*(s32 *)&v >> 8) | 0x4B000000);
        k = 2;
        col.w = white;
    } else {
        func_09C34320(D_09D19760, &col);
        p = &sub->parts[a1->idx];
        switch (p->kind) {
        case 1:
            if ((p->b45 & 2) == 2) {
                mode = 1;
            } else {
                mode = 2;
            }
            break;
        case 0:
            mode = 5;
            break;
        case 2:
            mode = 3;
            break;
        }
        mtx_scale(&m, p->scale[0], p->scale[1], p->scale[2]);
        switch (p->kind) {
        case 1:
        case 0:
            rot_z(&m, ANG((u32)p->rz));
            break;
        case 2:
            rot_xyz(&m, ANG((u32)p->rx), ANG((u32)p->ry), ANG((u32)p->rz));
            break;
        }
        switch (p->kind) {
        case 0:
        case 2:
            rot_y(&m, ANG(o->w94));
            switch (quest_id()) {
            case 3:
            case 0xB:
                u = 0.0f;
                v = 0.25f;
                break;
            case 4:
            case 6:
                u = 0.0f;
                v = 0.5f;
                break;
            default:
                u = 0.0f;
                v = 0.0f;
                break;
            }
            *D_089CC000 = (*(s32 *)&u >> 8) | 0x4A000000;
            dl = D_089CC000;
            D_089CC000 = dl + 1;
            dl[1] = (*(s32 *)&v >> 8) | 0x4B000000;
            D_089CC000++;
            break;
        case 1:
            mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
            break;
        }
        col.c.b3 &= p->alpha;
    }
    v3_set(&m.m[12], a1->pos[0], a1->pos[1], a1->pos[2]);
    func_08861D7C(mdl, tex, &m, mode, k, col);
    *D_089CC000 = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}
