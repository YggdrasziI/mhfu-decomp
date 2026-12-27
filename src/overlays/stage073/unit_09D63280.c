/* unit_09D63280: module stage073 (ULES01213), data 0x09D63280-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D633B8_stage073;
extern u32 D_09D63280_stage073[28];
extern UnkRec20_A D_09D632F0_stage073[1];
extern u32 D_09D63360_stage073[8];
extern Unk09A4F060_0_48_4 D_09D63380_stage073[7];
extern u32 D_09D633E0_stage073[16];
extern u32 D_09D63480_stage073[32];
extern char D_09D63970_stage073[];

u32 D_09D63280_stage073[28] = {
    0x00000045, 0x46593000, 0xC1F00000, 0x46002000,
    0x44480000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460C1000, 0x00000000, 0x45BAB000,
    0x00001C72, 0x00000047, 0x44F28000, 0xC1F00000,
    0x46040800, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46479000, 0xC2000000,
    0x461C4000, 0x0000B1C7, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D632F0_stage073[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 1940.0f, -30.0f, 8450.0f, 0.0f },
    },
};

UnkRec50_B D_09D63310_stage073 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage073, 0, 3, 0x0002,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage073,
        &D_09D632F0_stage073, 0, 0x03, 0x02, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63360_stage073[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x46098000, 0x00000000, 0x461FB000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63380_stage073[7] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 2, 0x00, 0x01, &D_09D63360_stage073 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
};

Unk09A4F060_0_48 D_09D633B8_stage073 = {
    7, 0, D_09D63380_stage073, 0,
};

u32 D_09D633C4_stage073[1] = { 0 };

u32 D_09D633C8_stage073[6] = {
    0x00050002, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000,
};

u32 D_09D633E0_stage073[16] = {
    0x45BA4000, 0x00000000, 0x461DD000, 0x00000000,
    0x4AA17020, 0x00000000, 0x00000000, 0x00000000,
    0x462A5000, 0x00000000, 0x4609D000, 0x00000000,
    0x4AA17020, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63420_stage073[24] = {
    0x00000001, 0x00000002, (u32)&D_09D633E0_stage073, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage073[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage073, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
