/* unit_09D63380: module stage048 (ULES01213), data 0x09D63380-0x09D63A80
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

typedef struct {
    Unk09A4F060_0_88 unk0;
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D638A0_stage048;
extern u32 D_09D63380_stage048[4];
extern u32 D_09D63390_stage048[4];
extern u32 D_09D633A0_stage048[6];
extern u32 D_09D633B8_stage048[2];
extern u32 D_09D633C0_stage048[2];
extern u32 D_09D633C8_stage048[6];
extern u32 D_09D633F8_stage048[6];
extern u32 D_09D63410_stage048[12];
extern u32 D_09D63440_stage048[24];
extern UnkRec18_B D_09D634A0_stage048[1];
extern u32 D_09D634B8_stage048[40];
extern Unk09A4F060_0_48_4 D_09D635A0_stage048[6];
extern Unk09A4F060_0_5C D_09D635D0_stage048;
extern Unk09A4F060_0_5C D_09D635F0_stage048;
extern Unk09A4F060_0_5C D_09D63610_stage048;
extern Unk09A4F060_0_5C D_09D63630_stage048;
extern Unk09A4F060_0_5C D_09D63650_stage048;
extern Unk09A4F060_0_5C D_09D63670_stage048;
extern f32 D_09D63690_stage048[96];
extern UnkRec10 D_09D63810_stage048;
extern Unk09A4F060_0_64 D_09D63820_stage048[2];
extern Unk09A4F060_0_64 D_09D6382C_stage048[2];
extern Unk09A4F060_0_48_4 D_09D63838_stage048[13];
extern Unk089BE1F0_1C D_09D638B0_stage048[4];
extern Vec D_09D63950_stage048[4];

u32 D_09D63380_stage048[4] = {
    0x091E0014, 0x030F020A, 0x0C050714, 0x000000FF,
};

u32 D_09D63390_stage048[4] = {
    0x091E0014, 0x030F020A, 0x0C050714, 0x000000FF,
};

u32 D_09D633A0_stage048[6] = {
    0x09140019, 0x020D0A05, 0x070D0310, 0x0E030C05,
    0x000000FF, 0x00000000,
};

u32 D_09D633B8_stage048[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633C0_stage048[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633C8_stage048[6] = {
    0x09140014, 0x020D0A08, 0x070D0310, 0x0E050C05,
    0x000000FF, 0x00000000,
};

void *D_09D633E0_stage048[6] = {
    D_09D63380_stage048, D_09D63390_stage048, D_09D633A0_stage048, D_09D633B8_stage048,
    D_09D633C0_stage048, D_09D633C8_stage048,
};

u32 D_09D633F8_stage048[6] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000020,
    0x00000020, 0x00000001,
};

u32 D_09D63410_stage048[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x46947000, 0x469C4000, 0x00020001,
};

u32 D_09D63440_stage048[24] = {
    0x3F800000, 0x3F75C28F, 0x3F6B851F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D634A0_stage048[1] = {
    { 0x0000, 0x0017, 12000.0f, 20.0f, 10200.0f, 150.0f, 0x4000, 0x0000 },
};

u32 D_09D634B8_stage048[40] = {
    0x00000031, 0x4525A000, 0xC3FA0000, 0x45098000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x463B8000, 0x00000000, 0x45DE8000,
    0x0000E000, 0x00000032, 0x4587F000, 0xC3FA0000,
    0x4681B000, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45884800, 0x44128000,
    0x460A6400, 0x00000000, 0x00000038, 0x43FA0000,
    0xC3FA0000, 0x46192000, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x45960000,
    0x44610000, 0x45C1C000, 0x00001C72, 0x00000000,
};

UnkRec48_A D_09D63558_stage048 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D633F8_stage048, &D_09D634A0_stage048, 0,
    0x0004, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 8, &D_09D63410_stage048,
    &D_09D63440_stage048, &D_09D634B8_stage048, 0, 0, 0x00, 0x03, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D635A0_stage048[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 2, 0x00, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_5C D_09D635D0_stage048 = { 2, { 0 }, 0.0f, { 0 }, { 4382.0f, 0.0f, 8617.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635F0_stage048 = { 2, { 0 }, 1.7453294f, { 0 }, { 10440.0f, 0.0f, 13460.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63610_stage048 = { 2, { 0 }, 0.43633235f, { 0 }, { 6750.0f, 0.0f, 12400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63630_stage048 = { 2, { 0 }, 0.7853982f, { 0 }, { 4880.0f, 0.0f, 4600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63650_stage048 = { 2, { 0 }, 0.0f, { 0 }, { 11340.0f, 0.0f, 13240.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63670_stage048 = { 2, { 0 }, 1.6580629f, { 0 }, { 6030.0f, 0.0f, 9750.0f, 0.0f } };

f32 D_09D63690_stage048[96] = {
    6750.0f, 0.0f, 5750.0f, 0.0f, 7750.0f, 0.0f, 5750.0f, 0.0f,
    8750.0f, 0.0f, 5750.0f, 0.0f, 9750.0f, 0.0f, 5750.0f, 0.0f,
    6750.0f, 0.0f, 6750.0f, 0.0f, 7750.0f, 0.0f, 6750.0f, 0.0f,
    8750.0f, 0.0f, 6750.0f, 0.0f, 9750.0f, 0.0f, 6750.0f, 0.0f,
    6750.0f, 0.0f, 7750.0f, 0.0f, 7750.0f, 0.0f, 7750.0f, 0.0f,
    8750.0f, 0.0f, 7750.0f, 0.0f, 9750.0f, 0.0f, 7750.0f, 0.0f,
    6750.0f, 0.0f, 8750.0f, 0.0f, 7750.0f, 0.0f, 8750.0f, 0.0f,
    8750.0f, 0.0f, 8750.0f, 0.0f, 9750.0f, 0.0f, 8750.0f, 0.0f,
    6750.0f, 0.0f, 9750.0f, 0.0f, 7750.0f, 0.0f, 9750.0f, 0.0f,
    8750.0f, 0.0f, 9750.0f, 0.0f, 9750.0f, 0.0f, 9750.0f, 0.0f,
    6750.0f, 0.0f, 10750.0f, 0.0f, 7750.0f, 0.0f, 10750.0f, 0.0f,
    8750.0f, 0.0f, 10750.0f, 0.0f, 9750.0f, 0.0f, 10750.0f, 0.0f,
};

UnkRec10 D_09D63810_stage048 = {
    { 24, 15, 16, 710.0f, D_09D63690_stage048 },
    0,
};

Unk09A4F060_0_64 D_09D63820_stage048[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x200 },
};

Unk09A4F060_0_64 D_09D6382C_stage048[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x200 },
};

Unk09A4F060_0_48_4 D_09D63838_stage048[13] = {
    { 15, 0, 0x80, 0x00, &D_09D63810_stage048.unk0 },
    { 4, 0, 0x80, 0x09, &D_09D635D0_stage048 },
    { 4, 0, 0x80, 0x09, &D_09D635F0_stage048 },
    { 4, 0, 0x80, 0x09, &D_09D63610_stage048 },
    { 4, 0, 0x80, 0x09, &D_09D63630_stage048 },
    { 4, 0, 0x80, 0x0A, &D_09D63650_stage048 },
    { 4, 0, 0x80, 0x0A, &D_09D63670_stage048 },
    { 1, 2, 0x00, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 6, 0, 0x00, 0x0B, D_09D63820_stage048 },
    { 6, 0, 0x00, 0x0C, (char *)D_09D63820_stage048 + 6 },
    { 6, 0, 0x00, 0x0D, D_09D6382C_stage048 },
    { 6, 0, 0x00, 0x0E, (char *)D_09D6382C_stage048 + 6 },
};

Unk09A4F060_0_48 D_09D638A0_stage048 = {
    6, 13, D_09D635A0_stage048, D_09D63838_stage048,
};

u32 D_09D638AC_stage048[1] = { 0 };

Unk089BE1F0_1C D_09D638B0_stage048[4] = {
    { { -3500.0f, 2500.0f, 4800.0f, 0.0f }, 5000.0f, { 0 } },
    { { 4900.0f, 3000.0f, -3300.0f, 0.0f }, 5000.0f, { 0 } },
    { { -4100.0f, 5200.0f, -1450.0f, 0.0f }, 1500.0f, { 0 } },
    { { 7650.0f, 350.0f, 9300.0f, 0.0f }, 500.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63930_stage048 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 4, 0, 4, { 0 }, D_09D638B0_stage048 };

Vec D_09D63950_stage048[4] = {
    { 6200.0f, 54.0f, 5500.0f, 0.0f },
    { 7500.0f, 56.0f, 7000.0f, 0.0f },
    { 9400.0f, 54.0f, 8300.0f, 0.0f },
    { 5600.0f, 54.0f, 11300.0f, 0.0f },
};

Unk089BE390_34 D_09D63990_stage048 = { 1, 1000.0f, 20, 15, 10, 19, 4, { 0 }, D_09D63950_stage048, { 0 }, { 6200.0f, 54.0f, 5500.0f, 0.0f } };

u32 D_09D639C0_stage048[16] = {
    0x463E3C00, 0xC1A00000, 0x461FA800, 0x00000000,
    0x43A50000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
