/* unit_09D63380: module stage110 (ULES01213), data 0x09D63380-0x09D63880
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
#include "unk_vec.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D636F8_stage110;
extern u32 D_09D63380_stage110[4];
extern u32 D_09D63390_stage110[4];
extern u32 D_09D633A0_stage110[6];
extern u32 D_09D633B8_stage110[4];
extern u32 D_09D633C8_stage110[2];
extern u32 D_09D633D0_stage110[6];
extern u32 D_09D63400_stage110[4];
extern u32 D_09D63410_stage110[12];
extern u32 D_09D63440_stage110[24];
extern UnkRec18_B D_09D634A0_stage110[4];
extern u32 D_09D63500_stage110[40];
extern UnkRec20_A D_09D635A0_stage110[2];
extern Unk09A4F060_0_48_4 D_09D63628_stage110[5];
extern Unk09A4F060_0_64 D_09D63650_stage110[2];
extern Unk09A4F060_0_64 D_09D6365C_stage110[2];
extern UnkRec8 D_09D63668_stage110;
extern Unk09A4F060_0_54 D_09D63670_stage110;
extern Unk09A4F060_0_54 D_09D63690_stage110;
extern Unk09A4F060_0_48_4 D_09D636B0_stage110[9];
extern Unk089BE1F0_1C D_09D63710_stage110[4];

u32 D_09D63380_stage110[4] = {
    0x090F000F, 0x04170118, 0x070A030A, 0x00FF0B03,
};

u32 D_09D63390_stage110[4] = {
    0x090F000F, 0x04170118, 0x070A030A, 0x00FF0B03,
};

u32 D_09D633A0_stage110[6] = {
    0x090A0014, 0x01120A05, 0x030B0412, 0x0D070708,
    0x00FF0B03, 0x00000000,
};

u32 D_09D633B8_stage110[4] = {
    0x060F0414, 0x1D19070F, 0x00FF1E19, 0x00000000,
};

u32 D_09D633C8_stage110[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633D0_stage110[6] = {
    0x090A0012, 0x01120A05, 0x030B0412, 0x0D070708,
    0x00FF0B05, 0x00000000,
};

void *D_09D633E8_stage110[6] = {
    D_09D63380_stage110, D_09D63390_stage110, D_09D633A0_stage110, D_09D633B8_stage110,
    D_09D633C8_stage110, D_09D633D0_stage110,
};

u32 D_09D63400_stage110[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63410_stage110[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46322000, 0x00000000,
    0x46309000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D63440_stage110[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3ED70A3D, 0x3EE147AE, 0x00000000,
    0x3E99999A, 0x3EA3D70A, 0x3EE147AE, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E75C28F, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
};

UnkRec18_B D_09D634A0_stage110[4] = {
    { 0x0000, 0x0017, 11400.0f, -50.0f, 13740.0f, 400.0f, 0xE000, 0x0000 },
    { 0x0000, 0x0018, 9900.0f, -100.0f, 12170.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 11132.0f, 0.0f, 13014.0f, 300.0f, 0xDB07, 0x0000 },
    { 0x0000, 0x0021, 10736.0f, -100.0f, 12190.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63500_stage110[40] = {
    0x0000006F, 0x465F7000, 0xC37A0000, 0x46309000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460B1800, 0x00000000, 0x46298000,
    0x00006000, 0x00000072, 0x45E74000, 0xC37A0000,
    0x464B2000, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45F55000, 0xC2480000,
    0x465AC000, 0x00008000, 0x00000073, 0x462BE000,
    0x45192000, 0x45EA6000, 0x43C80000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x4668D000,
    0xC2480000, 0x46309000, 0x0000A000, 0x00000000,
};

UnkRec20_A D_09D635A0_stage110[2] = {
    {
        0x00000020, 0x00000006, 0x00000049, 0x0000000B,
        { 12854.0f, -59.0f, 17594.0f, 0.0f },
    },
    {
        0x00000020, 0x00000006, 0x0000004A, 0x0000000B,
        { 5847.0f, -74.0f, 16051.0f, 0.0f },
    },
};

UnkRec48_A D_09D635E0_stage110 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63400_stage110, &D_09D634A0_stage110, -1,
    0x0005, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63410_stage110,
    &D_09D63440_stage110, &D_09D63500_stage110, &D_09D635A0_stage110, 0, 0x00, 0x03, 4,
    0x02, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63628_stage110[5] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

Unk09A4F060_0_64 D_09D63650_stage110[2] = {
    { 0, 0x200, 0 },
    { 0, 128, 0 },
};

Unk09A4F060_0_64 D_09D6365C_stage110[2] = {
    { 0, 32, 0 },
    { 0, 0x100, 0x200 },
};

UnkRec8 D_09D63668_stage110 = {
    { 0, 128, 0 },
    0,
};

Unk09A4F060_0_54 D_09D63670_stage110 = { 2, { 0 }, 0x400, { 0 }, { 10360.0f, 4633.0f, 12444.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63690_stage110 = { 2, { 0 }, 0x4000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D636B0_stage110[9] = {
    { 2, 0, 0x80, 0x0B, &D_09D63670_stage110 },
    { 2, 0, 0x00, 0x00, &D_09D63690_stage110 },
    { 6, 0, 0x00, 0x04, D_09D63650_stage110 },
    { 6, 0, 0x00, 0x06, (char *)D_09D63650_stage110 + 6 },
    { 6, 0, 0x00, 0x07, D_09D6365C_stage110 },
    { 6, 0, 0x00, 0x08, (char *)D_09D6365C_stage110 + 6 },
    { 6, 0, 0x00, 0x09, &D_09D63668_stage110.unk0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 6, 0, 0x00, 0x0C, (char *)D_09D6365C_stage110 + 6 },
};

Unk09A4F060_0_48 D_09D636F8_stage110 = {
    5, 9, D_09D63628_stage110, D_09D636B0_stage110,
};

u32 D_09D63704_stage110[3] = { 0 };

Unk089BE1F0_1C D_09D63710_stage110[4] = {
    { { 10050.0f, 2830.0f, 8040.0f, 0.0f }, 1000.0f, { 0 } },
    { { 10100.0f, 2010.0f, 6900.0f, 0.0f }, 2000.0f, { 0 } },
    { { 7910.0f, 240.0f, 12070.0f, 0.0f }, 1000.0f, { 0 } },
    { { 7700.0f, -710.0f, 10800.0f, 0.0f }, 2000.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63790_stage110 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 5, 0, 4, { 0 }, D_09D63710_stage110 };

Vec D_09D637B0_stage110[3] = {
    { 6441.7f, -99.0f, 14894.0f, 0.0f },
    { 9966.6f, -94.0f, 14930.9f, 0.0f },
    { 12873.9f, -115.0f, 13898.7f, 0.0f },
};

u32 D_09D637E0_stage110[8] = {
    0x46302933, 0xC2D60000, 0x465CC466, 0x00000000,
    0x43C30000, 0x00000000, 0x00000005, 0x00000000,
};
