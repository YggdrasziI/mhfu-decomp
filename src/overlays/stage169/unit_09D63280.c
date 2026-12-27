/* unit_09D63280: module stage169 (ULES01213), data 0x09D63280-0x09D63600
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

typedef struct {
    Unk09A4F060_0_64 unk0[3];
    u16 unk12; /* zero, read by no code */
} UnkRec14;

typedef struct {
    Unk089BE1B0_34 unk0[2];
    u32 unkA0[8]; /* zero, read by no code */
} UnkRecC0;

extern Unk09A4F060_0_48 D_09D634B0_stage169;
extern u32 D_09D63280_stage169[2];
extern u32 D_09D63288_stage169[12];
extern u32 D_09D632B8_stage169[24];
extern u32 D_09D63318_stage169[26];
extern UnkRec20_A D_09D63380_stage169[1];
extern Unk09A4F060_0_54 D_09D633F0_stage169;
extern Unk09A4F060_0_64 D_09D63410_stage169[2];
extern UnkRec14 D_09D6341C_stage169;
extern Unk09A4F060_0_70 D_09D63430_stage169;
extern Unk09A4F060_0_48_4 D_09D63450_stage169[12];

u32 D_09D63280_stage169[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage169[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461AB000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage169[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3EB33333, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3EB33333, 0x3E99999A, 0x00000000,
};

u32 D_09D63318_stage169[26] = {
    0x000000A7, 0x46570000, 0xC3960000, 0x45893000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46408000, 0x00000000, 0x45E6A000,
    0x0000E71C, 0x000000A8, 0x45C21000, 0xC3960000,
    0x45820000, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45A0F000, 0x00000000,
    0x460AC000, 0x00001C72,
};

UnkRec20_A D_09D63380_stage169[1] = {
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 10050.1f, -7.1f, 8133.4f, 0.0f },
    },
};

UnkRec50_B D_09D633A0_stage169 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage169, 0, 0, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage169,
        &D_09D632B8_stage169, &D_09D63318_stage169, &D_09D63380_stage169, 0, 0x02, 0x02,
        0, 0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D633F0_stage169 = { 10, { 0 }, 0x2000, { 0 }, { 12000.0f, 0.0f, 6000.0f, 0.0f } };

Unk09A4F060_0_64 D_09D63410_stage169[2] = {
    { 0, 0x200, 0 },
    { 0, 0x200, 0 },
};

UnkRec14 D_09D6341C_stage169 = {
    {
        { 8, 0, 128 },
        { 0, 0, 0 },
        { 0, 0, 0 },
    },
    0,
};

Unk09A4F060_0_70 D_09D63430_stage169 = { 8, 0, 0x200, { 0 }, { 0 }, { 10000.0f, 0.0f, 6000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63450_stage169[12] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D633F0_stage169 },
    { 1, 0, 0x80, 0x02, 0 },
    { 9, 0, 0x00, 0x03, &D_09D63430_stage169 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 6, 0, 0x00, 0x08, D_09D63410_stage169 },
    { 6, 0, 0x00, 0x09, (char *)D_09D63410_stage169 + 6 },
    { 6, 0, 0x00, 0x0A, D_09D6341C_stage169.unk0 },
    { 1, 0, 0x00, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D634B0_stage169 = {
    12, 0, D_09D63450_stage169, 0,
};

u32 D_09D634BC_stage169[1] = { 0 };

UnkRecC0 D_09D634C0_stage169 = {
    {
        { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 0, 128, 3 },
        { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0, 0, 0 },
    },
    { 0 },
};
