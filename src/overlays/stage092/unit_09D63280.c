/* unit_09D63280: module stage092 (ULES01213), data 0x09D63280-0x09D63580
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

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D634A0_stage092;
extern u32 D_09D63280_stage092[2];
extern u32 D_09D63288_stage092[12];
extern u32 D_09D632B8_stage092[24];
extern u32 D_09D63318_stage092[42];
extern UnkRec20_A D_09D633C0_stage092[1];
extern Unk09A4F060_0_48_4 D_09D63428_stage092[10];
extern UnkRec10 D_09D63478_stage092;
extern Unk09A4F060_0_48_4 D_09D63488_stage092[3];

u32 D_09D63280_stage092[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage092[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x463B8000, 0x00000000,
    0x45C4E000, 0x44960000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage092[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3E99999A, 0x3F19999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F333333, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage092[42] = {
    0x0000005D, 0x4688B800, 0x44AF0000, 0x45C4E000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x463B8000, 0x44802000, 0x46147000,
    0x00009555, 0x0000005D, 0x46241000, 0x43FA0000,
    0x455AC000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x4604D000, 0x432F0000,
    0x464CB000, 0x00009555, 0x00000063, 0x466F1000,
    0xC3C80000, 0x46435000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x465AC000,
    0x43FA0000, 0x45CB2000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage092[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 15300.0f, -400.0f, 12500.0f, 0.0f },
    },
};

UnkRec48_A D_09D633E0_stage092 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage092, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage092, &D_09D632B8_stage092,
    &D_09D63318_stage092, &D_09D633C0_stage092, 0, 0x03, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63428_stage092[10] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
};

UnkRec10 D_09D63478_stage092 = {
    {
        { 0, 0x200, 0 },
        { 0, 0x200, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63488_stage092[3] = {
    { 1, 0, 0x00, 0x00, 0 },
    { 6, 0, 0x80, 0x01, D_09D63478_stage092.unk0 },
    { 6, 0, 0x00, 0x02, (char *)D_09D63478_stage092.unk0 + 6 },
};

Unk09A4F060_0_48 D_09D634A0_stage092 = {
    10, 3, D_09D63428_stage092, D_09D63488_stage092,
};

u32 D_09D634AC_stage092[1] = { 0 };

Unk089BE1B0_34 D_09D634B0_stage092 = { 0, { 0 }, { 13000.0f, 2000.0f, 8300.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 512, 0, 3 };
