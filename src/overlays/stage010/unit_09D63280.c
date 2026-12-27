/* unit_09D63280: module stage010 (ULES01213), data 0x09D63280-0x09D63600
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
#include "unk_vec.h"
#include "unk_effects.h"

extern Unk09A4F060_0_48 D_09D634D0_stage010;
extern u32 D_09D63280_stage010[2];
extern u32 D_09D63288_stage010[12];
extern u32 D_09D632B8_stage010[24];
extern UnkRec18_B D_09D63318_stage010[3];
extern u32 D_09D63360_stage010[66];
extern Unk09A4F060_0_48_4 D_09D634B0_stage010[4];
extern Vec D_09D634E0_stage010[4];

u32 D_09D63280_stage010[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage010[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x459C4000, 0x00000000,
    0x45EA6000, 0x44FA0000, 0x451C4000, 0x00020001,
};

u32 D_09D632B8_stage010[24] = {
    0x3F400000, 0x3F400000, 0x3F400000, 0x00000000,
    0x3F400000, 0x3F400000, 0x3F400000, 0x00000000,
    0x3EB33333, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3EB33333, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3F0CCCCD, 0x3F0CCCCD, 0x3F0CCCCD, 0x00000000,
    0x3F0CCCCD, 0x3F0CCCCD, 0x3F0CCCCD, 0x00000000,
};

UnkRec18_B D_09D63318_stage010[3] = {
    { 0x0000, 0x001E, 4830.0f, 1.0f, 6540.0f, 300.0f, 0x8000, 0x0000 },
    { 0x0000, 0x0018, 4910.0f, -12.0f, 7270.0f, 180.0f, 0x7000, 0x0000 },
    { 0x0000, 0x0021, 5560.0f, -12.0f, 7270.0f, 150.0f, 0x0000, 0x0000 },
};

u32 D_09D63360_stage010[66] = {
    0x0000000B, 0x45674000, 0xC1A00000, 0x45FBE000,
    0x43FA0000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x46723000, 0x00000000, 0x46BAB800,
    0x00000000, 0x0000000E, 0x45C80000, 0xC1A00000,
    0x45DDE000, 0x43960000, 0x43960000, 0x00000000,
    0x00000000, 0x00000000, 0x46354000, 0x43C50000,
    0x464B2000, 0x0000638E, 0x0000001C, 0x45A28000,
    0xC1A00000, 0x46115000, 0x43480000, 0x43480000,
    0x00000000, 0x00000000, 0x00000000, 0x46921800,
    0x00000000, 0x46B92800, 0x0000DC72, 0x0000001E,
    0x45C4E000, 0xC1A00000, 0x46043000, 0x43FA0000,
    0x43480000, 0x00000000, 0x00000000, 0x00000000,
    0x468DA400, 0x3F000000, 0x46A5DC00, 0x00000000,
    0x0000001F, 0x4570A000, 0xC1A00000, 0x45DAC000,
    0x43960000, 0x43960000, 0x00000000, 0x00000000,
    0x00000000, 0x465AC000, 0x42740000, 0x4649E000,
    0x0000C000, 0x00000000,
};

UnkRec48_A D_09D63468_stage010 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage010, &D_09D63318_stage010, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage010,
    &D_09D632B8_stage010, &D_09D63360_stage010, 0, 0, 0x00, 0x05, 3, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634B0_stage010[4] = {
    { 1, 6, 0x00, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D634D0_stage010 = {
    4, 0, D_09D634B0_stage010, 0,
};

u32 D_09D634DC_stage010[1] = { 0 };

Vec D_09D634E0_stage010[4] = {
    { 400.0f, 0.0f, 0.0f, 0.0f },
    { -400.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 400.0f, 0.0f },
    { 0.0f, 0.0f, -400.0f, 0.0f },
};

Unk089BE310_34 D_09D63520_stage010[3] = {
    { { 5100.0f, 0.0f, 7500.0f, 0.0f }, 0, { 0 }, 4, D_09D634E0_stage010 },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, 0, { 0 }, 0, 0 },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, 0, { 0 }, 0, 0 },
};
