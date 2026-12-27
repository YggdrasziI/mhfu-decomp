/* unit_09D63300: module stage089 (ULES01213), data 0x09D63300-0x09D63680
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D63570_stage089;
extern u32 D_09D63300_stage089[2];
extern u32 D_09D63308_stage089[12];
extern u32 D_09D63338_stage089[24];
extern UnkRec18_B D_09D63398_stage089[2];
extern UnkRec40_A D_09D63470_stage089[1];
extern u32 D_09D63500_stage089[8];
extern Unk09A4F060_0_48_4 D_09D63520_stage089[10];

u32 D_09D63300_stage089[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage089[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D63338_stage089[24] = {
    0x3F800000, 0x3F7AE148, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E6B851F, 0x00000000,
};

UnkRec18_B D_09D63398_stage089[2] = {
    { 0x0000, 0x0018, 9239.0f, 0.0f, 10312.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x001E, 8829.0f, 0.0f, 10392.0f, 300.0f, 0xE71C, 0x0000 },
};

u32 D_09D633C8_stage089[14] = {
    0x0000005A, 0x45D31000, 0x00000000, 0x461C4000,
    0x44160000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x464B2000, 0x00000000, 0x4607F000,
    0x0000CB61, 0x00000000,
};

u32 D_09D63400_stage089[14] = {
    0x0000005B, 0x45D31000, 0x00000000, 0x461C4000,
    0x44160000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46139C00, 0x00000000, 0x460A4800,
    0x00000000, 0x00000000,
};

u32 D_09D63438_stage089[14] = {
    0x00000052, 0x45D31000, 0x00000000, 0x461C4000,
    0x44160000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x461C4000, 0x00000000, 0x4604D000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D63470_stage089[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6754.0f, 0.0f, 10000.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D634B0_stage089 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage089, &D_09D63398_stage089,
        -1, 0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1,
        &D_09D63308_stage089, &D_09D63338_stage089, 0, 0, &D_09D63470_stage089, 0x00,
        0x00, 2, 0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63500_stage089[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63520_stage089[10] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D63500_stage089 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 2, 0x00, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
};

Unk09A4F060_0_48 D_09D63570_stage089 = {
    10, 0, D_09D63520_stage089, 0,
};

u32 D_09D6357C_stage089[1] = { 0 };

u32 D_09D63580_stage089[8] = {
    0x460A0000, 0x00000000, 0x477FFF00, 0x4626CC00,
    0x3F333333, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D635A0_stage089[24] = {
    0x461C5C00, 0x43480000, 0x46128400, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
