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
#include "unk_lists.h"
#include "unk_model.h"
#include "unk_camera.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    u32 w;
    B4 c;
} Col;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern u8 D_09CE9E48_game_sub[];
extern u8 D_09CE9E49_game_sub[];
extern u8 D_09CE9E4A_game_sub[];

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u16 arg4, Col arg5);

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

void Unk089BDD50::func_09C6EB10_game_sub(Unk09D19760_19BC0 *arg1) {
    Col col;
    Mtx m;
    Vec scale;
    Vec rot;
    Unk089BDD50_60 *part;
    s32 mode;

    part = &this->unk60[arg1->unk20];
    scale.x = part->unk24 * part->unk0.x;
    scale.y = part->unk24 * part->unk0.y;
    scale.z = part->unk24 * part->unk0.z;
    rot.z = ANG(part->unk36);
    func_08861E9C(&scale, &rot, &*(V3 *)&arg1->unk10, 3, &m);
    col.c.b3 = (u32)(255.0f * part->unk28);
    switch (this->unk24) {
    case 5:
    default:
        mode = 0x48;
        col.c.b0 = D_09CE9E48_game_sub[this->unk2A * 4];
        col.c.b1 = D_09CE9E49_game_sub[this->unk2A * 4];
        col.c.b2 = D_09CE9E4A_game_sub[this->unk2A * 4];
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
    func_08861D7C((UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, &m, mode, 1, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
}

}
