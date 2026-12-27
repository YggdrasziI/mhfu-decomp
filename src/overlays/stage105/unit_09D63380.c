/* unit_09D63380: module stage105 (ULES01213), data 0x09D63380-0x09D63600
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

extern Unk09A4F060_0_48 D_09D634E8_stage105;
extern u32 D_09D63380_stage105[2];
extern u32 D_09D63388_stage105[42];
extern UnkRec20_A D_09D63430_stage105[1];
extern Unk09A4F060_0_48_4 D_09D63498_stage105[8];
extern u32 D_09D634D8_stage105[2];
extern Unk09A4F060_0_48_4 D_09D634E0_stage105[1];
extern u32 D_09D63580_stage105[32];

u32 D_09D63380_stage105[2] = {
    0x00000000, 0x00000080,
};

u32 D_09D63388_stage105[42] = {
    0x00000068, 0x46241000, 0xC3FA0000, 0x46834000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x464F0800, 0x4557A000, 0x45CB2000,
    0x0000DC72, 0x0000006A, 0x4657A000, 0x00000000,
    0x459C4000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45EB5000, 0x439D8000,
    0x46068000, 0x00002000, 0x0000006D, 0x46629000,
    0xC3960000, 0x462BE000, 0x447A0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45CB2000,
    0x00000000, 0x46360800, 0x000058E4, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D63430_stage105[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x00000018,
        { 15900.8f, -0.0f, 11813.1f, 0.0f },
    },
};

UnkRec48_A D_09D63450_stage105 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage105, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63388_stage105,
    &D_09D63430_stage105, 0, 0x04, 0x03, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63498_stage105[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
};

u32 D_09D634D8_stage105[2] = {
    0x00400000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634E0_stage105[1] = {
    { 6, 2, 0x00, 0x09, &D_09D634D8_stage105 },
};

Unk09A4F060_0_48 D_09D634E8_stage105 = {
    8, 1, D_09D63498_stage105, D_09D634E0_stage105,
};

u32 D_09D634F4_stage105[1] = { 0 };

u32 D_09D634F8_stage105[2] = {
    0x000080FF, 0x00000000,
};

u32 D_09D63500_stage105[32] = {
    0x00010003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage105[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage105, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
