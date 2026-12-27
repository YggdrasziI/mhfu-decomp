/* unit_09D63280: module stage221 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63420_stage221;
extern u32 D_09D63280_stage221[2];
extern u32 D_09D63288_stage221[12];
extern u32 D_09D632B8_stage221[24];
extern UnkRec18_B D_09D63318_stage221[1];
extern u32 D_09D63330_stage221[16];
extern UnkRec40_A D_09D63370_stage221[1];
extern Unk09A4F060_0_48_4 D_09D633F8_stage221[5];
extern u32 D_09D63480_stage221[32];

u32 D_09D63280_stage221[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage221[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45CB2000, 0x00000000,
    0x45AF0000, 0x459AB000, 0x459C4000, 0x00020001,
};

u32 D_09D632B8_stage221[24] = {
    0x3F800000, 0x3F733333, 0x3F7851EC, 0x00000000,
    0x3F666666, 0x3F4CCCCD, 0x3F547AE1, 0x00000000,
    0x3E99999A, 0x3E800000, 0x3E800000, 0x00000000,
    0x3DA3D70A, 0x3DA3D70A, 0x3DA3D70A, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E800000, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D63318_stage221[1] = {
    { 0x0000, 0x0019, 6660.0f, 10.0f, 7130.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63330_stage221[16] = {
    0x000000DB, 0x46070000, 0x41200000, 0x45BE4000,
    0x43D20000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x45E42000, 0x439B0000, 0x460B1000,
    0x00005C72, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec40_A D_09D63370_stage221[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 8640.0f, 10.0f, 6088.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D633B0_stage221 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage221, &D_09D63318_stage221, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001, 2, &D_09D63288_stage221,
    &D_09D632B8_stage221, &D_09D63330_stage221, 0, &D_09D63370_stage221, 0x00, 0x01, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633F8_stage221[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

Unk09A4F060_0_48 D_09D63420_stage221 = {
    5, 0, D_09D633F8_stage221, 0,
};

u32 D_09D6342C_stage221[1] = { 0 };

u32 D_09D63430_stage221[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63450_stage221[12] = {
    0x02000001, 0x43FA0000, 0x3F800000, 0x00000000,
    0x45BCE000, 0x44BB8000, 0x45B06000, 0x00000000,
    0x44000000, 0x44000000, 0x44000000, 0x00000000,
};

u32 D_09D63480_stage221[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage221, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
