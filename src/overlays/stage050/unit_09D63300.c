/* unit_09D63300: module stage050 (ULES01213), data 0x09D63300-0x09D63700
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
    Unk089BE530_34 unk0;
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63570_stage050;
extern u32 D_09D63300_stage050[4];
extern u32 D_09D63310_stage050[4];
extern u32 D_09D63320_stage050[4];
extern u32 D_09D63330_stage050[2];
extern u32 D_09D63338_stage050[2];
extern u32 D_09D63340_stage050[4];
extern u32 D_09D63368_stage050[4];
extern u32 D_09D63378_stage050[12];
extern u32 D_09D633A8_stage050[24];
extern UnkRec18_B D_09D63408_stage050[1];
extern u32 D_09D63420_stage050[40];
extern UnkRec40_A D_09D634C0_stage050[1];
extern Unk09A4F060_0_48_4 D_09D63548_stage050[5];
extern Unk089BE530_34_8 D_09D63620_stage050;

u32 D_09D63300_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

u32 D_09D63330_stage050[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage050[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage050[4] = {
    0x051E0420, 0x0D08071E, 0x000000FF, 0x00000000,
};

void *D_09D63350_stage050[6] = {
    D_09D63300_stage050, D_09D63310_stage050, D_09D63320_stage050, D_09D63330_stage050,
    D_09D63338_stage050, D_09D63340_stage050,
};

u32 D_09D63368_stage050[4] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000000,
};

u32 D_09D63378_stage050[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D633A8_stage050[24] = {
    0x3ECCCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
};

UnkRec18_B D_09D63408_stage050[1] = {
    { 0x0000, 0x0017, 13322.0f, 28.0f, 9776.0f, 310.0f, 0x4000, 0x0000 },
};

u32 D_09D63420_stage050[40] = {
    0x00000030, 0x4584A800, 0x43480000, 0x45F73000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45B54000, 0x42480000, 0x46629000,
    0x00006AAB, 0x00000033, 0x4584A800, 0x43480000,
    0x463D1000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x465DE000, 0xC35F0000,
    0x44F3C000, 0x00000000, 0x00000035, 0x467A0000,
    0x43480000, 0x44294000, 0x43FA0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x457DC000,
    0xC2C80000, 0x4601B000, 0x00004000, 0x00000000,
};

UnkRec40_A D_09D634C0_stage050[1] = {
    {
        0x00000002, 0x00000000, 0x00000000, 0x00000000,
        { 4065.7f, 586.6f, 11117.7f, 0.0f }, { 4049.8f, 586.6f, 8811.0f, 0.0f },
        0x0000001E, 0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63500_stage050 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage050, &D_09D63408_stage050, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 9, &D_09D63378_stage050,
    &D_09D633A8_stage050, &D_09D63420_stage050, 0, &D_09D634C0_stage050, 0x03, 0x03, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63548_stage050[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 2, 0x00, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
};

Unk09A4F060_0_48 D_09D63570_stage050 = {
    5, 0, D_09D63548_stage050, 0,
};

u32 D_09D6357C_stage050[1] = { 0 };

Unk089BE1B0_34 D_09D63580_stage050 = { 1, { 0 }, { 4615.0f, 0.0f, 10100.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 100, 0, 6 };

Unk089BE1B0_34 D_09D635D0_stage050 = { 1, { 0 }, { 16560.0f, 0.0f, 10710.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 100, 0, 7 };

Unk089BE530_34_8 D_09D63620_stage050 = { { 2500.0f, 0.0f, 10000.0f, 0.0f }, 9000000.0f };

UnkRec10 D_09D63640_stage050 = {
    { 8, 5, 1, { 0 }, &D_09D63620_stage050 },
    0,
};

u32 D_09D63650_stage050[12] = {
    0x46531800, 0xC2480000, 0x46166C00, 0x00000000,
    0x43A50000, 0x00000001, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
