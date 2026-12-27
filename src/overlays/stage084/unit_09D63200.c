/* unit_09D63200: module stage084 (ULES01213), data 0x09D63200-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63400_stage084;
extern u32 D_09D63200_stage084[2];
extern u32 D_09D63208_stage084[12];
extern u32 D_09D63238_stage084[24];
extern u32 D_09D63298_stage084[26];
extern u32 D_09D63350_stage084[4];
extern Unk09A4F060_0_48_4 D_09D63360_stage084[6];
extern Unk09A4F060_0_70 D_09D63390_stage084;
extern Unk09A4F060_0_70 D_09D633B0_stage084;
extern UnkRec10 D_09D633D0_stage084;
extern Unk09A4F060_0_48_4 D_09D633E0_stage084[4];

u32 D_09D63200_stage084[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage084[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage084[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63298_stage084[26] = {
    0x00000053, 0x46185800, 0xC3FA0000, 0x464A5800,
    0x44160000, 0x44898000, 0x00000000, 0x00000000,
    0x00000000, 0x46037C00, 0x45336000, 0x463F3C00,
    0x00006000, 0x0000007C, 0x46185800, 0xC3FA0000,
    0x45DDE000, 0x44160000, 0x44898000, 0x00000000,
    0x00000000, 0x00000000, 0x4648D400, 0xC1A00000,
    0x460F2C00, 0x000091C7,
};

UnkRec50_B D_09D63300_stage084 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage084, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage084,
        &D_09D63238_stage084, &D_09D63298_stage084, 0, 0, 0x00, 0x02, 0, 0x00, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63350_stage084[4] = {
    0x00000000, 0xC55AC000, 0x00000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63360_stage084[6] = {
    { 3, 6, 0x80, 0x00, &D_09D63350_stage084 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x08, 0 },
};

Unk09A4F060_0_70 D_09D63390_stage084 = { 0, 0, 0x400, { 0 }, { 0 }, { 0.0f, -3500.0f, 0.0f, 0.0f } };

Unk09A4F060_0_70 D_09D633B0_stage084 = { 0, 0x200, 0, { 0 }, { 0 }, { 0.0f, -3500.0f, 0.0f, 0.0f } };

UnkRec10 D_09D633D0_stage084 = {
    {
        { 0, 0x400, 0 },
        { 0, 0x100, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D633E0_stage084[4] = {
    { 9, 0, 0x00, 0x00, &D_09D63390_stage084 },
    { 9, 0, 0x00, 0x01, &D_09D633B0_stage084 },
    { 6, 2, 0x00, 0x02, D_09D633D0_stage084.unk0 },
    { 6, 2, 0x00, 0x03, (char *)D_09D633D0_stage084.unk0 + 6 },
};

Unk09A4F060_0_48 D_09D63400_stage084 = {
    6, 4, D_09D63360_stage084, D_09D633E0_stage084,
};
