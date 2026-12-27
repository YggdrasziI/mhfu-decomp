/* unit_09D63300: module stage157 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634A0_stage157;
extern u32 D_09D63300_stage157[2];
extern u32 D_09D63308_stage157[42];
extern UnkRec40_A D_09D633B0_stage157[1];
extern u32 D_09D63438_stage157[2];
extern Unk09A4F060_0_48_4 D_09D63440_stage157[12];
extern u32 D_09D63500_stage157[32];

u32 D_09D63300_stage157[2] = {
    0x00000000, 0x00000020,
};

u32 D_09D63308_stage157[42] = {
    0x0000009C, 0x463EA000, 0xC3FA0000, 0x45834000,
    0x44FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45942000, 0xC1F00000, 0x461B5000,
    0x0000505B, 0x0000009E, 0x45B54000, 0xC3FA0000,
    0x4665B000, 0x44FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4613A400, 0x3F000000,
    0x45D12000, 0x00000000, 0x0000009F, 0x46642000,
    0xC3FA0000, 0x462A5000, 0x447A0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x4588E000,
    0xC1F00000, 0x46066000, 0x00004000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D633B0_stage157[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 14600.0f, -500.0f, 10900.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D633F0_stage157 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage157, 0, 5, 0x0002, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63308_stage157, 0,
    &D_09D633B0_stage157, 0x00, 0x03, 0, 0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63438_stage157[2] = {
    0x02000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63440_stage157[12] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D63438_stage157 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D634A0_stage157 = {
    12, 0, D_09D63440_stage157, 0,
};

u32 D_09D634AC_stage157[1] = { 0 };

u32 D_09D634B0_stage157[20] = {
    0x00020002, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage157[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage157, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
