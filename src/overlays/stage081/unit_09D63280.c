/* unit_09D63280: module stage081 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63370_stage081;
extern u32 D_09D63280_stage081[2];
extern u32 D_09D63288_stage081[14];
extern u32 D_09D63308_stage081[2];
extern Unk09A4F060_0_48_4 D_09D63310_stage081[9];
extern u32 D_09D63358_stage081[2];
extern Unk09A4F060_0_48_4 D_09D63360_stage081[2];
extern u32 D_09D63400_stage081[32];

u32 D_09D63280_stage081[2] = {
    0x00000000, 0x00000080,
};

u32 D_09D63288_stage081[14] = {
    0x00000050, 0x46179000, 0xC47A0000, 0x467A0000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x464B2000, 0x00000000, 0x461C4000,
    0x0000C71C, 0x00000000,
};

UnkRec48_A D_09D632C0_stage081 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage081, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63288_stage081, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63308_stage081[2] = {
    0x04000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63310_stage081[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 6, 2, 0x00, 0x01, &D_09D63308_stage081 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
};

u32 D_09D63358_stage081[2] = {
    0x00400000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63360_stage081[2] = {
    { 1, 2, 0x00, 0x07, 0 },
    { 6, 2, 0x00, 0x08, &D_09D63358_stage081 },
};

Unk09A4F060_0_48 D_09D63370_stage081 = {
    9, 2, D_09D63310_stage081, D_09D63360_stage081,
};

u32 D_09D6337C_stage081[1] = { 0 };

u32 D_09D63380_stage081[32] = {
    0x00010003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage081[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage081, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
