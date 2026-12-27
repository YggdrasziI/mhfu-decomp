/* unit_09D64A80: module stage210 (ULES01213), data 0x09D64A80-0x09D64E50
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE2D0_34 unk0;
    u32 unk1C[2]; /* zero, read by no code */
} UnkRec24_A;

extern Unk09A4F060_0_48 D_09D64C50_stage210;
extern u32 D_09D64A80_stage210[28];
extern u32 D_09D64BE0_stage210[4];
extern u32 D_09D64BF0_stage210[4];
extern u32 D_09D64C00_stage210[4];
extern u32 D_09D64C10_stage210[4];
extern Unk09A4F060_0_48_4 D_09D64C20_stage210[6];
extern u16 D_09D64C60_stage210[100];
extern u16 D_09D64D28_stage210[100];
extern Unk09A4F060_0_C D_09D653F0_stage210[];

u32 D_09D64A80_stage210[28] = {
    0x000000CB, 0x45866000, 0x00000000, 0x4612E000,
    0x437A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x461AB000, 0x40400000, 0x464CB000,
    0x00008000, 0x000000D0, 0x45B6D000, 0x00000000,
    0x451C4000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45E3D000, 0x3F19999A,
    0x4620A000, 0x00004000, 0x00000000, 0x00000000,
};

u32 D_09D64AF0_stage210[40] = {
    0x00000000, 0x00000006, 0x00000022, 0x00000009,
    0xC3FA0000, 0x00000000, 0x45898000, 0x00000000,
    0x00000000, 0x00000006, 0x00000022, 0x00000009,
    0x44FA0000, 0x00000000, 0x45EA6000, 0x00000000,
    0x00000000, 0x00000006, 0x00000022, 0x00000009,
    0x458AC000, 0x00000000, 0x46383800, 0x00000000,
    0x00000000, 0x00000006, 0x00000022, 0x00000009,
    0x45EA6000, 0x00000000, 0x4639F000, 0x00000000,
    0x00000000, 0x00000006, 0x00000022, 0x00000009,
    0x460F7000, 0x00000000, 0x455F2000, 0x00000000,
};

UnkRec50_B D_09D64B90_stage210 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D653F0_stage210, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D64A80_stage210, 0,
        0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D64BE0_stage210[4] = {
    0x458CA000, 0x00000000, 0x459C4000, 0x00000000,
};

u32 D_09D64BF0_stage210[4] = {
    0x45CB2000, 0x00000000, 0x459C4000, 0x00000000,
};

u32 D_09D64C00_stage210[4] = {
    0x458CA000, 0x00000000, 0x4604D000, 0x00000000,
};

u32 D_09D64C10_stage210[4] = {
    0x45CB2000, 0x00000000, 0x4604D000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D64C20_stage210[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 3, 0, 0x80, 0x03, &D_09D64BE0_stage210 },
    { 3, 0, 0x80, 0x03, &D_09D64BF0_stage210 },
    { 3, 0, 0x80, 0x03, &D_09D64C00_stage210 },
    { 3, 0, 0x80, 0x03, &D_09D64C10_stage210 },
};

Unk09A4F060_0_48 D_09D64C50_stage210 = {
    6, 0, D_09D64C20_stage210, 0,
};

u32 D_09D64C5C_stage210[1] = { 0 };

u16 D_09D64C60_stage210[100] = {
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 1, 1, 1, 1,
    0, 0, 0, 0, 1, 1, 1, 1,
    1, 1, 0, 0, 0, 0, 1, 1,
    1, 1, 1, 1, 1, 0, 0, 0,
    0, 1, 1, 1, 1, 1, 1, 0,
    0, 0, 0, 0, 1, 1, 1, 1,
    0, 0, 0, 0, 0, 0, 1, 1,
    1, 0, 0, 0, 0, 0, 0, 0,
    1, 1, 1, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0,
};

u16 D_09D64D28_stage210[100] = {
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 2, 2, 2, 2, 2,
    0, 0, 0, 0, 2, 2, 2, 2,
    2, 2, 0, 0, 0, 0, 2, 2,
    2, 2, 2, 2, 2, 0, 0, 0,
    0, 2, 2, 2, 2, 2, 2, 0,
    0, 0, 0, 0, 2, 2, 2, 2,
    0, 0, 0, 0, 0, 0, 2, 2,
    2, 0, 0, 0, 0, 0, 0, 0,
    2, 2, 2, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0,
};

Unk089BE2D0_34 D_09D64DF0_stage210 = { 63, 3, 1, 8, 10, { 0 }, 2000.0f, 2000.0f, 42.0f, D_09D64C60_stage210 };

UnkRec24_A D_09D64E0C_stage210 = {
    { 55, 3, 1, 8, 10, { 0 }, 2000.0f, 2000.0f, 46.0f, D_09D64D28_stage210 },
    { 0 },
};

Unk089BE650_34 D_09D64E30_stage210[8] = {
    { 8, 2 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
};
