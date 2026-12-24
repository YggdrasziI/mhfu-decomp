/* unit_09CA58C8: func_09CA58C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Owns the jump table jtbl_09CFB0B8_game_sub (0x09CFB0B8, 0x28 bytes).
 */
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    char pad0[0x10];
    Vec pos;
    char pad20[0x1A];
    s16 unk3A;
} Src;

typedef struct {
    u8 unk0;
    u8 unk1;
    char pad2[2];
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
    char pad12[2];
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    char pad20[0x10];
    Vec pos;
} Dst;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern s16 D_09CF4690_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CA58C8_game_sub(Src *src, Dst *dst) {
    dst->unk4 = 0;
    dst->unk6 = 0;
    dst->unk8 = 0;
    dst->unkA = 0;
    dst->unkC = 0;
    dst->unkE = 0;
    vec_copy(&src->pos, &dst->pos);

    switch (dst->unk0) {
    case 0:
        dst->unk11 = 1;
        dst->unk8 = 0x4000;
        break;
    case 1:
        dst->unk11 = 0;
        dst->unk6 = func_088900C4(D_08A631A0, 1);
        dst->unkC = 0.5f + 65536.0f * (48.0f / (f32)D_09CF4690_game_sub[dst->unk0]) / 360.0f;
        break;
    case 2:
        dst->unk11 = 1;
        dst->unk8 = 0x4000;
        dst->unk1 = func_088900C4(D_08A631A0, 1) & 3;
        break;
    case 3:
        dst->unk11 = 0;
        dst->unk6 = func_088900C4(D_08A631A0, 1);
        dst->unk18 = 5.0f * dst->unk14;
        break;
    case 4:
    case 5:
        dst->unk11 = 0;
        dst->unk4 = func_088900C4(D_08A631A0, 1);
        dst->unk6 = func_088900C4(D_08A631A0, 1);
        dst->unk8 = func_088900C4(D_08A631A0, 1);
        dst->unkA = (func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
        dst->unkC = (func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
        dst->unkE = (func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
        dst->unk18 = dst->unk14 * ((400.0f + 200.0f * func_088526B4(D_089CC438)) / (f32)D_09CF4690_game_sub[dst->unk0]);
        dst->unk1C = dst->unk14 * (70.0f + 25.0f * func_088526B4(D_089CC438));
        break;
    case 6:
    case 7:
        dst->unk11 = 1;
        dst->unk8 = func_088900C4(D_08A631A0, 1);
        dst->unkE = 0.5f + 65536.0f * (50.0f / (f32)D_09CF4690_game_sub[dst->unk0]) / 360.0f;
        if (func_088900C4(D_08A631A0, 1) & 1) {
            dst->unkE = -dst->unkE;
        }
        dst->unk6 = src->unk3A + (dst->unk1 << 14);
        dst->unk18 = 30.0f * dst->unk14;
        break;
    case 8:
    default:
        dst->unk11 = 0;
        dst->unk4 = (u16)(u32)(5461.0f * func_088526B4(D_089CC438)) + 0x38E4;
        dst->unk8 = func_088900C4(D_08A631A0, 1);
        dst->unkE = 0.5f + 65536.0f * (600.0f / (f32)D_09CF4690_game_sub[dst->unk0]) / 360.0f;
        if (func_088900C4(D_08A631A0, 1) & 1) {
            dst->unkE = -dst->unkE;
        }
        break;
    }
}
