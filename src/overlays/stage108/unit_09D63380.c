/* unit_09D63380: module stage108 (ULES01213), data 0x09D63380-0x09D63780
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D63690_stage108;
extern u32 D_09D63380_stage108[6];
extern u32 D_09D63398_stage108[6];
extern u32 D_09D633B0_stage108[6];
extern u32 D_09D633C8_stage108[2];
extern u32 D_09D633D0_stage108[2];
extern u32 D_09D633D8_stage108[6];
extern u32 D_09D63408_stage108[4];
extern u32 D_09D63418_stage108[12];
extern u32 D_09D63448_stage108[24];
extern UnkRec18_B D_09D634A8_stage108[1];
extern u32 D_09D634C0_stage108[40];
extern UnkRec40_A D_09D63560_stage108[1];
extern Unk09A4F060_0_48_4 D_09D635E8_stage108[9];
extern Unk09A4F060_0_54 D_09D63630_stage108;
extern Unk09A4F060_0_64 D_09D63650_stage108[2];
extern Unk09A4F060_0_64 D_09D6365C_stage108[2];
extern Unk09A4F060_0_48_4 D_09D63668_stage108[5];

u32 D_09D63380_stage108[6] __attribute__((aligned(8))) = {
    0x0114000F, 0x030D0205, 0x070D0510, 0x0C08080A,
    0x000000FF, 0x00000000,
};

u32 D_09D63398_stage108[6] = {
    0x0114000F, 0x030D0205, 0x070D0510, 0x0C08080A,
    0x000000FF, 0x00000000,
};

u32 D_09D633B0_stage108[6] = {
    0x01050012, 0x030C0205, 0x07100513, 0x0C0C080D,
    0x000000FF, 0x00000000,
};

u32 D_09D633C8_stage108[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633D0_stage108[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633D8_stage108[6] = {
    0x01050012, 0x030C0205, 0x07100513, 0x0C0C080D,
    0x000000FF, 0x00000000,
};

void *D_09D633F0_stage108[6] = {
    D_09D63380_stage108, D_09D63398_stage108, D_09D633B0_stage108, D_09D633C8_stage108,
    D_09D633D0_stage108, D_09D633D8_stage108,
};

u32 D_09D63408_stage108[4] = {
    0x00000000, 0x00000001, 0x00000021, 0x00000000,
};

u32 D_09D63418_stage108[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x461DD000, 0x00020001,
};

u32 D_09D63448_stage108[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E800000, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D634A8_stage108[1] = {
    { 0x0000, 0x0017, 12191.0f, 0.0f, 9448.0f, 530.0f, 0x0000, 0x0000 },
};

u32 D_09D634C0_stage108[40] = {
    0x00000065, 0x4659F800, 0x43FA0000, 0x4592E000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46629000, 0x43700000, 0x4628C000,
    0x00008000, 0x00000068, 0x46241000, 0x00000000,
    0x46098000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x463B8000, 0xC3160000,
    0x46435000, 0x0000C000, 0x0000006B, 0x46953800,
    0x00000000, 0x464B2000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x464E4000,
    0x437A0000, 0x466F1000, 0x00000000, 0x00000000,
};

UnkRec40_A D_09D63560_stage108[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 13950.0f, 515.0f, 4700.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D635A0_stage108 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63408_stage108, &D_09D634A8_stage108, 9,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 8, &D_09D63418_stage108,
    &D_09D63448_stage108, &D_09D634C0_stage108, 0, &D_09D63560_stage108, 0x00, 0x03, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D635E8_stage108[9] = {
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

Unk09A4F060_0_54 D_09D63630_stage108 = { 2, { 0 }, 0x2000, { 0 }, { 29000.0f, 0.0f, -8500.0f, 0.0f } };

Unk09A4F060_0_64 D_09D63650_stage108[2] = {
    { 0, 0x1000, 0 },
    { 0, 0x1000, 0 },
};

Unk09A4F060_0_64 D_09D6365C_stage108[2] = {
    { 0, 0x1000, 0 },
    { 0, 0x200, 0 },
};

Unk09A4F060_0_48_4 D_09D63668_stage108[5] = {
    { 6, 0, 0x00, 0x00, D_09D63650_stage108 },
    { 6, 0, 0x00, 0x01, (char *)D_09D63650_stage108 + 6 },
    { 6, 0, 0x00, 0x02, D_09D6365C_stage108 },
    { 2, 0, 0x80, 0x07, &D_09D63630_stage108 },
    { 6, 2, 0x00, 0x0C, (char *)D_09D6365C_stage108 + 6 },
};

Unk09A4F060_0_48 D_09D63690_stage108 = {
    9, 5, D_09D635E8_stage108, D_09D63668_stage108,
};

u32 D_09D6369C_stage108[1] = { 0 };

u16 D_09D636A0_stage108[1] = {
    0x0000,
};

u16 D_09D636A2_stage108[1] __attribute__((aligned(2))) = {
    0x0200,
};

u16 D_09D636A4_stage108[1] = {
    0x0200,
};

u16 D_09D636A6_stage108[5] __attribute__((aligned(2))) = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

u32 D_09D636B0_stage108[20] = {
    0x463E7000, 0xC2C80000, 0x4616E800, 0x00000000,
    0x441D8000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
