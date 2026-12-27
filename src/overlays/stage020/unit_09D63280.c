/* unit_09D63280: module stage020 (ULES01213), data 0x09D63280-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D63450_stage020;
extern u32 D_09D63280_stage020[2];
extern u32 D_09D63288_stage020[12];
extern u32 D_09D632B8_stage020[24];
extern UnkRec18_B D_09D63318_stage020[2];
extern u32 D_09D63348_stage020[26];
extern Unk09A4F060_0_48_4 D_09D633F8_stage020[5];
extern u32 D_09D63420_stage020[4];
extern u32 D_09D63430_stage020[4];
extern Unk09A4F060_0_48_4 D_09D63440_stage020[2];
extern u32 D_09D63480_stage020[32];

u32 D_09D63280_stage020[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage020[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45BB8000, 0x00000000,
    0x45BB8000, 0x44FA0000, 0x451C4000, 0x00020001,
};

u32 D_09D632B8_stage020[24] = {
    0x3F400000, 0x3F400000, 0x3F400000, 0x00000000,
    0x3F400000, 0x3F400000, 0x3F400000, 0x00000000,
    0x3EB33333, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3EB33333, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3F0CCCCD, 0x3F0CCCCD, 0x3F0CCCCD, 0x00000000,
    0x3F0CCCCD, 0x3F0CCCCD, 0x3F0CCCCD, 0x00000000,
};

UnkRec18_B D_09D63318_stage020[2] = {
    { 0x0000, 0x001E, 5480.0f, -12.0f, 6390.0f, 300.0f, 0xC001, 0x0000 },
    { 0x0000, 0x0018, 6200.0f, -12.0f, 6300.0f, 180.0f, 0x7000, 0x0000 },
};

u32 D_09D63348_stage020[26] = {
    0x00000019, 0x45BAE000, 0xC1A00000, 0x459C4000,
    0x43960000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46129000, 0x43AF0000, 0x4693A800,
    0x00008000, 0x00000019, 0x45B9F000, 0x00000000,
    0x45E10000, 0x43960000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46293800, 0x43FA0000,
    0x46A4D800, 0x00004000,
};

UnkRec48_A D_09D633B0_stage020 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage020, &D_09D63318_stage020, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage020,
    &D_09D632B8_stage020, &D_09D63348_stage020, 0, 0, 0x00, 0x02, 2, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633F8_stage020[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

u32 D_09D63420_stage020[4] = {
    0x45C1C000, 0x00000000, 0x45AE6000, 0x00000000,
};

u32 D_09D63430_stage020[4] = {
    0x45C2B000, 0x00000000, 0x45B7C000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63440_stage020[2] = {
    { 3, 0, 0x80, 0x00, &D_09D63420_stage020 },
    { 3, 0, 0x80, 0x01, &D_09D63430_stage020 },
};

Unk09A4F060_0_48 D_09D63450_stage020 = {
    5, 2, D_09D633F8_stage020, D_09D63440_stage020,
};

u32 D_09D6345C_stage020[9] = { 0 };

u32 D_09D63480_stage020[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage020, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
