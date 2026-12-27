/* unit_09D63380: module stage161 (ULES01213), data 0x09D63380-0x09D63700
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

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D635F0_stage161;
extern u32 D_09D63380_stage161[4];
extern u32 D_09D63390_stage161[12];
extern u32 D_09D633C0_stage161[24];
extern UnkRec18_B D_09D63420_stage161[3];
extern u32 D_09D63468_stage161[26];
extern UnkRec20_A D_09D634D0_stage161[1];
extern UnkRec40_A D_09D634F0_stage161[1];
extern Unk09A4F060_0_54 D_09D63580_stage161;
extern UnkRec8 D_09D635A0_stage161;
extern Unk09A4F060_0_48_4 D_09D635A8_stage161[9];

u32 D_09D63380_stage161[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage161[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45898000, 0x00000000,
    0x45B22000, 0x45ED8000, 0x45FA0000, 0x00020001,
};

u32 D_09D633C0_stage161[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18_B D_09D63420_stage161[3] = {
    { 0x0000, 0x001E, 8581.0f, 130.0f, 9182.0f, 300.0f, 0xE71C, 0x0000 },
    { 0x0000, 0x0018, 10008.0f, -2.0f, 8328.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 8640.0f, -2.0f, 8014.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63468_stage161[26] = {
    0x000000A2, 0x459E2000, 0xC3FA0000, 0x45BEF000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45B7C000, 0xC2C80000, 0x465DE000,
    0x0000671C, 0x000000A4, 0x46112800, 0x43960000,
    0x4558E000, 0x44BB8000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46016000, 0xC2200000,
    0x46642000, 0x0000638E,
};

UnkRec20_A D_09D634D0_stage161[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 5060.0f, -500.0f, 6110.0f, 0.0f },
    },
};

UnkRec40_A D_09D634F0_stage161[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 5060.0f, -500.0f, 6110.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000003,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D63530_stage161 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage161, &D_09D63420_stage161,
        -1, 0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1,
        &D_09D63390_stage161, &D_09D633C0_stage161, &D_09D63468_stage161,
        &D_09D634D0_stage161, &D_09D634F0_stage161, 0x00, 0x02, 3, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63580_stage161 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 22000.0f, 5000.0f, 0.0f } };

UnkRec8 D_09D635A0_stage161 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D635A8_stage161[9] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D63580_stage161 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, &D_09D635A0_stage161.unk0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
};

Unk09A4F060_0_48 D_09D635F0_stage161 = {
    9, 0, D_09D635A8_stage161, 0,
};

u32 D_09D635FC_stage161[1] = { 0 };

Vec D_09D63600_stage161[8] = {
    { 11651.4f, -16.2f, 11130.1f, 0.0f },
    { 9742.2f, -32.2f, 11678.5f, 0.0f },
    { 8188.8f, -59.3f, 11315.9f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
};
