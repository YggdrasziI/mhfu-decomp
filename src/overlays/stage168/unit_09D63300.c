/* unit_09D63300: module stage168 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63488_stage168;
extern u32 D_09D63300_stage168[40];
extern UnkRec20_A D_09D633A0_stage168[1];
extern u32 D_09D63408_stage168[3];
extern u32 D_09D63414_stage168[3];
extern u32 D_09D63420_stage168[2];
extern Unk09A4F060_0_48_4 D_09D63428_stage168[12];
extern u32 D_09D63500_stage168[32];
extern char D_09D639F0_stage168[];

u32 D_09D63300_stage168[40] = {
    0x000000A3, 0x44D84000, 0xC47A0000, 0x4684F800,
    0x44BB8000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4657C800, 0x00000000, 0x45AB4000,
    0x0000D8E4, 0x000000A7, 0x461EC000, 0xC4BB8000,
    0x468E9400, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46007000, 0x00000000,
    0x459C9000, 0x00000000, 0x000000A9, 0x456A6000,
    0x00000000, 0x45E4C000, 0x447A0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45E97000,
    0xC1200000, 0x45956000, 0x00002AAB, 0x00000000,
};

UnkRec20_A D_09D633A0_stage168[1] = {
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 9026.3f, -0.3f, 4862.9f, 0.0f },
    },
};

UnkRec48_A D_09D633C0_stage168 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage168, 0, 0, 0x0006, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63300_stage168,
    &D_09D633A0_stage168, 0, 0x02, 0x03, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63408_stage168[3] = {
    0x00000008, 0x00080200, 0x02000000,
};

u32 D_09D63414_stage168[3] = {
    0x00000008, 0x00080200, 0x02000000,
};

u32 D_09D63420_stage168[2] = {
    0x02000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63428_stage168[12] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 6, 0, 0x00, 0x02, &D_09D63408_stage168 },
    { 6, 0, 0x00, 0x03, (char *)&D_09D63408_stage168 + 6 },
    { 6, 0, 0x00, 0x04, &D_09D63414_stage168 },
    { 6, 0, 0x00, 0x05, (char *)&D_09D63414_stage168 + 6 },
    { 6, 0, 0x80, 0x06, &D_09D63420_stage168 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 2, 0x00, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D63488_stage168 = {
    12, 0, D_09D63428_stage168, 0,
};

u32 D_09D63494_stage168[3] = { 0 };

u32 D_09D634A0_stage168[24] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00800000, 0x00000006, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage168[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage168, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
