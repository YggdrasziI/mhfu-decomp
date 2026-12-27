/* unit_09D63200: module stage126 (ULES01213), data 0x09D63200-0x09D63480
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D633C0_stage126;
extern u32 D_09D63200_stage126[2];
extern u32 D_09D63208_stage126[12];
extern u32 D_09D63238_stage126[24];
extern u32 D_09D63298_stage126[14];
extern Unk09A4F060_0_48_4 D_09D63318_stage126[9];
extern u32 D_09D63360_stage126[3];
extern u32 D_09D6336C_stage126[5];
extern u32 D_09D63380_stage126[8];
extern Unk09A4F060_0_48_4 D_09D633A0_stage126[4];
extern u32 D_09D63400_stage126[32];

u32 D_09D63200_stage126[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage126[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage126[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63298_stage126[14] = {
    0x0000007D, 0x45CCE000, 0xC2700000, 0x46241000,
    0x43FA0000, 0x44898000, 0x00000000, 0x00000000,
    0x00000000, 0x46037C00, 0x45C73800, 0x463F3C00,
    0x00006000, 0x00000000,
};

UnkRec48_A D_09D632D0_stage126 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage126, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage126, &D_09D63238_stage126,
    &D_09D63298_stage126, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63318_stage126[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
};

u32 D_09D63360_stage126[3] = {
    0x10000000, 0x00000000, 0x00001000,
};

u32 D_09D6336C_stage126[5] = {
    0x10000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000,
};

u32 D_09D63380_stage126[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x46E29000, 0x00000000, 0xC604D000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633A0_stage126[4] = {
    { 6, 2, 0x00, 0x00, &D_09D63360_stage126 },
    { 6, 2, 0x00, 0x01, (char *)&D_09D63360_stage126 + 6 },
    { 6, 2, 0x00, 0x02, &D_09D6336C_stage126 },
    { 2, 0, 0x80, 0x07, &D_09D63380_stage126 },
};

Unk09A4F060_0_48 D_09D633C0_stage126 = {
    9, 4, D_09D63318_stage126, D_09D633A0_stage126,
};

u32 D_09D633CC_stage126[13] = { 0 };

u32 D_09D63400_stage126[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage126, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
