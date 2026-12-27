/* unit_09D63400: module stage264 (ULES01213), data 0x09D63400-0x09D63B80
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
    Unk089BE690_34 unk0;
    u32 unk30[8]; /* zero, read by no code */
} UnkRec50;

extern Unk09A4F060_0_48 D_09D639A0_stage264;
extern u32 D_09D63400_stage264[2];
extern u32 D_09D63408_stage264[12];
extern u32 D_09D63438_stage264[24];
extern u32 D_09D63498_stage264[54];
extern UnkRec20_A D_09D63570_stage264[3];
extern Unk09A4F060_0_48_4 D_09D63618_stage264[22];
extern Unk09A4F060_0_5C D_09D636D0_stage264;
extern Unk09A4F060_0_5C D_09D636F0_stage264;
extern Unk09A4F060_0_5C D_09D63710_stage264;
extern Unk09A4F060_0_5C D_09D63730_stage264;
extern Unk09A4F060_0_5C D_09D63750_stage264;
extern Unk09A4F060_0_5C D_09D63770_stage264;
extern Unk09A4F060_0_5C D_09D63790_stage264;
extern Unk09A4F060_0_5C D_09D637B0_stage264;
extern Unk09A4F060_0_5C D_09D637D0_stage264;
extern Unk09A4F060_0_5C D_09D637F0_stage264;
extern Unk09A4F060_0_5C D_09D63810_stage264;
extern Unk09A4F060_0_5C D_09D63830_stage264;
extern Unk09A4F060_0_5C D_09D63850_stage264;
extern Unk09A4F060_0_5C D_09D63870_stage264;
extern Unk09A4F060_0_5C D_09D63890_stage264;
extern Unk09A4F060_0_5C D_09D638B0_stage264;
extern Unk09A4F060_0_5C D_09D638D0_stage264;
extern Unk09A4F060_0_5C D_09D638F0_stage264;
extern Unk09A4F060_0_48_4 D_09D63910_stage264[18];

u32 D_09D63400_stage264[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63408_stage264[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63438_stage264[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63498_stage264[54] = {
    0x00000104, 0x45A0F000, 0xC2C80000, 0x46138000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x464A5800, 0xC1000000, 0x46201400,
    0x0000BC72, 0x00000106, 0x46697000, 0xC2C80000,
    0x460A2000, 0x44160000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4628D400, 0x00000000,
    0x4643C800, 0x00004AAB, 0x00000107, 0x463B5800,
    0xC2C80000, 0x46423800, 0x43960000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x463C7000,
    0xC1100000, 0x45B09000, 0x0000EAAB, 0x00000109,
    0x45E3D000, 0xC2C80000, 0x46377000, 0x43960000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x46386000, 0xC20C0000, 0x460E4400, 0x0000D1C7,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D63570_stage264[3] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 5100.0f, 0.0f, 9500.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001C,
        { 11900.0f, 0.0f, 12400.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001C,
        { 14500.0f, 12.0f, 8800.0f, 0.0f },
    },
};

UnkRec48_A D_09D635D0_stage264 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63400_stage264, 0, 1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 0, &D_09D63408_stage264, &D_09D63438_stage264,
    &D_09D63498_stage264, &D_09D63570_stage264, 0, 0x00, 0x04, 0, 0x03, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63618_stage264[22] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 2, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x00, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
    { 1, 0, 0x80, 0x14, 0 },
    { 1, 0, 0x80, 0x15, 0 },
};

u32 D_09D636C8_stage264[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D636D0_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 8700.0f, 0.0f, 9400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636F0_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 7400.0f, 0.0f, 10300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63710_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 8600.0f, 0.0f, 8200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63730_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 10800.0f, 0.0f, 8600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63750_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 11000.0f, 0.0f, 11200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63770_stage264 = { 2, { 0 }, 1.5707964f, { 0 }, { 10800.0f, 0.0f, 10600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63790_stage264 = { 2, { 0 }, 3.1415927f, { 0 }, { 11100.0f, 0.0f, 9100.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637B0_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 11200.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637D0_stage264 = { 2, { 0 }, 3.1415927f, { 0 }, { 10900.0f, 0.0f, 7500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637F0_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 7300.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63810_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 8200.0f, 0.0f, 7700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63830_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 7900.0f, 0.0f, 10100.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63850_stage264 = { 2, { 0 }, 5.4977875f, { 0 }, { 10500.0f, 0.0f, 11100.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63870_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 12600.0f, 0.0f, 10700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63890_stage264 = { 2, { 0 }, 0.0f, { 0 }, { 13300.0f, 0.0f, 7900.0f, 0.0f } };

Unk09A4F060_0_5C D_09D638B0_stage264 = { 2, { 0 }, 5.2359877f, { 0 }, { 13000.0f, 0.0f, 7300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D638D0_stage264 = { 2, { 0 }, 4.1887903f, { 0 }, { 12700.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D638F0_stage264 = { 2, { 0 }, 4.4505897f, { 0 }, { 9500.0f, 1500.0f, 6800.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63910_stage264[18] = {
    { 4, 0, 0x80, 0x08, &D_09D636D0_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D636F0_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D63710_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D63730_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D63750_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D63770_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D63790_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D637B0_stage264 },
    { 4, 0, 0x80, 0x08, &D_09D637D0_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D637F0_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D63810_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D63830_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D63850_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D63870_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D63890_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D638B0_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D638D0_stage264 },
    { 4, 0, 0x80, 0x09, &D_09D638F0_stage264 },
};

Unk09A4F060_0_48 D_09D639A0_stage264 = {
    22, 18, D_09D63618_stage264, D_09D63910_stage264,
};

u32 D_09D639AC_stage264[1] = { 0 };

Unk089BE1F0_34 D_09D639B0_stage264 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 7, 128, 0, { 0 }, 0 };

Unk089BE410_34 D_09D639D0_stage264 = { 6, { 0 }, 10, { 0 }, { 10300.0f, 60.0f, 11500.0f, 0.0f } };

Unk089BE410_34 D_09D639F0_stage264 = { 6, { 0 }, 10, { 0 }, { 11000.0f, 50.0f, 8800.0f, 0.0f } };

Unk089BE410_34 D_09D63A10_stage264 = { 6, { 0 }, 10, { 0 }, { 10900.0f, 90.0f, 11100.0f, 0.0f } };

Vec D_09D63A30_stage264[5] = {
    { 13300.0f, 650.0f, 11500.0f, 0.0f },
    { 13600.0f, 500.0f, 11700.0f, 0.0f },
    { 13600.0f, 540.0f, 10900.0f, 0.0f },
    { 14200.0f, 800.0f, 12000.0f, 0.0f },
    { 10000.0f, 700.0f, 13000.0f, 0.0f },
};

Unk089BE690_34 D_09D63A80_stage264 = { 5, { 0 }, { 9600.0f, 100.0f, 11500.0f, 0.0f }, { 1000.0f, 200.0f, 400.0f, 0.0f } };

UnkRec50 D_09D63AB0_stage264 = {
    { 5, { 0 }, { 9800.0f, 20.0f, 11000.0f, 0.0f }, { 400.0f, 130.0f, 1100.0f, 0.0f } },
    { 0 },
};
