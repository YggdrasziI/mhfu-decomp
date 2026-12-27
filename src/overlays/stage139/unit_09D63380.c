/* unit_09D63380: module stage139 (ULES01213), data 0x09D63380-0x09D63880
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

/* Spots of descriptor field 0x10 (UnkRec18_B) followed by 0x8 bytes
 * under the same label that no code proves: kept raw. */
typedef struct {
    UnkRec18_B unk0[6];
    u32 unk90[2];
} UnkRec98;

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63688_stage139;
extern u32 D_09D63380_stage139[2];
extern u32 D_09D63388_stage139[12];
extern u32 D_09D633B8_stage139[24];
extern UnkRec98 D_09D63418_stage139;
extern UnkRec20_A D_09D634B0_stage139[4];
extern Unk09A4F060_0_48_4 D_09D63578_stage139[15];
extern UnkRec10 D_09D635F0_stage139;
extern Unk09A4F060_0_54 D_09D63600_stage139;
extern Unk09A4F060_0_54 D_09D63620_stage139;
extern Unk09A4F060_0_54 D_09D63640_stage139;
extern Unk09A4F060_0_48_4 D_09D63660_stage139[5];
extern Unk089BE1F0_1C D_09D636A0_stage139[4];

u32 D_09D63380_stage139[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63388_stage139[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x462BE000, 0x00020001,
};

u32 D_09D633B8_stage139[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec98 D_09D63418_stage139 = {
    {
        { 0x0000, 0x0002, 9562.0f, -919.0f, 8376.0f, 500.0f, 0x0000, 0x0002 },
        { 0x0000, 0x0002, 10840.0f, 0.0f, 12340.0f, 500.0f, 0x0000, 0x0002 },
        { 0x0000, 0x0003, 8314.0f, -700.0f, 9748.0f, 300.0f, 0x0000, 0x0004 },
        { 0x0000, 0x0001, 10270.0f, -200.0f, 11420.0f, 300.0f, 0x0000, 0x0002 },
        { 0x0000, 0x0001, 9126.0f, -700.0f, 9130.0f, 200.0f, 0x0000, 0x0004 },
        { 0x0000, 0x0001, 12283.0f, -110.0f, 11787.0f, 500.0f, 0x0000, 0x0008 },
    },
    { 0x00000000, 0x00000000 },
};

UnkRec20_A D_09D634B0_stage139[4] = {
    {
        0x00000000, 0x00000006, 0x00000010, 0x00000016,
        { 10509.0f, -730.0f, 8533.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000011, 0x00000016,
        { 9640.0f, -850.0f, 10440.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000012, 0x00000016,
        { 8800.0f, -850.0f, 10170.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000000D, 0x00000016,
        { 12280.0f, -150.0f, 11450.0f, 0.0f },
    },
};

UnkRec48_A D_09D63530_stage139 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage139, &D_09D63418_stage139, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63388_stage139,
    &D_09D633B8_stage139, 0, &D_09D634B0_stage139, 0, 0x00, 0x00, 6, 0x04, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63578_stage139[15] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0xC0, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 2, 0x80, 0x01, 0 },
    { 1, 2, 0x00, 0x02, 0 },
    { 1, 0, 0xA0, 0x03, 0 },
};

UnkRec10 D_09D635F0_stage139 = {
    {
        { 0, 0x100, 0 },
        { 8, 80, 0 },
    },
    0,
};

Unk09A4F060_0_54 D_09D63600_stage139 = { 2, { 0 }, 0x4000, { 0 }, { 6018.0f, 0.0f, -15507.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63620_stage139 = { 2, { 0 }, 0x200, { 0 }, { 12428.0f, -45.0f, 11769.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63640_stage139 = { 4, { 0 }, 0x200, { 0 }, { 12340.0f, -140.0f, 11474.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63660_stage139[5] = {
    { 6, 0, 0x00, 0x00, D_09D635F0_stage139.unk0 },
    { 2, 0, 0x00, 0x01, &D_09D63600_stage139 },
    { 2, 0, 0x80, 0x02, &D_09D63620_stage139 },
    { 2, 0, 0x80, 0x03, &D_09D63640_stage139 },
    { 6, 0, 0x00, 0x0A, (char *)D_09D635F0_stage139.unk0 + 6 },
};

Unk09A4F060_0_48 D_09D63688_stage139 = {
    15, 5, D_09D63578_stage139, D_09D63660_stage139,
};

u32 D_09D63694_stage139[3] = { 0 };

Unk089BE1F0_1C D_09D636A0_stage139[4] = {
    { { 10815.0f, -550.0f, 9075.0f, 0.0f }, 300.0f, { 0 } },
    { { 11120.0f, -520.0f, 9260.0f, 0.0f }, 300.0f, { 0 } },
    { { 11365.0f, -500.0f, 9415.0f, 0.0f }, 300.0f, { 0 } },
    { { 10950.0f, -530.0f, 9160.0f, 0.0f }, 300.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63720_stage139 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 0.5f, 18, 0, 3, { 0 }, D_09D636A0_stage139 };

Unk089BE4D0_34 D_09D63740_stage139 = { 5, 9, { 0 }, { 2.0f, 2.0f, 2.0f, 0.0f }, { 10509.0f, -730.0f, 8533.0f, 0.0f } };

Unk089BB13C_34 D_09D63770_stage139[3] = {
    { 4, { 0 }, 6, 1024, { 0 }, { { 13720.0f, -530.0f, 11760.0f, 0.0f }, { 12430.0f, -20.0f, 11760.0f, 0.0f } } },
    { 0, { 0 }, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } },
    { 0, { 0 }, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } },
};
