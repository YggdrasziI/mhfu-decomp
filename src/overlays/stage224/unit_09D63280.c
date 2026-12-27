/* unit_09D63280: module stage224 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D633D0_stage224;
extern u32 D_09D63280_stage224[2];
extern u32 D_09D63288_stage224[12];
extern u32 D_09D632B8_stage224[24];
extern u32 D_09D63318_stage224[14];
extern Unk09A4F060_0_48_4 D_09D63398_stage224[7];
extern u32 D_09D63400_stage224[32];

u32 D_09D63280_stage224[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage224[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x461DD000, 0x00020001,
};

u32 D_09D632B8_stage224[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63318_stage224[14] = {
    0x000000DE, 0x46435000, 0xC2C80000, 0x462A5000,
    0x44480000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45B22000, 0x00000000, 0x4636D000,
    0x00004E39, 0x00000000,
};

UnkRec48_A D_09D63350_stage224 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage224, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage224, &D_09D632B8_stage224,
    &D_09D63318_stage224, 0, 0, 0x01, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63398_stage224[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

Unk09A4F060_0_48 D_09D633D0_stage224 = {
    7, 0, D_09D63398_stage224, 0,
};

u32 D_09D633DC_stage224[1] = { 0 };

u32 D_09D633E0_stage224[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage224[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage224, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
