/* unit_09D63280: module stage062 (ULES01213), data 0x09D63280-0x09D63600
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

extern Unk09A4F060_0_48 D_09D634D8_stage062;
extern u32 D_09D63280_stage062[2];
extern u32 D_09D63288_stage062[42];
extern UnkRec40_A D_09D63330_stage062[1];
extern UnkRec20_A D_09D63370_stage062[1];
extern u32 D_09D633D8_stage062[3];
extern u32 D_09D633E4_stage062[3];
extern Unk09A4F060_0_48_4 D_09D633F0_stage062[13];
extern u32 D_09D63460_stage062[8];
extern u32 D_09D63480_stage062[8];
extern u32 D_09D634A0_stage062[8];
extern Unk09A4F060_0_48_4 D_09D634C0_stage062[3];

u32 D_09D63280_stage062[2] = {
    0x00000000, 0x00000200,
};

u32 D_09D63288_stage062[42] = {
    0x0000003D, 0x465E3000, 0xC47A0000, 0x467B0C00,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4630E000, 0x00000000, 0x45D07000,
    0x0000F555, 0x0000003F, 0x460CA000, 0x00000000,
    0x459A1000, 0x44480000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46426000, 0xC2B40000,
    0x4615B000, 0x0000B555, 0x0000004F, 0x46610000,
    0xC2C80000, 0x45DDE000, 0x44480000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x461D5800,
    0xC2B40000, 0x46388800, 0x00006AAB, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D63330_stage062[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9000.0f, 0.0f, 4930.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec20_A D_09D63370_stage062[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 9000.0f, 0.0f, 4930.0f, 0.0f },
    },
};

UnkRec48_A D_09D63390_stage062 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage062, 0, 1, 0x0005, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, 0, 0, &D_09D63288_stage062, &D_09D63370_stage062,
    &D_09D63330_stage062, 0x00, 0x03, 0, 0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D633D8_stage062[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

u32 D_09D633E4_stage062[3] = {
    0x02000008, 0x00080000, 0x00000200,
};

Unk09A4F060_0_48_4 D_09D633F0_stage062[13] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 6, 0, 0x00, 0x02, &D_09D633D8_stage062 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, (char *)&D_09D633D8_stage062 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D633E4_stage062 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 6, 0, 0x00, 0x0A, (char *)&D_09D633E4_stage062 + 6 },
    { 1, 2, 0x00, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
};

u32 D_09D63458_stage062[2] = {
    0x00000000, 0x00000000,
};

u32 D_09D63460_stage062[8] = {
    0x00000002, 0x3F1C61AB, 0x00000000, 0x00000000,
    0x4601B000, 0xC2480000, 0x46296000, 0x00000000,
};

u32 D_09D63480_stage062[8] = {
    0x00000002, 0x408074CC, 0x00000000, 0x00000000,
    0x464D5000, 0xC2480000, 0x4645A800, 0x00000000,
};

u32 D_09D634A0_stage062[8] = {
    0x00000002, 0x4011361E, 0x00000000, 0x00000000,
    0x462D4800, 0xC2480000, 0x46644800, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634C0_stage062[3] = {
    { 4, 0, 0x80, 0x00, &D_09D63460_stage062 },
    { 4, 0, 0x80, 0x00, &D_09D63480_stage062 },
    { 4, 0, 0x80, 0x00, &D_09D634A0_stage062 },
};

Unk09A4F060_0_48 D_09D634D8_stage062 = {
    13, 3, D_09D633F0_stage062, D_09D634C0_stage062,
};

u32 D_09D634E4_stage062[3] = { 0 };

u32 D_09D634F0_stage062[36] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00800000, 0x00000005, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
