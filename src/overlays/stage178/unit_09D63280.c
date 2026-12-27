/* unit_09D63280: module stage178 (ULES01213), data 0x09D63280-0x09D63680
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
#include "unk_effects.h"

typedef struct {
    Unk089BE590_34 unk0[4];
    u32 unk80[4]; /* zero, read by no code */
} UnkRec90;

extern Unk09A4F060_0_48 D_09D634F8_stage178;
extern u32 D_09D63280_stage178[2];
extern u32 D_09D63288_stage178[12];
extern u32 D_09D632B8_stage178[24];
extern UnkRec18_B D_09D63318_stage178[4];
extern u32 D_09D63378_stage178[26];
extern UnkRec40_A D_09D633E0_stage178[1];
extern Unk09A4F060_0_54 D_09D63470_stage178;
extern Unk09A4F060_0_54 D_09D63490_stage178;
extern Unk09A4F060_0_48_4 D_09D634B0_stage178[9];

u32 D_09D63280_stage178[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage178[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage178[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F0CCCCD, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3EE66666, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
};

UnkRec18_B D_09D63318_stage178[4] = {
    { 0x0000, 0x001F, 8500.0f, 650.0f, 8950.0f, 200.0f, 0x0000, 0x0002 },
    { 0x0001, 0x001F, 10000.0f, 650.0f, 8950.0f, 200.0f, 0x0000, 0x0003 },
    { 0x0002, 0x0020, 9000.0f, 650.0f, 7500.0f, 200.0f, 0x0000, 0x0004 },
    { 0x0003, 0x0020, 11000.0f, 650.0f, 7500.0f, 200.0f, 0x0000, 0x0005 },
};

u32 D_09D63378_stage178[26] = {
    0x000000B0, 0x45E17000, 0x44200000, 0x4590C800,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46147000, 0x44D48000, 0x468CA000,
    0x00007D28, 0x000000B1, 0x46379800, 0x44200000,
    0x45802000, 0x447A0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4623F800, 0x00000000,
    0x46367C00, 0x00009C72,
};

UnkRec40_A D_09D633E0_stage178[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11750.0f, 640.0f, 4100.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D63420_stage178 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage178, &D_09D63318_stage178,
        -1, 0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1,
        &D_09D63288_stage178, &D_09D632B8_stage178, &D_09D63378_stage178, 0,
        &D_09D633E0_stage178, 0x00, 0x02, 4, 0x00, 0x01, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63470_stage178 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63490_stage178 = { 2, { 0 }, 0x1000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D634B0_stage178[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D63470_stage178 },
    { 1, 0, 0x80, 0x02, 0 },
    { 2, 0, 0x00, 0x03, &D_09D63490_stage178 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
};

Unk09A4F060_0_48 D_09D634F8_stage178 = {
    9, 0, D_09D634B0_stage178, 0,
};

u32 D_09D63504_stage178[3] = { 0 };

Unk089BE590_34 D_09D63510_stage178 = { 0, { 0, 0, 1, 0 }, 58, 84, 0, { 0, 0, 0, 0 }, { 8500.0f, 650.0f, 8950.0f, 0.0f } };

Unk089BE590_34 D_09D63530_stage178 = { 0, { 0, 0, 1, 0 }, 59, 85, 0, { 0, 0, 0, 0 }, { 10000.0f, 650.0f, 8950.0f, 0.0f } };

Unk089BE590_34 D_09D63550_stage178 = { 0, { 0, 0, 1, 0 }, 92, 86, 0, { 0, 0, 0, 0 }, { 9000.0f, 650.0f, 7500.0f, 0.0f } };

UnkRec90 D_09D63570_stage178 = {
    {
        { 0, { 0, 0, 1, 0 }, 93, 87, 0, { 0, 0, 0, 0 }, { 11000.0f, 650.0f, 7500.0f, 0.0f } },
        { 0, { 0, 0, 0, 0 }, 0, 0, 0, { 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
        { 0, { 0, 0, 0, 0 }, 0, 0, 0, { 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
        { 0, { 0, 0, 0, 0 }, 0, 0, 0, { 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    },
    { 0 },
};
