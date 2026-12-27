/* unit_09D63380: module stage058 (ULES01213), data 0x09D63380-0x09D63700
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

extern Unk09A4F060_0_48 D_09D635C8_stage058;
extern u32 D_09D63380_stage058[4];
extern u32 D_09D63390_stage058[12];
extern u32 D_09D633C0_stage058[24];
extern UnkRec18_B D_09D63420_stage058[3];
extern u32 D_09D63468_stage058[26];
extern UnkRec20_A D_09D634D0_stage058[1];
extern UnkRec40_A D_09D634F0_stage058[1];
extern u32 D_09D63578_stage058[2];
extern Unk09A4F060_0_48_4 D_09D63580_stage058[9];

u32 D_09D63380_stage058[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage058[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45898000, 0x00000000,
    0x45B22000, 0x45ED8000, 0x45FA0000, 0x00020001,
};

u32 D_09D633C0_stage058[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18_B D_09D63420_stage058[3] = {
    { 0x0000, 0x001E, 8581.0f, 130.0f, 9182.0f, 300.0f, 0xE71C, 0x0000 },
    { 0x0000, 0x0018, 10008.0f, -2.0f, 8328.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 8640.0f, -2.0f, 8014.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63468_stage058[26] = {
    0x0000003B, 0x459E2000, 0xC3FA0000, 0x45BEF000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45B7C000, 0xC2C80000, 0x465DE000,
    0x0000671C, 0x0000003D, 0x46112800, 0x43960000,
    0x4558E000, 0x44BB8000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46016000, 0xC2200000,
    0x46642000, 0x0000638E,
};

UnkRec20_A D_09D634D0_stage058[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 5060.0f, -500.0f, 6110.0f, 0.0f },
    },
};

UnkRec40_A D_09D634F0_stage058[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 5060.0f, -500.0f, 6110.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000003,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63530_stage058 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage058, &D_09D63420_stage058, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63390_stage058,
    &D_09D633C0_stage058, &D_09D63468_stage058, &D_09D634D0_stage058,
    &D_09D634F0_stage058, 0x00, 0x02, 3, 0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63578_stage058[2] = {
    0x02000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63580_stage058[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, &D_09D63578_stage058 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 2, 0x00, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
};

Unk09A4F060_0_48 D_09D635C8_stage058 = {
    9, 0, D_09D63580_stage058, 0,
};

u32 D_09D635D4_stage058[3] = { 0 };

u32 D_09D635E0_stage058[40] = {
    0x46360D9A, 0xC181999A, 0x462DE866, 0x00000000,
    0x461838CD, 0xC200CCCD, 0x46367A00, 0x00000000,
    0x45FFE666, 0xC26D3333, 0x4630CF9A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
