/* unit_09D63300: module stage261 (ULES01213), data 0x09D63300-0x09D63980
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

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D63898_stage261;
extern u32 D_09D63300_stage261[2];
extern u32 D_09D63308_stage261[2];
extern u32 D_09D63310_stage261[4];
extern u32 D_09D63320_stage261[2];
extern u32 D_09D63328_stage261[2];
extern u32 D_09D63330_stage261[4];
extern u32 D_09D63358_stage261[4];
extern u32 D_09D63368_stage261[12];
extern u32 D_09D63398_stage261[24];
extern UnkRec18_B D_09D633F8_stage261[2];
extern u32 D_09D63428_stage261[40];
extern Unk09A4F060_0_54 D_09D63510_stage261;
extern UnkRec10 D_09D63530_stage261;
extern Unk09A4F060_0_48_4 D_09D63540_stage261[29];
extern UnkRec8 D_09D63628_stage261;
extern Unk09A4F060_0_5C D_09D63630_stage261;
extern Unk09A4F060_0_5C D_09D63650_stage261;
extern Unk09A4F060_0_5C D_09D63670_stage261;
extern Unk09A4F060_0_5C D_09D63690_stage261;
extern Unk09A4F060_0_5C D_09D636B0_stage261;
extern Unk09A4F060_0_5C D_09D636D0_stage261;
extern Unk09A4F060_0_5C D_09D636F0_stage261;
extern Unk09A4F060_0_5C D_09D63710_stage261;
extern Unk09A4F060_0_5C D_09D63730_stage261;
extern Unk09A4F060_0_5C D_09D63750_stage261;
extern Unk09A4F060_0_5C D_09D63770_stage261;
extern Unk09A4F060_0_5C D_09D63790_stage261;
extern Unk09A4F060_0_5C D_09D637B0_stage261;
extern Unk09A4F060_0_5C D_09D637D0_stage261;
extern Unk09A4F060_0_5C D_09D637F0_stage261;
extern Unk09A4F060_0_48_4 D_09D63810_stage261[17];

u32 D_09D63300_stage261[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63308_stage261[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63310_stage261[4] = {
    0x031E061C, 0x050C0210, 0x0E050D07, 0x00FF0F02,
};

u32 D_09D63320_stage261[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63328_stage261[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63330_stage261[4] = {
    0x031E061C, 0x050A020C, 0x0E080D07, 0x00FF0F05,
};

void *D_09D63340_stage261[6] = {
    D_09D63300_stage261, D_09D63308_stage261, D_09D63310_stage261, D_09D63320_stage261,
    D_09D63328_stage261, D_09D63330_stage261,
};

u32 D_09D63358_stage261[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63368_stage261[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63398_stage261[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D633F8_stage261[2] = {
    { 0x0000, 0x0017, 7470.0f, 0.0f, 6090.0f, 500.0f, 0x9555, 0x0000 },
    { 0x0000, 0x0019, 9900.0f, 28.0f, 4900.0f, 220.0f, 0x62C7, 0x0000 },
};

u32 D_09D63428_stage261[40] = {
    0x00000103, 0x455CA000, 0xC37A0000, 0x45DD9000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46106000, 0xC1600000, 0x45CDC800,
    0x0000EE39, 0x00000104, 0x45910000, 0xC3480000,
    0x46243800, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x463DEC00, 0x44494000,
    0x45D20000, 0x0000E000, 0x00000106, 0x46561000,
    0xC3C80000, 0x4607F000, 0x43C80000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x4625DC00,
    0xC1000000, 0x45EAB000, 0x0000238E, 0x00000000,
};

UnkRec48_A D_09D634C8_stage261 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63358_stage261, &D_09D633F8_stage261, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 4, &D_09D63368_stage261,
    &D_09D63398_stage261, &D_09D63428_stage261, 0, 0, 0x00, 0x03, 2, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_54 D_09D63510_stage261 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

UnkRec10 D_09D63530_stage261 = {
    {
        { 0, 0x400, 0 },
        { 0, 0x200, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63540_stage261[29] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 2, 0x00, 0x01, &D_09D63510_stage261 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0xC0, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0xC0, 0x0B, 0 },
    { 1, 0, 0xC0, 0x0C, 0 },
    { 1, 0, 0xC0, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x00, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 6, 0, 0x80, 0x11, D_09D63530_stage261.unk0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
    { 1, 0, 0x80, 0x14, 0 },
    { 1, 0, 0x80, 0x15, 0 },
    { 1, 0, 0x80, 0x16, 0 },
    { 1, 0, 0x80, 0x17, 0 },
    { 1, 0, 0x80, 0x18, 0 },
    { 1, 0, 0x80, 0x19, 0 },
    { 6, 0, 0x00, 0x1A, (char *)D_09D63530_stage261.unk0 + 6 },
    { 1, 0, 0x80, 0x1B, 0 },
    { 1, 0, 0x80, 0x1C, 0 },
};

UnkRec8 D_09D63628_stage261 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_5C D_09D63630_stage261 = { 2, { 0 }, 1.7453294f, { 0 }, { 7070.0f, 17.0f, 8100.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63650_stage261 = { 2, { 0 }, 0.34906587f, { 0 }, { 6290.0f, 17.0f, 7090.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63670_stage261 = { 2, { 0 }, 0.0f, { 0 }, { 7070.0f, 17.0f, 6800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63690_stage261 = { 2, { 0 }, 0.5235988f, { 0 }, { 8410.0f, 17.0f, 5710.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636B0_stage261 = { 2, { 0 }, 0.7853982f, { 0 }, { 8860.0f, 17.0f, 6710.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636D0_stage261 = { 2, { 0 }, 2.0943952f, { 0 }, { 10620.0f, 17.0f, 6910.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636F0_stage261 = { 2, { 0 }, 0.0f, { 0 }, { 6960.0f, 28.0f, 6990.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63710_stage261 = { 2, { 0 }, 5.2359877f, { 0 }, { 8450.0f, 28.0f, 5890.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63730_stage261 = { 2, { 0 }, 4.8869224f, { 0 }, { 9430.0f, 28.0f, 5010.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63750_stage261 = { 2, { 0 }, 5.2359877f, { 0 }, { 8680.0f, 28.0f, 6820.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63770_stage261 = { 2, { 0 }, 5.0614552f, { 0 }, { 5500.0f, 28.0f, 7520.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63790_stage261 = { 2, { 0 }, 4.363323f, { 0 }, { 10300.0f, 28.0f, 6830.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637B0_stage261 = { 2, { 0 }, 1.9198622f, { 0 }, { 6990.0f, 28.0f, 8320.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637D0_stage261 = { 2, { 0 }, 5.4105206f, { 0 }, { 11230.0f, 28.0f, 6930.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637F0_stage261 = { 2, { 0 }, 0.34906587f, { 0 }, { 6550.0f, 28.0f, 7160.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63810_stage261[17] = {
    { 1, 0, 0x80, 0x05, 0 },
    { 6, 0, 0x00, 0x06, &D_09D63628_stage261.unk0 },
    { 4, 0, 0x80, 0x07, &D_09D63630_stage261 },
    { 4, 0, 0x80, 0x07, &D_09D63650_stage261 },
    { 4, 0, 0x80, 0x07, &D_09D63670_stage261 },
    { 4, 0, 0x80, 0x07, &D_09D63690_stage261 },
    { 4, 0, 0x80, 0x07, &D_09D636B0_stage261 },
    { 4, 0, 0x80, 0x07, &D_09D636D0_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D636F0_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D63710_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D63730_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D63750_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D63770_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D63790_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D637B0_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D637D0_stage261 },
    { 4, 0, 0x80, 0x08, &D_09D637F0_stage261 },
};

Unk09A4F060_0_48 D_09D63898_stage261 = {
    29, 17, D_09D63540_stage261, D_09D63810_stage261,
};

u32 D_09D638A4_stage261[3] = { 0 };

u32 D_09D638B0_stage261[20] = {
    0x45E35800, 0xC2A00000, 0x45B9C800, 0x00000000,
    0x43FA0000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
