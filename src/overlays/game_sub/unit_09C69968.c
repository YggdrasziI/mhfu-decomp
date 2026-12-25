/* unit_09C69968: 0x09C69968-0x09C69B5C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C69968_game_sub.
 */
#include "unk_camera.h"
#include "unk_nodes.h"

/* func_09C69968_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: entry selected by the byte at +0x20 of the
 * second argument (0x40-byte records from +0x60 of the first); scale is the
 * vector at +0x20 times the float at +0x34; a colour comes from
 * func_09C34320_game_sub. Unless the flag byte at +0x24 is set, the mode,
 * the rotation order, rot.z (from the halfword at +0x3C) and the colour
 * alpha (times the float at +0x30) are set; otherwise they stay unset, as
 * in the original. The matrix is built with func_08861E9C, multiplied by
 * the 3x3 matrix at D_089CBBE4 + 0xC80 and the model is drawn with
 * func_08861D7C. Field names are hypotheses read from the code.
 * Optimized for speed. Matching notes: one-case switch on the flag
 * (`if` inverts the branch); `order` is an s32 passed to a u16 parameter.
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

typedef struct Ent {
    char pad0[0x20];
    f32 vx, vy, vz;
    char pad2C[4];
    f32 f30;
    f32 f34;
    char pad38[4];
    u16 h3C;
    char pad3E[2];
} Ent;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Ent ent[1];
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760_game_sub;

extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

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

void func_09C69968_game_sub(Obj *arg0, Obj2 *arg1) {
    Col col;
    Mtx m;
    Vec scale;
    Vec rot;
    u16 k;
    s32 order;
    s16 mode;
    Ent *e;

    e = &arg0->ent[arg1->idx];
    k = 1;
    func_09C34320_game_sub(D_09D19760_game_sub, &col);
    scale.x = e->f34 * e->vx;
    scale.y = e->f34 * e->vy;
    scale.z = e->f34 * e->vz;
    switch (arg0->base.unk24) {
    case 0:
        mode = 0x4A;
        rot.z = ANG((u32)e->h3C);
        order = 3;
        col.c.b3 = (u8)(u32)((f32)col.c.b3 * e->f30);
        break;
    }
    func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08861D7C(((char *)((char *)arg0->base.unk2C)), ((char *)((char *)arg0->base.unk30)), &m, mode, k, col);
}
