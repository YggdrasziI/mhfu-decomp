/* unit_09D63300: module stage072 (ULES01213), data 0x09D63300-0x09D63580
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D63480_stage072;
extern u32 D_09D63300_stage072[4];
extern u32 D_09D63310_stage072[40];
extern UnkRec20_A D_09D633B0_stage072[3];
extern Unk09A4F060_0_48_4 D_09D63458_stage072[5];
extern u32 D_09D63500_stage072[32];

u32 D_09D63300_stage072[4] = {
    0x00000000, 0x00000100, 0x00000020, 0x00000000,
};

u32 D_09D63310_stage072[40] = {
    0x00000010, 0x46022000, 0xC43B8000, 0x465FF400,
    0x44480000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461C4000, 0x00000000, 0x45F0A000,
    0x0000F1C7, 0x00000047, 0x4612E000, 0xC43B8000,
    0x45A40800, 0x44480000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45D7A000, 0x00000000,
    0x46403000, 0x00006AAB, 0x0001004B, 0x466E3C00,
    0xC2C80000, 0x45E1F800, 0x45034000, 0x453B8000,
    0x466E3C00, 0xC2C80000, 0x462F7C00, 0x45B3E000,
    0xC0E00000, 0x46329C00, 0x00004000, 0x00000000,
};

UnkRec20_A D_09D633B0_stage072[3] = {
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000019,
        { 13120.0f, 0.5f, 13277.7f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000009,
        { 7316.7f, 0.5f, 7408.3f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000051, 0x00000019,
        { 3932.2f, 0.5f, 11065.8f, 0.0f },
    },
};

UnkRec48_A D_09D63410_stage072 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage072, 0, -1, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63310_stage072,
    &D_09D633B0_stage072, 0, 0x00, 0x03, 0, 0x03, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63458_stage072[5] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

Unk09A4F060_0_48 D_09D63480_stage072 = {
    5, 0, D_09D63458_stage072, 0,
};

u32 D_09D6348C_stage072[1] = { 0 };

u32 D_09D63490_stage072[28] = {
    0x00000004, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage072[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage072, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
