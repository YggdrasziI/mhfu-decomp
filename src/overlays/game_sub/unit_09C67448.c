/* unit_09C67448: 0x09C67448-0x09C67A1C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C67448_game_sub.
 * Owns the jump table jtbl_09CF9C38_game_sub (11 words) in its .rodata.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09C67448_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the entry selected by the byte at +0x20 of the
 * second argument (0x50-byte records from +0x60 of the first) gives a scale
 * vector (multiplied by the vector at +0x240 of the first argument), an
 * angle, a mode and a colour; the colour tint comes from the byte at +0x2B,
 * a per-kind block (switch on the kind) builds the matrix with func_08861E9C
 * and writes GE commands, then the model is drawn with func_08861D7C.
 * VFPU helpers as in unit_09C611A0. Field and helper names are hypotheses
 * read from the code.
 * Optimized for speed. Matching notes: vec_mul(b, a, dst) and
 * vec_copy(src, dst) parameter orders set the base registers; `b = g = r`
 * chain; mode assigned before rot.x in the kind-1 block. The unit owns
 * jtbl_09CF9C38_game_sub (0x2C bytes, switch on the kind).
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
    u32 w;
    B4 c;
} Col;

typedef struct Ent {
    char pad0[0x10];
    Vec v;
    char pad20[0x10];
    Col col;
    char pad34[4];
    f32 f38;
    s16 h3C;
    u16 h3E;
    char pad40[4];
    u16 h44;
    char pad46[0xA];
} Ent;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Ent ent[6];
    Vec v240;
    Vec v250;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

static inline void vec_mul(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C67448_game_sub(Obj *arg0, Obj2 *arg1) {
    Col col;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    u8 r, g, b;
    s16 mode;
    u16 k;
    Ent *e;

    e = &arg0->ent[arg1->idx];
    k = 1;
    vec_mul(&e->v, &arg0->v240, &scale);
    if (arg0->base.unk24 == 8) {
        scale.x = e->v.x;
        scale.z = e->v.z;
    }
    vec_zero(&rot);
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    switch (arg0->base.unk2B) {
    case 0:
        b = g = r = 0xFF;
        break;
    case 1:
        r = 0xFF;
        g = 0x7F;
        b = 0;
        break;
    case 2:
        r = 0xD8;
        g = 0xB6;
        b = 0x8A;
        break;
    case 3:
        r = 0xFF;
        g = 0xE4;
        b = 0xBB;
        break;
    }
    switch (arg0->base.unk24) {
    case 0:
        if (arg0->base.unk2B == 1) {
            k = 2;
        }
        mode = 0x5E;
        rot.z = ANG((u32)e->h3E);
        func_08861E9C(&scale, &rot, &arg1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 1:
    case 2:
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
        if (arg0->base.unk2B == 1) {
            k = 2;
        }
        mode = 0x1A;
        rot.x = 0.0f;
        if (e->h3C & 1) {
            rot.y = 3.1415927f;
        } else {
            rot.y = 0.0f;
        }
        rot.z = ANG((u32)e->h3E);
        func_08861E9C(&scale, &rot, &arg1->pos, 6, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        fb = 0.125f * (e->h3C >> 1);
        *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4A000000;
        D_089CC000 += 1;
        break;
    case 3:
    case 4:
        mode = 0x5D;
        vec_copy(&arg0->v250, &rot);
        rot.y = ANG((u32)e->h3E);
        func_08861E9C(&scale, &rot, &arg1->pos, 6, &m);
        fb = 0.75f;
        *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        break;
    case 7:
        mode = 0x5D;
        rot.y = ANG((u32)e->h3E);
        func_08861E9C(&scale, &rot, &arg1->pos, 2, &m);
        break;
    }
    if (e->h44 == 0) {
        col.c.b0 = r;
        col.c.b1 = g;
        col.c.b2 = b;
        col.c.b3 = (u8)(u32)(255.0f * e->f38);
    } else {
        col.w = e->col.w;
    }
    func_08861D7C(((char *)((char *)arg0->base.unk2C)), ((char *)((char *)arg0->base.unk30)), &m, mode, k, col);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
}
