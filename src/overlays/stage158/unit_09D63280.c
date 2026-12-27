/* unit_09D63280: module stage158 (ULES01213), data 0x09D63280-0x09D63580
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

typedef struct {
    Unk089BE370_34 unk0[3];
    u32 unk3C[3]; /* zero, read by no code */
} UnkRec48;

extern Unk09A4F060_0_48 D_09D634A8_stage158;
extern u32 D_09D63280_stage158[4];
extern u32 D_09D63290_stage158[40];
extern Unk09A4F060_0_48_4 D_09D63378_stage158[5];
extern UnkRec10 D_09D633A0_stage158;
extern Unk09A4F060_0_5C D_09D633B0_stage158;
extern Unk09A4F060_0_5C D_09D633D0_stage158;
extern Unk09A4F060_0_5C D_09D633F0_stage158;
extern Unk09A4F060_0_5C D_09D63410_stage158;
extern Unk09A4F060_0_5C D_09D63430_stage158;
extern Unk09A4F060_0_5C D_09D63450_stage158;
extern Unk09A4F060_0_48_4 D_09D63470_stage158[7];

u32 D_09D63280_stage158[4] = {
    0x00000000, 0x00000000, 0x00000020, 0x00000000,
};

u32 D_09D63290_stage158[40] = {
    0x00000097, 0x46022000, 0xC43B8000, 0x465FF400,
    0x44480000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461C4000, 0x00000000, 0x45F0A000,
    0x0000F1C7, 0x0000009D, 0x4612E000, 0xC43B8000,
    0x45A40800, 0x44480000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45D7A000, 0x00000000,
    0x46403000, 0x00006AAB, 0x000100A0, 0x466E3C00,
    0xC2C80000, 0x45E1F800, 0x45034000, 0x453B8000,
    0x466E3C00, 0xC2C80000, 0x462F7C00, 0x45B3E000,
    0xC0E00000, 0x46329C00, 0x00004000, 0x00000000,
};

UnkRec48_A D_09D63330_stage158 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage158, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63290_stage158, 0, 0, 0x00, 0x03, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63378_stage158[5] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

UnkRec10 D_09D633A0_stage158 = {
    {
        { 0, 0x200, 0 },
        { 0, 0, 0 },
    },
    0,
};

Unk09A4F060_0_5C D_09D633B0_stage158 = { 2, { 0 }, 4.6425757f, { 0 }, { 7140.0f, 0.0f, 9240.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633D0_stage158 = { 2, { 0 }, 2.1293018f, { 0 }, { 6235.0f, 0.0f, 11400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633F0_stage158 = { 2, { 0 }, 4.0142574f, { 0 }, { 10430.0f, 0.0f, 12300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63410_stage158 = { 2, { 0 }, 0.20943953f, { 0 }, { 10900.0f, 0.0f, 7060.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63430_stage158 = { 2, { 0 }, 0.0f, { 0 }, { 9550.0f, 0.0f, 8510.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63450_stage158 = { 2, { 0 }, 0.0f, { 0 }, { 8460.0f, 0.0f, 11230.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63470_stage158[7] = {
    { 6, 0, 0x00, 0x00, D_09D633A0_stage158.unk0 },
    { 4, 0, 0x80, 0x01, &D_09D633B0_stage158 },
    { 4, 0, 0x80, 0x01, &D_09D633D0_stage158 },
    { 4, 0, 0x80, 0x01, &D_09D633F0_stage158 },
    { 4, 0, 0x80, 0x01, &D_09D63410_stage158 },
    { 4, 0, 0x80, 0x02, &D_09D63430_stage158 },
    { 4, 0, 0x80, 0x02, &D_09D63450_stage158 },
};

Unk09A4F060_0_48 D_09D634A8_stage158 = {
    5, 7, D_09D63378_stage158, D_09D63470_stage158,
};

u32 D_09D634B4_stage158[1] = { 0 };

UnkRec48 D_09D634B8_stage158 = {
    {
        { 3, 2, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    { 0 },
};
