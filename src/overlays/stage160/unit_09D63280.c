/* unit_09D63280: module stage160 (ULES01213), data 0x09D63280-0x09D63700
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
    Unk089BE370_34 unk0[5];
    u32 unk64; /* zero, read by no code */
} UnkRec68;

extern Unk09A4F060_0_48 D_09D63608_stage160;
extern u32 D_09D63280_stage160[52];
extern UnkRec40_A D_09D63350_stage160[1];
extern Unk09A4F060_0_48_4 D_09D633D8_stage160[5];
extern u32 D_09D63400_stage160[8];
extern u32 D_09D63420_stage160[8];
extern Unk09A4F060_0_5C D_09D63440_stage160;
extern Unk09A4F060_0_5C D_09D63460_stage160;
extern Unk09A4F060_0_5C D_09D63480_stage160;
extern Unk09A4F060_0_5C D_09D634A0_stage160;
extern Unk09A4F060_0_5C D_09D634C0_stage160;
extern Unk09A4F060_0_5C D_09D634E0_stage160;
extern Unk09A4F060_0_5C D_09D63500_stage160;
extern Unk09A4F060_0_5C D_09D63520_stage160;
extern Unk09A4F060_0_5C D_09D63540_stage160;
extern Unk09A4F060_0_5C D_09D63560_stage160;
extern Unk09A4F060_0_5C D_09D63580_stage160;
extern Unk09A4F060_0_48_4 D_09D635A0_stage160[13];
extern Unk09A4F060_0_C D_09D63B70_stage160[];

u32 D_09D63280_stage160[52] = {
    0x00000099, 0x46640800, 0xC2C80000, 0x4650E800,
    0x44160000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4636D000, 0x00000000, 0x45C4E000,
    0x0000EAAB, 0x0000009A, 0x46647400, 0xC43B8000,
    0x46135C00, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46055C00, 0xC1F00000,
    0x4625DC00, 0x00005555, 0x0001009E, 0x45300000,
    0xC3FA0000, 0x460BC400, 0x451C4000, 0x459C4000,
    0x45300000, 0xC3FA0000, 0x4659E400, 0x464B4800,
    0xC2600000, 0x4614A000, 0x0000C000, 0x0000009C,
    0x46321000, 0xC43B8000, 0x45BC5000, 0x43C80000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x46800C00, 0xC1F00000, 0x462BE000, 0x0000A38E,
};

UnkRec40_A D_09D63350_stage160[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 14621.0f, -750.0f, 9431.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63390_stage160 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63B70_stage160, 0, -1, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage160, 0,
    &D_09D63350_stage160, 0x00, 0x04, 0, 0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633D8_stage160[5] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

u32 D_09D63400_stage160[8] = {
    0x02000000, 0x00000000, 0x00000000, 0x00000000,
    0x45FCC000, 0x00000000, 0x460C4400, 0x00000000,
};

u32 D_09D63420_stage160[8] = {
    0x00800000, 0x00000000, 0xBF20D97C, 0x00000000,
    0x45BE6800, 0x00000000, 0x46389000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63440_stage160 = { 2, { 0 }, 3.3161259f, { 0 }, { 7427.0f, 0.0f, 9735.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63460_stage160 = { 2, { 0 }, 0.0f, { 0 }, { 6000.0f, 0.0f, 12568.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63480_stage160 = { 2, { 0 }, 3.3161259f, { 0 }, { 8741.0f, 0.0f, 10757.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage160 = { 2, { 0 }, 0.0f, { 0 }, { 12330.0f, 0.0f, 13040.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634C0_stage160 = { 2, { 0 }, 3.3161259f, { 0 }, { 11060.0f, 0.0f, 11730.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634E0_stage160 = { 2, { 0 }, 2.2340217f, { 0 }, { 12534.0f, 0.0f, 9264.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63500_stage160 = { 2, { 0 }, 3.1939526f, { 0 }, { 7210.0f, 0.0f, 7000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63520_stage160 = { 2, { 0 }, 0.22689281f, { 0 }, { 5293.0f, 0.0f, 11842.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63540_stage160 = { 2, { 0 }, -0.57595867f, { 0 }, { 6780.0f, 0.0f, 13510.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63560_stage160 = { 2, { 0 }, 0.0f, { 0 }, { 12730.0f, 0.0f, 13550.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63580_stage160 = { 2, { 0 }, 0.0f, { 0 }, { 10368.0f, 0.0f, 6185.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635A0_stage160[13] = {
    { 10, 2, 0x00, 0x00, &D_09D63400_stage160 },
    { 10, 2, 0x00, 0x01, &D_09D63420_stage160 },
    { 4, 0, 0x80, 0x02, &D_09D63440_stage160 },
    { 4, 0, 0x80, 0x02, &D_09D63460_stage160 },
    { 4, 0, 0x80, 0x02, &D_09D63480_stage160 },
    { 4, 0, 0x80, 0x02, &D_09D634A0_stage160 },
    { 4, 0, 0x80, 0x02, &D_09D634C0_stage160 },
    { 4, 0, 0x80, 0x02, &D_09D634E0_stage160 },
    { 4, 0, 0x80, 0x03, &D_09D63500_stage160 },
    { 4, 0, 0x80, 0x03, &D_09D63520_stage160 },
    { 4, 0, 0x80, 0x03, &D_09D63540_stage160 },
    { 4, 0, 0x80, 0x03, &D_09D63560_stage160 },
    { 4, 0, 0x80, 0x03, &D_09D63580_stage160 },
};

Unk09A4F060_0_48 D_09D63608_stage160 = {
    5, 13, D_09D633D8_stage160, D_09D635A0_stage160,
};

u32 D_09D63614_stage160[1] = { 0 };

UnkRec68 D_09D63618_stage160 = {
    {
        { 4, 2, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    0,
};
