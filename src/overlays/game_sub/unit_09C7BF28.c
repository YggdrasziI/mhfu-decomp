/* unit_09C7BF28: 0x09C7BF28-0x09C7CDA8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7BF28_game_sub.
 */
#include "unk_camera.h"
#include "unk_nodes.h"

/* func_09C7BF28_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model (0x50-byte records from +0x60 of the first
 * argument, selected by the byte at +0x20 of the second): scale, rotation,
 * texture offset (GE commands 0x4A/0x4B), colour and mode depend on the kind
 * byte at +0x24 (jump table jtbl_09CFA2F0_game_sub, 18 words, 0x48 bytes).
 * Names are hypotheses read from the code. Optimized for speed.
 * Matching notes: locals declared col, fu, fv, rot, scale, m (last declared
 * lowest); the 0xFF colour chain written b2 = b1 = b0; the kind 9/12/13/17
 * scale factor shares its float local with the fade ratio of kind 0/16
 * (register $f2); fu/fv/mode assignment order per arm as written.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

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
    char pad0[0x20];
    Vec v;
    f32 s;
    char pad34[4];
    s16 h38;
    s16 h3A;
    u16 h3C;
    u16 h3E;
    s16 h40;
    char pad42[0xE];
} Part;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[4];
    u8 b29;
    u8 b2A;
    char pad2B;
    char *mdl;
    char *unk30;
    char pad34[6];
    s16 h3A;
    char pad3C[4];
    u8 b40;
    char pad41[0x1F];
    Part parts[1];
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760_game_sub;
extern f32 D_09CEC5A0_game_sub[];
extern u8 D_09CD3388_game_sub[];
extern u8 D_09CD3389_game_sub[];
extern u8 D_09CD338A_game_sub[];

extern void func_09C56FB0_game_sub(void *arg0, Vec *v);
extern s32 func_09C34250_game_sub(Unk09D19760 *a0, u8 id);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, s32 arg4, Col arg5);

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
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

static inline u8 fade(u8 c, f32 t) {
    return c - (u8)(u32)((f32)(s32)((u32)c >> 1) * t);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

#define GE_UV() \
    GE_PUT((*(u32 *)&fu >> 8) | 0x4A000000); \
    GE_PUT((*(u32 *)&fv >> 8) | 0x4B000000)

void func_09C7BF28_game_sub(Obj *o, Obj2 *a1) {
    Col col;
    f32 fu;
    f32 fv;
    Vec rot;
    Vec scale;
    Mtx m;
    Part *p;
    s32 k;
    s16 mode;
    s16 idx;
    s32 n;
    f32 t;
    f32 f;

    col.c.b2 = col.c.b1 = col.c.b0 = 0xFF;
    k = 1;
    p = &o->parts[a1->idx];
    switch (o->kind) {
    case 0:
    case 16:
        GE_PUT(0xE7000001);
        rot.z = ANG((u32)p->h3C);
        n = o->b29 & 0xF;
        t = p->s * D_09CEC5A0_game_sub[n];
        scale.x = p->v.x * t;
        scale.y = p->v.y * t;
        scale.z = p->v.z * t;
        if (n == 0) {
            func_09C56FB0_game_sub(o, &scale);
        }
        mode = 0x61;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        fu = 0.125f * (f32)(p->h40 & 1);
        fv = 0.125f * (f32)(p->h40 >> 1);
        GE_UV();
        idx = func_09C34250_game_sub(D_09D19760_game_sub, o->b40);
        col.c.b0 = D_09CD3388_game_sub[idx * 4];
        col.c.b1 = D_09CD3389_game_sub[idx * 4];
        col.c.b2 = D_09CD338A_game_sub[idx * 4];
        if (p->h38 >= 8) {
            f = (f32)(p->h38 - 8) / 8.0f;
            col.c.b0 = fade(col.c.b0, f);
            col.c.b1 = fade(col.c.b1, f);
            col.c.b2 = fade(col.c.b2, f);
        }
        break;
    case 2:
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        if (a1->idx == 0) {
            if ((o->b29 & 0xF0) == 0x20) {
                return;
            }
            rot.z = ANG(o->h3A);
            mode = 0;
        } else {
            rot.z = ANG((u32)p->h3C);
            mode = p->h3A + 0x20;
        }
        GE_PUT(0xE7000001);
        if (o->b2A == 1) {
            col.c.b2 = col.c.b1 = col.c.b0 = 0xFF;
            k = 2;
            if (a1->idx == 0) {
                fu = 0.125f;
                fv = 0.0f;
            } else {
                fu = 0.25f;
                fv = 0.0f;
            }
        } else {
            func_09C56FB0_game_sub(o, &scale);
            idx = func_09C34250_game_sub(D_09D19760_game_sub, o->b40);
            fu = 0.0f;
            fv = 0.0f;
            col.c.b0 = D_09CD3388_game_sub[idx * 4];
            col.c.b1 = D_09CD3389_game_sub[idx * 4];
            col.c.b2 = D_09CD338A_game_sub[idx * 4];
        }
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        GE_UV();
        break;
    case 5:
        GE_PUT(0xE7000001);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        rot.z = ANG((u32)p->h3C);
        if (p->h3A == 0) {
            mode = 0;
        } else {
            mode = p->h3A + 0x1F;
        }
        if (o->b2A == 1) {
            col.c.b2 = col.c.b1 = col.c.b0 = 0xFF;
            k = 2;
            if (p->h3A == 0) {
                fu = 0.125f;
                fv = 0.0f;
            } else {
                fu = 0.25f;
                fv = 0.0f;
            }
        } else {
            func_09C56FB0_game_sub(o, &scale);
            idx = func_09C34250_game_sub(D_09D19760_game_sub, o->b40);
            fu = 0.0f;
            fv = 0.0f;
            col.c.b0 = D_09CD3388_game_sub[idx * 4];
            col.c.b1 = D_09CD3389_game_sub[idx * 4];
            col.c.b2 = D_09CD338A_game_sub[idx * 4];
        }
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        GE_UV();
        break;
    case 6:
        k = 2;
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        if (a1->idx == 0) {
            rot.z = ANG((u32)p->h3C);
            mode = p->h3A + 0x20;
            func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
            fu = 0.25f;
            fv = 0.0f;
            GE_UV();
        } else {
            mode = 0x15;
            func_08861E9C(&scale, &rot, &a1->pos, 0, &m);
        }
        break;
    case 8:
    case 15:
        t = 0.5f * p->s;
        scale.x = t * p->v.x;
        scale.y = t * p->v.y;
        scale.z = t * p->v.z;
        k = 2;
        rot.z = ANG((u32)p->h3C);
        mode = 0x4E;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        fu = 0.25f * (f32)(p->h40 & 3);
        fv = 0.25f * (f32)(p->h40 >> 2);
        GE_UV();
        break;
    case 9:
    case 12:
    case 13:
    case 17:
        GE_PUT(0xE7000001);
        switch (o->kind) {
        case 9:
        case 17:
            f = 0.5f;
            break;
        case 12:
            f = 2.0f;
            break;
        case 13:
            f = 0.2f;
            break;
        }
        vec_scale(&p->v, f * p->s, &scale);
        rot.z = ANG((u32)p->h3C);
        if (o->kind == 12) {
            mode = 0x4A;
        } else {
            if (!(p->h3A & 1)) {
                mode = 0x4D;
                fu = 0.0f;
                fv = 0.25f;
            } else {
                mode = 0x4F;
                fu = 0.0f;
                fv = 0.0f;
            }
            GE_UV();
        }
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        break;
    case 14:
        scale.z = scale.y = scale.x = p->s;
        rot.z = ANG((u32)p->h3C);
        mode = 0x61;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        rot_x(&m, 4.712389f);
        fu = 0.125f * (f32)(p->h40 & 1);
        fv = 0.125f * (f32)(p->h40 >> 1);
        GE_UV();
        col.c.b0 = D_09CD3388_game_sub[0];
        col.c.b1 = D_09CD3389_game_sub[0];
        col.c.b2 = D_09CD338A_game_sub[0];
        break;
    }
    if (o->kind != 14) {
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    }
    col.c.b3 = p->h3E;
    func_08861D7C(o->mdl, o->unk30, &m, mode, k, col);
    GE_PUT(0xE7000000);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}
