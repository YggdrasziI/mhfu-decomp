/* unit_09D63280: module stage119 (ULES01213), data 0x09D63280-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63478_stage119;
extern u32 D_09D63280_stage119[2];
extern u32 D_09D63288_stage119[12];
extern u32 D_09D632B8_stage119[24];
extern u32 D_09D63318_stage119[42];
extern UnkRec20_A D_09D633C0_stage119[1];
extern Unk09A4F060_0_48_4 D_09D63428_stage119[7];
extern u32 D_09D63460_stage119[4];
extern Unk09A4F060_0_48_4 D_09D63470_stage119[1];
extern u32 D_09D63490_stage119[8];

u32 D_09D63280_stage119[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage119[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage119[24] = {
    0x3F4CCCCD, 0x3F51EB85, 0x3F59999A, 0x00000000,
    0x3F000000, 0x3F051EB8, 0x3F0CCCCD, 0x00000000,
    0x3F266666, 0x3F2B851F, 0x3F2E147B, 0x00000000,
    0x3E99999A, 0x3EA3D70A, 0x3EA8F5C3, 0x00000000,
    0x3F0CCCCD, 0x3F11EB85, 0x3F147AE1, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E6B851F, 0x00000000,
};

u32 D_09D63318_stage119[42] = {
    0x00000073, 0x46247400, 0xC47A0000, 0x466EA800,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4612E000, 0xC35F0000, 0x45FBF000,
    0x00000000, 0x00000075, 0x46335800, 0xC47A0000,
    0x45A6E800, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x466BF000, 0x00000000,
    0x4604D000, 0x00008AAB, 0x00000076, 0x45BD0000,
    0xC47A0000, 0x4629AC00, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46414400,
    0x447A0000, 0x45FE5000, 0x0000C7D2, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage119[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001D,
        { 10525.0f, -1000.0f, 14774.0f, 0.0f },
    },
};

UnkRec48_A D_09D633E0_stage119 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage119, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage119, &D_09D632B8_stage119,
    &D_09D63318_stage119, &D_09D633C0_stage119, 0, 0x00, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63428_stage119[7] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
};

u32 D_09D63460_stage119[4] = {
    0x46225800, 0x44970000, 0x46650C00, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63470_stage119[1] = {
    { 3, 0, 0x00, 0x04, &D_09D63460_stage119 },
};

Unk09A4F060_0_48 D_09D63478_stage119 = {
    7, 1, D_09D63428_stage119, D_09D63470_stage119,
};

u32 D_09D63484_stage119[3] = { 0 };

u32 D_09D63490_stage119[8] = {
    0x46379000, 0x00000000, 0x45E3C800, 0x00000000,
    0x44480000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D634B0_stage119[20] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00C80003, 0x00000001, (u32)&D_09D63490_stage119,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
