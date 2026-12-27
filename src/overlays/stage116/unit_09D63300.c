/* unit_09D63300: module stage116 (ULES01213), data 0x09D63300-0x09D63880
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
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE3F0_34 unk0;
    u32 unk24[1]; /* zero, read by no code */
} UnkRec28;

extern Unk09A4F060_0_48 D_09D63670_stage116;
extern u32 D_09D63300_stage116[6];
extern u32 D_09D63318_stage116[6];
extern u32 D_09D63330_stage116[6];
extern u32 D_09D63348_stage116[4];
extern u32 D_09D63358_stage116[2];
extern u32 D_09D63360_stage116[6];
extern u32 D_09D63390_stage116[2];
extern u32 D_09D63398_stage116[12];
extern u32 D_09D633C8_stage116[24];
extern UnkRec18_B D_09D63428_stage116[1];
extern u32 D_09D63440_stage116[40];
extern UnkRec20_A D_09D634E0_stage116[1];
extern Unk09A4F060_0_48_4 D_09D63548_stage116[7];
extern Unk09A4F060_0_5C D_09D63580_stage116;
extern Unk09A4F060_0_5C D_09D635A0_stage116;
extern Unk09A4F060_0_5C D_09D635C0_stage116;
extern Unk09A4F060_0_5C D_09D635E0_stage116;
extern Unk09A4F060_0_5C D_09D63600_stage116;
extern Unk09A4F060_0_54 D_09D63620_stage116;
extern Unk09A4F060_0_48_4 D_09D63640_stage116[6];
extern u8 D_09D63680_stage116[72];
extern u16 D_09D636C8_stage116[72];

u32 D_09D63300_stage116[6] = {
    0x021E0903, 0x03080408, 0x070F050F, 0x0D08060A,
    0x00FF0C03, 0x00000000,
};

u32 D_09D63318_stage116[6] = {
    0x021E0903, 0x03080408, 0x070F050F, 0x0D08060A,
    0x00FF0C03, 0x00000000,
};

u32 D_09D63330_stage116[6] = {
    0x021E0A05, 0x03060406, 0x070D050E, 0x0D08060D,
    0x00FF0C05, 0x00000000,
};

u32 D_09D63348_stage116[4] = {
    0x211E022D, 0x12051814, 0x000000FF, 0x00000000,
};

u32 D_09D63358_stage116[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63360_stage116[6] = {
    0x021E0A05, 0x03060406, 0x070D050E, 0x0D08060D,
    0x00FF0C05, 0x00000000,
};

void *D_09D63378_stage116[6] = {
    D_09D63300_stage116, D_09D63318_stage116, D_09D63330_stage116, D_09D63348_stage116,
    D_09D63358_stage116, D_09D63360_stage116,
};

u32 D_09D63390_stage116[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63398_stage116[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633C8_stage116[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63428_stage116[1] = {
    { 0x0000, 0x0017, 9825.0f, -15.0f, 14526.0f, 190.0f, 0xEC00, 0x0000 },
};

u32 D_09D63440_stage116[40] = {
    0x0000006F, 0x4641C000, 0xC3C80000, 0x46872800,
    0x44480000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461EC000, 0x44832000, 0x45576000,
    0x00000EEF, 0x00000071, 0x46561000, 0xC3FA0000,
    0x456D8000, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x465AC000, 0x00000000,
    0x4639F000, 0x00008000, 0x00000076, 0x45F6B800,
    0x43C80000, 0x44A48000, 0x455AC000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46468000,
    0x00000000, 0x45C51800, 0x0000D555, 0x00000000,
};

UnkRec20_A D_09D634E0_stage116[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 9300.0f, 400.0f, 3000.0f, 0.0f },
    },
};

UnkRec48_A D_09D63500_stage116 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63390_stage116, &D_09D63428_stage116, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63398_stage116,
    &D_09D633C8_stage116, &D_09D63440_stage116, &D_09D634E0_stage116, 0, 0x00, 0x03, 1,
    0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63548_stage116[7] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

Unk09A4F060_0_5C D_09D63580_stage116 = { 2, { 0 }, 3.926991f, { 0 }, { 9350.0f, 0.0f, 8800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635A0_stage116 = { 2, { 0 }, 2.3561945f, { 0 }, { 9350.0f, 0.0f, 9800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635C0_stage116 = { 2, { 0 }, 3.1415927f, { 0 }, { 9350.0f, 0.0f, 11300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635E0_stage116 = { 2, { 0 }, 0.7853982f, { 0 }, { 10850.0f, 0.0f, 8800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63600_stage116 = { 2, { 0 }, 0.0f, { 0 }, { 10850.0f, 0.0f, 10300.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63620_stage116 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63640_stage116[6] = {
    { 4, 0, 0x80, 0x05, &D_09D63580_stage116 },
    { 4, 0, 0x80, 0x05, &D_09D635A0_stage116 },
    { 4, 0, 0x80, 0x05, &D_09D635C0_stage116 },
    { 4, 0, 0x80, 0x05, &D_09D635E0_stage116 },
    { 4, 0, 0x80, 0x05, &D_09D63600_stage116 },
    { 2, 0, 0x00, 0x06, &D_09D63620_stage116 },
};

Unk09A4F060_0_48 D_09D63670_stage116 = {
    7, 6, D_09D63548_stage116, D_09D63640_stage116,
};

u32 D_09D6367C_stage116[1] = { 0 };

u8 D_09D63680_stage116[72] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x04, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0x04, 0xFF, 0x04, 0xFF, 0xFF,
    0x04, 0xFF, 0xFF, 0xFF, 0x04, 0xFF, 0xFF,
    0xFF, 0xFF, 0x04, 0xFF, 0xFF, 0xFF, 0x04,
    0x00, 0x00,
};

u16 D_09D636C8_stage116[72] = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0xC000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x4000, 0x0000, 0x0000, 0x0000, 0xC000,
    0x0000, 0x0000,
};

UnkRec28 D_09D63758_stage116 = {
    { 10100.0f, 5800.0f, 500.0f, 1000.0f, 1414.0f, 4000.0f, 7, 10, D_09D63680_stage116, D_09D636C8_stage116 },
    { 0 },
};

Vec D_09D63780_stage116 = { 9000.0f, -20.0f, 14500.0f, 0.0f };

u32 D_09D63790_stage116[28] = {
    0x46182000, 0xC2AE0000, 0x46655800, 0x00000000,
    0x43D70000, 0x00000001, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
