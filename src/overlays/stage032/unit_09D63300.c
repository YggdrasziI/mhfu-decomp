/* unit_09D63300: module stage032 (ULES01213), data 0x09D63300-0x09D63680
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
#include "unk_effects.h"

extern Unk09A4F060_0_48 D_09D63550_stage032;
extern u32 D_09D63300_stage032[2];
extern u32 D_09D63308_stage032[12];
extern u32 D_09D63338_stage032[24];
extern u32 D_09D63398_stage032[26];
extern UnkRec20_A D_09D63400_stage032[1];
extern UnkRec40_A D_09D63420_stage032[2];
extern Unk09A4F060_0_54 D_09D634F0_stage032;
extern Unk09A4F060_0_48_4 D_09D63510_stage032[8];

u32 D_09D63300_stage032[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage032[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461A8000, 0x00000000,
    0x4637A400, 0x461AB000, 0x461C4000, 0x00020001,
};

u32 D_09D63338_stage032[24] = {
    0x3F800000, 0x3F800000, 0x3F75C28F, 0x00000000,
    0x3E800000, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F0CCCCD, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E19999A, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63398_stage032[26] = {
    0x00000026, 0x463EA000, 0x00000000, 0x46273000,
    0x44B18000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x46322000, 0x43FA0000, 0x4680E800,
    0x00004000, 0x00000028, 0x45EB9000, 0x453E5000,
    0x45B8E000, 0x43A00000, 0x44160000, 0x00000000,
    0x00000000, 0x00000000, 0x45EBF000, 0x00000000,
    0x46473800, 0x00006000,
};

UnkRec20_A D_09D63400_stage032[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001C,
        { 7538.0f, 3045.0f, 5916.0f, 0.0f },
    },
};

UnkRec40_A D_09D63420_stage032[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7538.0f, 3045.0f, 5916.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000000,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 10586.9f, 3500.0f, 6323.1f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000006,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D634A0_stage032 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63300_stage032, 0, -1, 0x0000,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63308_stage032,
        &D_09D63338_stage032, &D_09D63398_stage032, &D_09D63400_stage032,
        &D_09D63420_stage032, 0x00, 0x02, 0, 0x01, 0x02, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D634F0_stage032 = { 2, { 0 }, 0x4000, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63510_stage032[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D634F0_stage032 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 2, 0x00, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D63550_stage032 = {
    8, 0, D_09D63510_stage032, 0,
};

u32 D_09D6355C_stage032[1] = { 0 };

Unk089BE1F0_34 D_09D63560_stage032 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0, 0, { 0 }, 0 };

u32 D_09D63580_stage032[32] = {
    0x02000001, 0x44FA0000, 0x40400000, 0x00000000,
    0x46102400, 0x46037000, 0x45AD4800, 0x00000000,
    0x44800000, 0x44800000, 0x44800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
