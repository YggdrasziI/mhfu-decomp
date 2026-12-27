/* unit_09D63200: module stage231 (ULES01213), data 0x09D63200-0x09D63480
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

extern Unk09A4F060_0_48 D_09D633D0_stage231;
extern UnkRec18_B D_09D63200_stage231[1];
extern u32 D_09D63218_stage231[42];
extern UnkRec20_A D_09D632C0_stage231[1];
extern UnkRec40_A D_09D632E0_stage231[1];
extern Unk09A4F060_0_48_4 D_09D63368_stage231[13];
extern u32 D_09D63400_stage231[32];
extern char D_09D638F0_stage231[];

UnkRec18_B D_09D63200_stage231[1] = {
    { 0x0000, 0x0019, 8545.0f, 0.0f, 7160.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63218_stage231[42] = {
    0x000000E4, 0x465AC000, 0xC2C80000, 0x46147000,
    0x44960000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45887000, 0x00000000, 0x46212800,
    0x00004000, 0x000000E2, 0x46104800, 0xC2C80000,
    0x4584A800, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45C80000, 0x00000000,
    0x463F6800, 0x00006000, 0x000000E8, 0x46409000,
    0xC2C80000, 0x46753800, 0x44160000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x462B6000,
    0x41E80000, 0x45C0A000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D632C0_stage231[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 12324.0f, 0.0f, 15694.0f, 0.0f },
    },
};

UnkRec40_A D_09D632E0_stage231[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 12324.0f, 0.0f, 15694.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63320_stage231 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage231, &D_09D63200_stage231, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63218_stage231,
    &D_09D632C0_stage231, &D_09D632E0_stage231, 0x00, 0x03, 1, 0x01, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63368_stage231[13] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
};

Unk09A4F060_0_48 D_09D633D0_stage231 = {
    13, 0, D_09D63368_stage231, 0,
};

u32 D_09D633DC_stage231[9] = { 0 };

u32 D_09D63400_stage231[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage231, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
