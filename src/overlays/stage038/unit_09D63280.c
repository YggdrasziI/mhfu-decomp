/* unit_09D63280: module stage038 (ULES01213), data 0x09D63280-0x09D63800
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63628_stage038;
extern u32 D_09D63280_stage038[2];
extern u32 D_09D63288_stage038[12];
extern u32 D_09D632B8_stage038[24];
extern u32 D_09D63318_stage038[40];
extern Unk09A4F060_0_54 D_09D63400_stage038;
extern UnkRec10 D_09D63420_stage038;
extern Unk09A4F060_0_48_4 D_09D63430_stage038[7];
extern Unk09A4F060_0_5C D_09D63470_stage038;
extern Unk09A4F060_0_5C D_09D63490_stage038;
extern Unk09A4F060_0_5C D_09D634B0_stage038;
extern Unk09A4F060_0_5C D_09D634D0_stage038;
extern Unk09A4F060_0_5C D_09D634F0_stage038;
extern Unk09A4F060_0_5C D_09D63510_stage038;
extern Unk09A4F060_0_5C D_09D63530_stage038;
extern Unk09A4F060_0_5C D_09D63550_stage038;
extern Unk09A4F060_0_5C D_09D63570_stage038;
extern Unk09A4F060_0_5C D_09D63590_stage038;
extern Unk09A4F060_0_5C D_09D635B0_stage038;
extern Unk09A4F060_0_48_4 D_09D635D0_stage038[11];
extern Unk089BE1F0_1C D_09D63640_stage038[6];

u32 D_09D63280_stage038[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage038[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x462BE000, 0x00000000,
    0x466A6000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage038[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage038[40] = {
    0x00000020, 0x461DD000, 0x43E10000, 0x467A0000,
    0x442F0000, 0x442F0000, 0x00000000, 0x00000000,
    0x00000000, 0x46234800, 0x41B80000, 0x4625A000,
    0x0000BC72, 0x00000021, 0x46629000, 0xC2C80000,
    0x4612E000, 0x442F0000, 0x442F0000, 0x00000000,
    0x00000000, 0x00000000, 0x4684D000, 0x00000000,
    0x469C4000, 0x00008000, 0x00000027, 0x46160000,
    0xC2C80000, 0x469B1400, 0x442F0000, 0x442F0000,
    0x00000000, 0x00000000, 0x00000000, 0x46315800,
    0xC3AF0000, 0x45B3B000, 0x0000EAAB, 0x00000000,
};

UnkRec48_A D_09D633B8_stage038 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage038, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage038, &D_09D632B8_stage038,
    &D_09D63318_stage038, 0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_54 D_09D63400_stage038 = { 2, { 0 }, 0x4000, { 0 }, { 22000.0f, 0.0f, 17000.0f, 0.0f } };

UnkRec10 D_09D63420_stage038 = {
    {
        { 8, 0, 0x200 },
        { 8, 0, 0x400 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63430_stage038[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 2, 0, 0x00, 0x02, &D_09D63400_stage038 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 6, 0, 0x00, 0x05, D_09D63420_stage038.unk0 },
    { 6, 0, 0x00, 0x06, (char *)D_09D63420_stage038.unk0 + 6 },
};

u32 D_09D63468_stage038[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63470_stage038 = { 2, { 0 }, 4.4331365f, { 0 }, { 13950.0f, 0.0f, 10050.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63490_stage038 = { 2, { 0 }, 5.166175f, { 0 }, { 12000.0f, 0.0f, 15500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634B0_stage038 = { 2, { 0 }, 4.1887903f, { 0 }, { 10380.0f, 0.0f, 18700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634D0_stage038 = { 2, { 0 }, 3.1415927f, { 0 }, { 12600.0f, 0.0f, 12700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634F0_stage038 = { 2, { 0 }, 0.0f, { 0 }, { 13600.0f, 0.0f, 13000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63510_stage038 = { 2, { 0 }, 4.712389f, { 0 }, { 12800.0f, 0.0f, 13800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63530_stage038 = { 2, { 0 }, 0.0f, { 0 }, { 14400.0f, 0.0f, 14900.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63550_stage038 = { 2, { 0 }, 1.5707964f, { 0 }, { 13200.0f, 0.0f, 16300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63570_stage038 = { 2, { 0 }, 4.712389f, { 0 }, { 13400.0f, 0.0f, 17300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63590_stage038 = { 2, { 0 }, 5.532694f, { 0 }, { 12900.0f, 0.0f, 11800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635B0_stage038 = { 2, { 0 }, 3.1415927f, { 0 }, { 11900.0f, 0.0f, 18600.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635D0_stage038[11] = {
    { 4, 0, 0x80, 0x04, &D_09D63470_stage038 },
    { 4, 0, 0x80, 0x04, &D_09D63490_stage038 },
    { 4, 0, 0x80, 0x04, &D_09D634B0_stage038 },
    { 4, 0, 0x80, 0x05, &D_09D634D0_stage038 },
    { 4, 0, 0x80, 0x05, &D_09D634F0_stage038 },
    { 4, 0, 0x80, 0x05, &D_09D63510_stage038 },
    { 4, 0, 0x80, 0x05, &D_09D63530_stage038 },
    { 4, 0, 0x80, 0x05, &D_09D63550_stage038 },
    { 4, 0, 0x80, 0x05, &D_09D63570_stage038 },
    { 4, 0, 0x80, 0x07, &D_09D63590_stage038 },
    { 4, 0, 0x80, 0x07, &D_09D635B0_stage038 },
};

Unk09A4F060_0_48 D_09D63628_stage038 = {
    7, 11, D_09D63430_stage038, D_09D635D0_stage038,
};

u32 D_09D63634_stage038[3] = { 0 };

Unk089BE1F0_1C D_09D63640_stage038[6] = {
    { { 700.0f, 4800.0f, 3900.0f, 0.0f }, 10000.0f, { 0 } },
    { { 11500.0f, -120.0f, 16600.0f, 0.0f }, 800.0f, { 0 } },
    { { 5800.0f, -3000.0f, 13700.0f, 0.0f }, 5000.0f, { 0 } },
    { { 10500.0f, 520.0f, 17300.0f, 0.0f }, 800.0f, { 0 } },
    { { 8900.0f, 300.0f, 18600.0f, 0.0f }, 1000.0f, { 0 } },
    { { 10500.0f, 1100.0f, 15400.0f, 0.0f }, 500.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63700_stage038[4] = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 6, { 0 }, D_09D63640_stage038 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
};
