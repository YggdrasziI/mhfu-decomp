/* unit_09D63280: module stage252 (ULES01213), data 0x09D63280-0x09D63800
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
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D636D8_stage252;
extern u32 D_09D63280_stage252[2];
extern u32 D_09D63288_stage252[12];
extern u32 D_09D632B8_stage252[24];
extern u32 D_09D63318_stage252[42];
extern UnkRec20_A D_09D633C0_stage252[1];
extern UnkRec8 D_09D63428_stage252;
extern Unk09A4F060_0_48_4 D_09D63430_stage252[20];
extern Unk09A4F060_0_5C D_09D634D0_stage252;
extern Unk09A4F060_0_5C D_09D634F0_stage252;
extern Unk09A4F060_0_5C D_09D63510_stage252;
extern Unk09A4F060_0_5C D_09D63530_stage252;
extern Unk09A4F060_0_5C D_09D63550_stage252;
extern Unk09A4F060_0_5C D_09D63570_stage252;
extern Unk09A4F060_0_5C D_09D63590_stage252;
extern Unk09A4F060_0_5C D_09D635B0_stage252;
extern Unk09A4F060_0_5C D_09D635D0_stage252;
extern Unk09A4F060_0_5C D_09D635F0_stage252;
extern Unk09A4F060_0_5C D_09D63610_stage252;
extern Unk09A4F060_0_5C D_09D63630_stage252;
extern Unk09A4F060_0_54 D_09D63650_stage252;
extern Unk09A4F060_0_48_4 D_09D63670_stage252[13];

u32 D_09D63280_stage252[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage252[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage252[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3EE66666, 0x3F000000, 0x3EE66666, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E6B851F, 0x3E6B851F, 0x3E4CCCCD, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63318_stage252[42] = {
    0x000000FB, 0x46040800, 0xC2C80000, 0x45B3D800,
    0x44480000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46449000, 0x41A80000, 0x45F4B000,
    0x0000AAAB, 0x000000FD, 0x46554800, 0xC3480000,
    0x46926800, 0x44480000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x464E5400, 0xC1200000,
    0x4621B800, 0x0000C000, 0x000000FE, 0x45FC0800,
    0xC3480000, 0x4649CC00, 0x442F0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x4656D800,
    0xBF800000, 0x460C2800, 0x0000C000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage252[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 8554.5f, 0.0f, 12894.8f, 0.0f },
    },
};

UnkRec48_A D_09D633E0_stage252 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage252, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63288_stage252, &D_09D632B8_stage252,
    &D_09D63318_stage252, &D_09D633C0_stage252, 0, 0x00, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

UnkRec8 D_09D63428_stage252 = {
    { 0, 0x400, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63430_stage252[20] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 6, 0, 0x00, 0x01, &D_09D63428_stage252.unk0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0xC0, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0xC0, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0xC0, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
};

Unk09A4F060_0_5C D_09D634D0_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 12380.0f, -2.0f, 10800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634F0_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 13290.0f, -2.0f, 12790.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63510_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 15150.0f, -2.0f, 10620.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63530_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 13460.0f, -2.0f, 11150.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63550_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 14250.0f, -2.0f, 12240.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63570_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 11850.0f, -2.0f, 14150.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63590_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 11000.0f, -2.0f, 9150.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635B0_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 12190.0f, -2.0f, 10580.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635D0_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 14060.0f, -2.0f, 8490.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635F0_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 11100.0f, -2.0f, 11270.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63610_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 12020.0f, -2.0f, 10460.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63630_stage252 = { 2, { 0 }, 0.0f, { 0 }, { 11640.0f, -2.0f, 10510.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63650_stage252 = { 2, { 0 }, 0x400, { 0 }, { 14500.0f, 0.0f, 5330.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63670_stage252[13] = {
    { 4, 0, 0x80, 0x07, &D_09D634D0_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D634F0_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D63510_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D63530_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D63550_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D63570_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D63590_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D635B0_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D635D0_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D635F0_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D63610_stage252 },
    { 4, 0, 0x80, 0x07, &D_09D63630_stage252 },
    { 2, 0, 0x80, 0x05, &D_09D63650_stage252 },
};

Unk09A4F060_0_48 D_09D636D8_stage252 = {
    20, 13, D_09D63430_stage252, D_09D63670_stage252,
};

u32 D_09D636E4_stage252[3] = { 0 };

Unk089BE470_34 D_09D636F0_stage252 = { 4, { 0 }, -4.0f, { 0 }, { 9450.0f, 1470.0f, 7000.0f, 0.0f }, { 2150.0f, 0.0f, 3500.0f, 0.0f } };

Unk089BE470_34 D_09D63720_stage252[2] = {
    { 4, { 0 }, -4.0f, { 0 }, { 10550.0f, 1470.0f, 13300.0f, 0.0f }, { 3450.0f, 0.0f, 3100.0f, 0.0f } },
    { 0, { 0 }, 0.0f, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
};
