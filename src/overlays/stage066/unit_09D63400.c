/* unit_09D63400: module stage066 (ULES01213), data 0x09D63400-0x09D63800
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

extern Unk09A4F060_0_48 D_09D635C0_stage066;
extern u32 D_09D63400_stage066[2];
extern u32 D_09D63408_stage066[12];
extern u32 D_09D63438_stage066[24];
extern UnkRec18_B D_09D63498_stage066[5];
extern UnkRec20_A D_09D63510_stage066[1];
extern Unk09A4F060_0_48_4 D_09D63578_stage066[8];
extern Unk09A4F060_0_48_4 D_09D635B8_stage066[1];

u32 D_09D63400_stage066[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63408_stage066[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x462BE000, 0x00020001,
};

u32 D_09D63438_stage066[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63498_stage066[5] = {
    { 0x0000, 0x0001, 2448.0f, 0.0f, 1180.0f, 150.0f, 0x0000, 0x0003 },
    { 0x0000, 0x0001, 1790.0f, 0.0f, 965.0f, 150.0f, 0x0000, 0x0006 },
    { 0x0000, 0x0005, 2340.0f, 0.0f, 640.0f, 100.0f, 0xC000, 0x0000 },
    { 0x0000, 0x0006, 2100.0f, 0.0f, 1300.0f, 80.0f, 0xE000, 0x0000 },
    { 0x0000, 0x000A, 1900.0f, 0.0f, 816.0f, 100.0f, 0x8000, 0x0000 },
};

UnkRec20_A D_09D63510_stage066[1] = {
    {
        0x00000000, 0x00000006, 0x00000010, 0x00000016,
        { 1893.0f, 44.0f, 1165.0f, 0.0f },
    },
};

UnkRec48_A D_09D63530_stage066 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63400_stage066, &D_09D63498_stage066, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63408_stage066,
    &D_09D63438_stage066, 0, &D_09D63510_stage066, 0, 0x00, 0x00, 5, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63578_stage066[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 4, 0x80, 0x0F, 0 },
    { 1, 0, 0x00, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
    { 1, 0, 0x80, 0x14, 0 },
    { 1, 0, 0x00, 0x15, 0 },
};

Unk09A4F060_0_48_4 D_09D635B8_stage066[1] = {
    { 19, 0, 0x80, 0x00, 0 },
};

Unk09A4F060_0_48 D_09D635C0_stage066 = {
    8, 1, D_09D63578_stage066, D_09D635B8_stage066,
};

u32 D_09D635CC_stage066[1] = { 0 };

Unk089BE1B0_34 D_09D635D0_stage066 = { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 512, 0, 13 };

Unk089BE4D0_34 D_09D63620_stage066 = { 2, 15, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } };

Unk089BE4D0_34 D_09D63650_stage066 = { 8, 14, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } };

Unk089BE4D0_34 D_09D63680_stage066 = { 2, 17, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } };

Unk089BE4D0_34 D_09D636B0_stage066 = { 5, 9, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 1893.0f, 44.0f, 1165.0f, 0.0f } };

u32 D_09D636E0_stage066[4] = {
    0x001D001C, 0x001F001E, 0x0000001F, 0x00000000,
};

u32 D_09D636F0_stage066[20] = {
    0x455AC000, 0x00000000, 0xC47A0000, 0x00000000,
    0x44F3C000, 0x42C80000, 0x4405C000, 0x00000000,
    0x44F3C000, 0x42C80000, 0x44374000, 0x00000000,
    0x45098000, 0x428C0000, 0x43F00000, 0x00000000,
    0x44F8C000, 0x428C0000, 0x43F28000, 0x00000000,
};

u32 D_09D63740_stage066[16] = {
    0x01000100, 0x01000101, 0x00010100, 0x01010100,
    0x00000100, 0x00010001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
