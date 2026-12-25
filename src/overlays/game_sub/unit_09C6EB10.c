/* func_09C6EB10_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part: the record selected by the byte at +0x20 of the second
 * argument (0x40-byte records from +0x60 of the first) gives a scaled
 * vector and an angle for func_08861E9C (order 3), an alpha byte and a
 * colour (white for kind 6, else from the D_09CE9E48 table), then the
 * model is drawn. Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the colour choice is a switch with
 * `case 5: default:` before `case 6:` (the dead `addiu v0, 5` compare).
 */
#include "unk_model.h"
#include "unk_camera.h"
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

typedef struct Part {
    f32 x, y, z;
    char padC[0x18];
    f32 s;
    f32 a;
    char pad2C[0xA];
    u16 h36;
    char pad38[8];
} Part;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[5];
    u8 b2A;
    char pad2B;
    char *mdl;
    char *unk30;
    char pad34[0x2C];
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
extern u8 D_09CE9E48_game_sub[];
extern u8 D_09CE9E49_game_sub[];
extern u8 D_09CE9E4A_game_sub[];

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, s32 arg4, Col arg5);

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

void func_09C6EB10_game_sub(Obj *o, Obj2 *arg1) {
    Col col;
    Mtx m;
    Vec scale;
    Vec rot;
    Part *part;
    s16 mode;

    part = &o->parts[arg1->idx];
    scale.x = part->s * part->x;
    scale.y = part->s * part->y;
    scale.z = part->s * part->z;
    rot.z = ANG(part->h36);
    func_08861E9C(&scale, &rot, &arg1->pos, 3, &m);
    col.c.b3 = (u32)(255.0f * part->a);
    switch (o->kind) {
    case 5:
    default:
        mode = 0x48;
        col.c.b0 = D_09CE9E48_game_sub[o->b2A * 4];
        col.c.b1 = D_09CE9E49_game_sub[o->b2A * 4];
        col.c.b2 = D_09CE9E4A_game_sub[o->b2A * 4];
        break;
    case 6:
        mode = 0x4A;
        col.c.b0 = 0xFF;
        col.c.b1 = 0xFF;
        col.c.b2 = 0xFF;
        break;
    }
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    func_08861D7C((UnkObj_A_50 *)o->mdl, (UnkObj_A_70 *)o->unk30, &m, mode, 1, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
}
