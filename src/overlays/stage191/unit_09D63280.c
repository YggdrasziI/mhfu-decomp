/* unit_09D63280: module stage191 (ULES01213), data 0x09D63280-0x09D63800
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
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE1F0_34 unk0[4];
    u32 unk80[4]; /* zero, read by no code */
} UnkRec90;

extern Unk09A4F060_0_48 D_09D635F8_stage191;
extern u32 D_09D63280_stage191[2];
extern u32 D_09D63288_stage191[12];
extern u32 D_09D632B8_stage191[24];
extern u32 D_09D63318_stage191[40];
extern UnkRec8 D_09D63400_stage191;
extern Unk09A4F060_0_48_4 D_09D63408_stage191[6];
extern Unk09A4F060_0_5C D_09D63440_stage191;
extern Unk09A4F060_0_5C D_09D63460_stage191;
extern Unk09A4F060_0_5C D_09D63480_stage191;
extern Unk09A4F060_0_5C D_09D634A0_stage191;
extern Unk09A4F060_0_5C D_09D634C0_stage191;
extern Unk09A4F060_0_5C D_09D634E0_stage191;
extern Unk09A4F060_0_5C D_09D63500_stage191;
extern Unk09A4F060_0_5C D_09D63520_stage191;
extern Unk09A4F060_0_5C D_09D63540_stage191;
extern Unk09A4F060_0_5C D_09D63560_stage191;
extern Unk09A4F060_0_5C D_09D63580_stage191;
extern Unk09A4F060_0_48_4 D_09D635A0_stage191[11];
extern Unk089BE1F0_1C D_09D63610_stage191[7];

u32 D_09D63280_stage191[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage191[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x462BE000, 0x00000000,
    0x466A6000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage191[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage191[40] = {
    0x000000B9, 0x461DD000, 0x43E10000, 0x467A0000,
    0x442F0000, 0x442F0000, 0x00000000, 0x00000000,
    0x00000000, 0x46234800, 0x41B80000, 0x4625A000,
    0x0000BC72, 0x000000BA, 0x46629000, 0xC2C80000,
    0x4612E000, 0x442F0000, 0x442F0000, 0x00000000,
    0x00000000, 0x00000000, 0x4684D000, 0x00000000,
    0x469C4000, 0x00008000, 0x000000C0, 0x46160000,
    0xC2C80000, 0x469B1400, 0x442F0000, 0x442F0000,
    0x00000000, 0x00000000, 0x00000000, 0x46315800,
    0xC3AF0000, 0x45B3B000, 0x0000EAAB, 0x00000000,
};

UnkRec48_A D_09D633B8_stage191 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage191, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage191, &D_09D632B8_stage191,
    &D_09D63318_stage191, 0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

UnkRec8 D_09D63400_stage191 = {
    { 8, 0, 0x200 },
    0,
};

Unk09A4F060_0_48_4 D_09D63408_stage191[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 6, 0, 0x00, 0x05, &D_09D63400_stage191.unk0 },
};

u32 D_09D63438_stage191[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63440_stage191 = { 2, { 0 }, 4.4331365f, { 0 }, { 13950.0f, 0.0f, 10050.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63460_stage191 = { 2, { 0 }, 5.166175f, { 0 }, { 12000.0f, 0.0f, 15500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63480_stage191 = { 2, { 0 }, 4.1887903f, { 0 }, { 10380.0f, 0.0f, 18700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage191 = { 2, { 0 }, 3.1415927f, { 0 }, { 12600.0f, 0.0f, 12700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634C0_stage191 = { 2, { 0 }, 0.0f, { 0 }, { 13600.0f, 0.0f, 13000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634E0_stage191 = { 2, { 0 }, 4.712389f, { 0 }, { 12800.0f, 0.0f, 13800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63500_stage191 = { 2, { 0 }, 0.0f, { 0 }, { 14400.0f, 0.0f, 14900.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63520_stage191 = { 2, { 0 }, 1.5707964f, { 0 }, { 13200.0f, 0.0f, 16300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63540_stage191 = { 2, { 0 }, 4.712389f, { 0 }, { 13400.0f, 0.0f, 17300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63560_stage191 = { 2, { 0 }, 5.532694f, { 0 }, { 12900.0f, 0.0f, 11800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63580_stage191 = { 2, { 0 }, 3.1415927f, { 0 }, { 11900.0f, 0.0f, 18600.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635A0_stage191[11] = {
    { 4, 0, 0x80, 0x04, &D_09D63440_stage191 },
    { 4, 0, 0x80, 0x04, &D_09D63460_stage191 },
    { 4, 0, 0x80, 0x04, &D_09D63480_stage191 },
    { 4, 0, 0x80, 0x05, &D_09D634A0_stage191 },
    { 4, 0, 0x80, 0x05, &D_09D634C0_stage191 },
    { 4, 0, 0x80, 0x05, &D_09D634E0_stage191 },
    { 4, 0, 0x80, 0x05, &D_09D63500_stage191 },
    { 4, 0, 0x80, 0x05, &D_09D63520_stage191 },
    { 4, 0, 0x80, 0x05, &D_09D63540_stage191 },
    { 4, 0, 0x80, 0x07, &D_09D63560_stage191 },
    { 4, 0, 0x80, 0x07, &D_09D63580_stage191 },
};

Unk09A4F060_0_48 D_09D635F8_stage191 = {
    6, 11, D_09D63408_stage191, D_09D635A0_stage191,
};

u32 D_09D63604_stage191[3] = { 0 };

Unk089BE1F0_1C D_09D63610_stage191[7] = {
    { { 9140.0f, -600.0f, 17200.0f, 0.0f }, 2000.0f, { 0 } },
    { { 11870.0f, 250.0f, 15590.0f, 0.0f }, 280.0f, { 0 } },
    { { 7730.0f, -3380.0f, 13540.0f, 0.0f }, 5000.0f, { 0 } },
    { { 11770.0f, 240.0f, 16780.0f, 0.0f }, 300.0f, { 0 } },
    { { 10650.0f, 1190.0f, 15440.0f, 0.0f }, 400.0f, { 0 } },
    { { 10380.0f, 770.0f, 17270.0f, 0.0f }, 490.0f, { 0 } },
    { { 10490.0f, 530.0f, 15240.0f, 0.0f }, 860.0f, { 0 } },
};

UnkRec90 D_09D636F0_stage191 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 7, { 0 }, D_09D63610_stage191 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
