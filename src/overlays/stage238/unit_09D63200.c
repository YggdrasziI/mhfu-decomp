/* unit_09D63200: module stage238 (ULES01213), data 0x09D63200-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63460_stage238;
extern u32 D_09D63200_stage238[28];
extern UnkRec20_A D_09D63270_stage238[1];
extern UnkRec40_A D_09D63290_stage238[1];
extern Unk09A4F060_0_54 D_09D63320_stage238;
extern Unk09A4F060_0_48_4 D_09D63340_stage238[6];
extern Unk09A4F060_0_5C D_09D63370_stage238;
extern Unk09A4F060_0_5C D_09D63390_stage238;
extern Unk09A4F060_0_5C D_09D633B0_stage238;
extern Unk09A4F060_0_5C D_09D633D0_stage238;
extern Unk09A4F060_0_5C D_09D633F0_stage238;
extern Unk09A4F060_0_5C D_09D63410_stage238;
extern Unk09A4F060_0_48_4 D_09D63430_stage238[6];
extern Unk09A4F060_0_C D_09D63970_stage238[];

u32 D_09D63200_stage238[28] = {
    0x000000EF, 0x461C4000, 0xC3FA0000, 0x45AF0000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4581B000, 0xC2A26666, 0x4664E800,
    0x00008000, 0x000000F1, 0x46192000, 0xC3FA0000,
    0x4680E800, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x44870000, 0x00000000,
    0x45898000, 0x000009F5, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D63270_stage238[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 10000.0f, -500.0f, 5600.0f, 0.0f },
    },
};

UnkRec40_A D_09D63290_stage238[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 10000.0f, -155.0f, 5600.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D632D0_stage238 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage238, 0, 1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage238,
        &D_09D63270_stage238, &D_09D63290_stage238, 0x00, 0x02, 0, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63320_stage238 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63340_stage238[6] = {
    { 2, 6, 0x80, 0x00, &D_09D63320_stage238 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_5C D_09D63370_stage238 = { 2, { 0 }, 1.9198622f, { 0 }, { 12150.0f, -50.0f, 10100.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63390_stage238 = { 2, { 0 }, 3.3510325f, { 0 }, { 12180.0f, -50.0f, 12580.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633B0_stage238 = { 2, { 0 }, 0.0f, { 0 }, { 8620.0f, -50.0f, 7970.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633D0_stage238 = { 2, { 0 }, 2.4434612f, { 0 }, { 8330.0f, -50.0f, 10400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633F0_stage238 = { 2, { 0 }, 0.5235988f, { 0 }, { 7150.0f, -50.0f, 11770.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63410_stage238 = { 2, { 0 }, 2.7052603f, { 0 }, { 11600.0f, -50.0f, 7300.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63430_stage238[6] = {
    { 4, 0, 0x80, 0x00, &D_09D63370_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D63390_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D633B0_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D633D0_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D633F0_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D63410_stage238 },
};

Unk09A4F060_0_48 D_09D63460_stage238 = {
    6, 6, D_09D63340_stage238, D_09D63430_stage238,
};
