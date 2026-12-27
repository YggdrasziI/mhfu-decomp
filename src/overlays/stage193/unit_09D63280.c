/* unit_09D63280: module stage193 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63428_stage193;
extern u32 D_09D63280_stage193[2];
extern u32 D_09D632B8_stage193[24];
extern u32 D_09D63318_stage193[26];
extern UnkRec20_A D_09D63380_stage193[2];
extern Unk09A4F060_0_48_4 D_09D63408_stage193[4];
extern u32 D_09D63480_stage193[32];

u32 D_09D63280_stage193[2] = {
    0x00000000, 0x00000004,
};

u32 D_09D63288_stage193[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage193[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63318_stage193[26] = {
    0x000000B9, 0x45DDE000, 0x00000000, 0x46557000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45F26000, 0x45404000, 0x45C60800,
    0x00000E39, 0x000000BE, 0x46414800, 0x00000000,
    0x45BD1000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46392800, 0x43FA0000,
    0x4621B800, 0x0000A000,
};

UnkRec20_A D_09D63380_stage193[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 7100.0f, 0.0f, 13660.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001A,
        { 12370.0f, 0.0f, 6050.0f, 0.0f },
    },
};

UnkRec48_A D_09D633C0_stage193 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage193, 0, 0, 0x0008, 0xFFFFFFFF,
    0x0003FFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632B8_stage193, &D_09D63318_stage193,
    &D_09D63380_stage193, 0, 0x00, 0x02, 0, 0x02, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63408_stage193[4] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D63428_stage193 = {
    4, 0, D_09D63408_stage193, 0,
};

u32 D_09D63434_stage193[19] = { 0 };

u32 D_09D63480_stage193[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage193, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
