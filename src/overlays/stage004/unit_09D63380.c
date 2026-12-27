/* unit_09D63380: module stage004 (ULES01213), data 0x09D63380-0x09D63880
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE370_34 unk0[7];
    u32 unk8C; /* zero, read by no code */
} UnkRec90;

extern Unk09A4F060_0_48 D_09D63728_stage004;
extern u32 D_09D63380_stage004[4];
extern u32 D_09D63390_stage004[12];
extern u32 D_09D633C0_stage004[24];
extern UnkRec18_B D_09D63420_stage004[1];
extern u32 D_09D63438_stage004[78];
extern UnkRec20_A D_09D63570_stage004[2];
extern UnkRec40_A D_09D635B0_stage004[1];
extern Unk09A4F060_0_54 D_09D63640_stage004;
extern Unk09A4F060_0_48_4 D_09D63660_stage004[7];
extern Unk09A4F060_0_54 D_09D636A0_stage004;
extern u32 D_09D636C0_stage004[4];
extern u32 D_09D636D0_stage004[4];
extern u32 D_09D636E0_stage004[4];
extern u32 D_09D636F0_stage004[4];
extern Unk09A4F060_0_48_4 D_09D63700_stage004[5];

u32 D_09D63380_stage004[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage004[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633C0_stage004[24] = {
    0x3F666666, 0x3F800000, 0x3F666666, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F333333, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

UnkRec18_B D_09D63420_stage004[1] = {
    { 0x0000, 0x0017, 9500.0f, -50.0f, 6900.0f, 200.0f, 0x8000, 0x0000 },
};

u32 D_09D63438_stage004[78] = {
    0x00000016, 0x461AB000, 0x437A0000, 0x4636D000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x466BF000, 0x449F6000, 0x45228000,
    0x0000F1C7, 0x00000003, 0x4684D000, 0x00000000,
    0x46147000, 0x44160000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x461C9000, 0xC3160000,
    0x45FD2000, 0x00002000, 0x00000005, 0x45BA9000,
    0x00000000, 0x4601B000, 0x43FA0000, 0x44480000,
    0x00000000, 0x00000000, 0x00000000, 0x45E42000,
    0xC2480000, 0x45BB8000, 0x00000000, 0x00000013,
    0x465AC000, 0x00000000, 0x464CB000, 0x44160000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x464B2000, 0xC2F00000, 0x45898000, 0x0000D8E4,
    0x00000017, 0x45A8C000, 0xC3480000, 0x462BE000,
    0x44160000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46271000, 0xC2480000, 0x45A23800,
    0x0000F777, 0x00000005, 0x45B86000, 0xC2C80000,
    0x45DAC000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45BB8000, 0xC2C80000,
    0x45BEA000, 0x00001C72,
};

UnkRec20_A D_09D63570_stage004[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001C,
        { 9900.0f, 250.0f, 12000.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 5400.0f, -200.0f, 11000.0f, 0.0f },
    },
};

UnkRec40_A D_09D635B0_stage004[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 5700.0f, 0.0f, 8300.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D635F0_stage004 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage004, &D_09D63420_stage004,
        0, 0x000B, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 10, &D_09D63390_stage004,
        &D_09D633C0_stage004, &D_09D63438_stage004, &D_09D63570_stage004,
        &D_09D635B0_stage004, 0x00, 0x06, 1, 0x02, 0x01, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63640_stage004 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63660_stage004[7] = {
    { 2, 6, 0x00, 0x00, &D_09D63640_stage004 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

u32 D_09D63698_stage004[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_54 D_09D636A0_stage004 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

u32 D_09D636C0_stage004[4] = {
    0x45FA0000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D636D0_stage004[4] = {
    0x461C4000, 0x00000000, 0x46147000, 0x00000000,
};

u32 D_09D636E0_stage004[4] = {
    0x463B8000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D636F0_stage004[4] = {
    0x465AC000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63700_stage004[5] = {
    { 2, 0, 0x00, 0x03, &D_09D636A0_stage004 },
    { 3, 0, 0xE0, 0x08, &D_09D636C0_stage004 },
    { 3, 0, 0xE0, 0x08, &D_09D636D0_stage004 },
    { 3, 0, 0xE0, 0x08, &D_09D636E0_stage004 },
    { 3, 0, 0xE0, 0x08, &D_09D636F0_stage004 },
};

Unk09A4F060_0_48 D_09D63728_stage004 = {
    7, 5, D_09D63660_stage004, D_09D63700_stage004,
};

u32 D_09D63734_stage004[3] = { 0 };

Vec D_09D63740_stage004[3] = {
    { 15784.0f, -50.0f, 5460.4f, 0.0f },
    { 11005.6f, -50.0f, 4994.1f, 0.0f },
    { 6799.6f, -30.0f, 4959.5f, 0.0f },
};

UnkRec90 D_09D63770_stage004 = {
    {
        { 11, 7, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    0,
};
