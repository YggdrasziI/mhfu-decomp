/* unit_09D63280: module stage242 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE1F0_34 unk0[3];
    u32 unk60[4]; /* zero, read by no code */
} UnkRec70;

extern Unk09A4F060_0_48 D_09D63500_stage242;
extern u32 D_09D63280_stage242[16];
extern UnkRec20_A D_09D632C0_stage242[4];
extern Unk09A4F060_0_54 D_09D63390_stage242;
extern Unk09A4F060_0_70 D_09D633B0_stage242;
extern Unk09A4F060_0_48_4 D_09D633D0_stage242[7];
extern Unk09A4F060_0_6C D_09D63410_stage242;
extern Unk09A4F060_0_5C D_09D63430_stage242;
extern Unk09A4F060_0_5C D_09D63450_stage242;
extern Unk09A4F060_0_5C D_09D63470_stage242;
extern Unk09A4F060_0_70 D_09D63490_stage242;
extern Unk09A4F060_0_70 D_09D634B0_stage242;
extern Unk09A4F060_0_48_4 D_09D634D0_stage242[6];
extern Unk09A4F060_0_C D_09D63A70_stage242[];

u32 D_09D63280_stage242[16] = {
    0x000000F6, 0x4627F800, 0xC51C4000, 0x4644B800,
    0x43C80000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46002000, 0x00000000, 0x45866000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D632C0_stage242[4] = {
    { 0x0000000A, 0x00000006, 0x00000050, 0x0000000B, { 3350.0f, 0.0f, 0.0f, 0.0f } },
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 6450.0f, 0.0f, 2400.0f, 0.0f },
    },
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 10200.0f, 0.0f, 3400.0f, 0.0f },
    },
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 14050.0f, 0.0f, 2900.0f, 0.0f },
    },
};

UnkRec50_B D_09D63340_stage242 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63A70_stage242, 0, -1, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage242,
        &D_09D632C0_stage242, 0, 0x02, 0x01, 0, 0x04, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63390_stage242 = { 2, { 0 }, 0x4000, { 0 }, { 4090.0f, 0.0f, -2710.0f, 0.0f } };

Unk09A4F060_0_70 D_09D633B0_stage242 = { 8, 0, 0x100, { 0 }, { 0 }, { 4090.0f, 0.0f, -2710.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D633D0_stage242[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x80, 0x01, &D_09D63390_stage242 },
    { 9, 0, 0x00, 0x02, &D_09D633B0_stage242 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

u32 D_09D63408_stage242[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_6C D_09D63410_stage242 = { 10, 32, 0, 128, { 0 }, { 10900.0f, 0.0f, -6560.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63430_stage242 = { 1, { 0 }, 0.2617994f, { 0 }, { 10800.0f, -300.0f, 6940.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63450_stage242 = { 1, { 0 }, 0.2617994f, { 0 }, { 10800.0f, -800.0f, 8890.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63470_stage242 = { 1, { 0 }, 0.2617994f, { 0 }, { 10800.0f, -1350.0f, 10790.0f, 0.0f } };

Unk09A4F060_0_70 D_09D63490_stage242 = { 8, 16, 0, { 0 }, { 0 }, { 10900.0f, 0.0f, -6560.0f, 0.0f } };

Unk09A4F060_0_70 D_09D634B0_stage242 = { 0, 0, 128, { 0 }, { 0 }, { 11000.0f, -560.0f, 9500.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D634D0_stage242[6] = {
    { 8, 0, 0x80, 0x00, &D_09D63410_stage242 },
    { 4, 0, 0x80, 0x01, &D_09D63430_stage242 },
    { 4, 0, 0x80, 0x01, &D_09D63450_stage242 },
    { 4, 0, 0x80, 0x01, &D_09D63470_stage242 },
    { 9, 0, 0x00, 0x02, &D_09D63490_stage242 },
    { 9, 0, 0x80, 0x04, &D_09D634B0_stage242 },
};

Unk09A4F060_0_48 D_09D63500_stage242 = {
    7, 6, D_09D633D0_stage242, D_09D634D0_stage242,
};

u32 D_09D6350C_stage242[1] = { 0 };

UnkRec70 D_09D63510_stage242 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
