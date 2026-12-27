/* unit_09D63400: module stage259 (ULES01213), data 0x09D63400-0x09D63A80
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"
#include "unk_vec.h"

extern Unk09A4F060_0_48 D_09D63900_stage259;
extern u32 D_09D63400_stage259[2];
extern u32 D_09D63408_stage259[2];
extern u32 D_09D63410_stage259[4];
extern u32 D_09D63420_stage259[2];
extern u32 D_09D63428_stage259[2];
extern u32 D_09D63430_stage259[4];
extern u32 D_09D63458_stage259[4];
extern u32 D_09D63468_stage259[12];
extern u32 D_09D63498_stage259[24];
extern UnkRec18_B D_09D634F8_stage259[1];
extern u32 D_09D63510_stage259[40];
extern Unk09A4F060_0_64 D_09D635F8_stage259[2];
extern Unk09A4F060_0_64 D_09D63604_stage259[2];
extern Unk09A4F060_0_64 D_09D63610_stage259[2];
extern Unk09A4F060_0_64 D_09D6361C_stage259[2];
extern Unk09A4F060_0_48_4 D_09D63628_stage259[40];
extern Unk09A4F060_0_5C D_09D63770_stage259;
extern Unk09A4F060_0_5C D_09D63790_stage259;
extern Unk09A4F060_0_5C D_09D637B0_stage259;
extern Unk09A4F060_0_5C D_09D637D0_stage259;
extern Unk09A4F060_0_5C D_09D637F0_stage259;
extern Unk09A4F060_0_5C D_09D63810_stage259;
extern Unk09A4F060_0_5C D_09D63830_stage259;
extern Unk09A4F060_0_5C D_09D63850_stage259;
extern Unk09A4F060_0_5C D_09D63870_stage259;
extern Unk09A4F060_0_5C D_09D63890_stage259;
extern Unk09A4F060_0_48_4 D_09D638B0_stage259[10];

u32 D_09D63400_stage259[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63408_stage259[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63410_stage259[4] = {
    0x071E010A, 0x0314080F, 0x00FF0419, 0x00000000,
};

u32 D_09D63420_stage259[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63428_stage259[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63430_stage259[4] = {
    0x071E010A, 0x0314080F, 0x00FF0419, 0x00000000,
};

void *D_09D63440_stage259[6] = {
    D_09D63400_stage259, D_09D63408_stage259, D_09D63410_stage259, D_09D63420_stage259,
    D_09D63428_stage259, D_09D63430_stage259,
};

u32 D_09D63458_stage259[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63468_stage259[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63498_stage259[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D634F8_stage259[1] = {
    { 0x0000, 0x0017, 6600.0f, -50.0f, 8800.0f, 600.0f, 0xC71C, 0x0000 },
};

u32 D_09D63510_stage259[40] = {
    0x00000102, 0x46117800, 0xC3480000, 0x46802000,
    0x44160000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46136C00, 0x43330000, 0x45B6D000,
    0x00000000, 0x00000105, 0x46257800, 0xC2C80000,
    0x459E7000, 0x442F0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45980800, 0x41A00000,
    0x45EB5000, 0x00002AAB, 0x00000107, 0x463B8000,
    0xC2C80000, 0x4661F000, 0x43C80000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46181C00,
    0xC0C00000, 0x45D16000, 0x0000238E, 0x00000000,
};

UnkRec48_A D_09D635B0_stage259 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63458_stage259, &D_09D634F8_stage259, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63468_stage259,
    &D_09D63498_stage259, &D_09D63510_stage259, 0, 0, 0x00, 0x03, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D635F8_stage259[2] = {
    { 0, 0x400, 0 },
    { 0, 0x400, 0 },
};

Unk09A4F060_0_64 D_09D63604_stage259[2] = {
    { 0, 0x100, 0 },
    { 0, 0x100, 0 },
};

Unk09A4F060_0_64 D_09D63610_stage259[2] = {
    { 0, 0x200, 0 },
    { 0, 0x200, 0 },
};

Unk09A4F060_0_64 D_09D6361C_stage259[2] = {
    { 0, 0x200, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D63628_stage259[40] = {
    { 6, 4, 0x80, 0x00, D_09D635F8_stage259 },
    { 1, 0, 0x00, 0x01, 0 },
    { 6, 0, 0x00, 0x02, (char *)D_09D635F8_stage259 + 6 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 6, 0, 0x00, 0x05, D_09D63604_stage259 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 6, 0, 0x00, 0x0B, (char *)D_09D63604_stage259 + 6 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x00, 0x0D, 0 },
    { 6, 0, 0x00, 0x0E, D_09D63610_stage259 },
    { 6, 0, 0x00, 0x0F, (char *)D_09D63610_stage259 + 6 },
    { 1, 0, 0x00, 0x10, 0 },
    { 6, 0, 0x00, 0x12, D_09D6361C_stage259 },
    { 1, 0, 0x80, 0x14, 0 },
    { 1, 0, 0x80, 0x15, 0 },
    { 1, 0, 0x80, 0x16, 0 },
    { 1, 0, 0x80, 0x17, 0 },
    { 1, 0, 0x80, 0x18, 0 },
    { 1, 0, 0x80, 0x19, 0 },
    { 1, 0, 0x80, 0x1A, 0 },
    { 1, 0, 0x80, 0x1B, 0 },
    { 1, 0, 0x80, 0x1C, 0 },
    { 1, 0, 0x80, 0x1D, 0 },
    { 1, 0, 0x80, 0x1E, 0 },
    { 1, 0, 0x80, 0x1F, 0 },
    { 1, 0, 0x80, 0x20, 0 },
    { 1, 0, 0x80, 0x21, 0 },
    { 1, 0, 0x80, 0x22, 0 },
    { 1, 0, 0x80, 0x23, 0 },
    { 1, 0, 0x80, 0x24, 0 },
    { 1, 0, 0x80, 0x25, 0 },
    { 1, 0, 0x80, 0x26, 0 },
    { 1, 0, 0x80, 0x27, 0 },
    { 1, 0, 0x80, 0x28, 0 },
    { 1, 0, 0x80, 0x29, 0 },
};

u32 D_09D63768_stage259[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63770_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 9200.0f, 0.0f, 6800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63790_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 8000.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637B0_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 10400.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637D0_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 8400.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637F0_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63810_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 8800.0f, 0.0f, 12800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63830_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 9600.0f, 0.0f, 14000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63850_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 10600.0f, 200.0f, 6350.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63870_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 11150.0f, 0.0f, 10600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63890_stage259 = { 2, { 0 }, 0.0f, { 0 }, { 12100.0f, 300.0f, 15450.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D638B0_stage259[10] = {
    { 4, 0, 0x80, 0x05, &D_09D63770_stage259 },
    { 4, 0, 0x80, 0x05, &D_09D63790_stage259 },
    { 4, 0, 0x80, 0x05, &D_09D637B0_stage259 },
    { 4, 0, 0x80, 0x05, &D_09D637D0_stage259 },
    { 4, 0, 0x80, 0x05, &D_09D637F0_stage259 },
    { 4, 0, 0x80, 0x05, &D_09D63810_stage259 },
    { 4, 0, 0x80, 0x05, &D_09D63830_stage259 },
    { 4, 0, 0x80, 0x06, &D_09D63850_stage259 },
    { 4, 0, 0x80, 0x06, &D_09D63870_stage259 },
    { 4, 0, 0x80, 0x06, &D_09D63890_stage259 },
};

Unk09A4F060_0_48 D_09D63900_stage259 = {
    40, 10, D_09D63628_stage259, D_09D638B0_stage259,
};

u32 D_09D6390C_stage259[1] = { 0 };

Unk089BE470_34 D_09D63910_stage259 = { 4, { 0 }, -4.0f, { 0 }, { 6550.0f, 900.0f, 7400.0f, 0.0f }, { 400.0f, 0.0f, 2950.0f, 0.0f } };

Unk089BE470_34 D_09D63940_stage259 = { 4, { 0 }, -4.0f, { 0 }, { 7500.0f, 900.0f, 13100.0f, 0.0f }, { 2950.0f, 0.0f, 1650.0f, 0.0f } };

Vec D_09D63970_stage259[5] = {
    { 6600.0f, 100.0f, 14000.0f, 0.0f },
    { 7900.0f, 100.0f, 14700.0f, 0.0f },
    { 7400.0f, 200.0f, 15200.0f, 0.0f },
    { 5100.0f, 100.0f, 11400.0f, 0.0f },
    { 6200.0f, 200.0f, 11100.0f, 0.0f },
};

u32 D_09D639C0_stage259[16] = {
    0x45BE3000, 0xC2400000, 0x46098000, 0x00000000,
    0x44160000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
