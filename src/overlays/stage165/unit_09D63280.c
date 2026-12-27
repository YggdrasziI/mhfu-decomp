/* unit_09D63280: module stage165 (ULES01213), data 0x09D63280-0x09D63600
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

extern Unk09A4F060_0_48 D_09D634F8_stage165;
extern u32 D_09D63280_stage165[2];
extern u32 D_09D63288_stage165[42];
extern UnkRec20_A D_09D63330_stage165[1];
extern UnkRec40_A D_09D63350_stage165[1];
extern u32 D_09D633E0_stage165[8];
extern u32 D_09D63400_stage165[3];
extern u32 D_09D6340C_stage165[3];
extern Unk09A4F060_0_48_4 D_09D63418_stage165[13];
extern u32 D_09D63480_stage165[8];
extern u32 D_09D634A0_stage165[8];
extern u32 D_09D634C0_stage165[8];
extern Unk09A4F060_0_48_4 D_09D634E0_stage165[3];
extern u32 D_09D63580_stage165[32];

u32 D_09D63280_stage165[2] = {
    0x00000000, 0x00000200,
};

u32 D_09D63288_stage165[42] = {
    0x000000A4, 0x465E3000, 0xC47A0000, 0x467B0C00,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4630E000, 0x00000000, 0x45D07000,
    0x0000F555, 0x000000A6, 0x460CA000, 0x00000000,
    0x459A1000, 0x44480000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46426000, 0xC2B40000,
    0x4615B000, 0x0000B555, 0x0000004D, 0x46610000,
    0xC2C80000, 0x45DDE000, 0x44480000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x461D5800,
    0xC2B40000, 0x46388800, 0x00006AAB, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D63330_stage165[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 9000.0f, 0.0f, 4930.0f, 0.0f },
    },
};

UnkRec40_A D_09D63350_stage165[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9000.0f, 0.0f, 4930.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D63390_stage165 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage165, 0, 1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 5, 0, 0, &D_09D63288_stage165,
        &D_09D63330_stage165, &D_09D63350_stage165, 0x00, 0x03, 0, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633E0_stage165[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63400_stage165[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

u32 D_09D6340C_stage165[3] = {
    0x02000008, 0x00080000, 0x00000200,
};

Unk09A4F060_0_48_4 D_09D63418_stage165[13] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D633E0_stage165 },
    { 6, 0, 0x00, 0x02, &D_09D63400_stage165 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, (char *)&D_09D63400_stage165 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D6340C_stage165 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 6, 0, 0x00, 0x0A, (char *)&D_09D6340C_stage165 + 6 },
    { 1, 2, 0x00, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
};

u32 D_09D63480_stage165[8] = {
    0x00000002, 0x3F1C61AB, 0x00000000, 0x00000000,
    0x4601B000, 0xC2480000, 0x46296000, 0x00000000,
};

u32 D_09D634A0_stage165[8] = {
    0x00000002, 0x408074CC, 0x00000000, 0x00000000,
    0x464D5000, 0xC2480000, 0x4645A800, 0x00000000,
};

u32 D_09D634C0_stage165[8] = {
    0x00000002, 0x4011361E, 0x00000000, 0x00000000,
    0x462D4800, 0xC2480000, 0x46644800, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634E0_stage165[3] = {
    { 4, 0, 0x80, 0x00, &D_09D63480_stage165 },
    { 4, 0, 0x80, 0x00, &D_09D634A0_stage165 },
    { 4, 0, 0x80, 0x00, &D_09D634C0_stage165 },
};

Unk09A4F060_0_48 D_09D634F8_stage165 = {
    13, 3, D_09D63418_stage165, D_09D634E0_stage165,
};

u32 D_09D63504_stage165[31] = { 0 };

u32 D_09D63580_stage165[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage165, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
