/* unit_09D63280: module stage127 (ULES01213), data 0x09D63280-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634A8_stage127;
extern u32 D_09D63280_stage127[2];
extern u32 D_09D63288_stage127[12];
extern u32 D_09D632B8_stage127[24];
extern u32 D_09D63430_stage127[4];
extern Unk09A4F060_0_48_4 D_09D63440_stage127[6];
extern u32 D_09D63470_stage127[3];
extern u32 D_09D6347C_stage127[3];
extern Unk09A4F060_0_48_4 D_09D63488_stage127[4];

u32 D_09D63280_stage127[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage127[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage127[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage127[26] = {
    0x00000080, 0x46185800, 0xC3FA0000, 0x464A5800,
    0x44160000, 0x44898000, 0x00000000, 0x00000000,
    0x00000000, 0x4659F800, 0xC1200000, 0x463D1000,
    0x0000CAAB, 0x000000C5, 0x46185800, 0xC3FA0000,
    0x45DDE000, 0x44160000, 0x44898000, 0x00000000,
    0x00000000, 0x00000000, 0x46002000, 0x455AC000,
    0x4605E800, 0x0000238E,
};

u32 D_09D63380_stage127[26] = {
    0x00000053, 0x46185800, 0xC3FA0000, 0x45DDE000,
    0x44160000, 0x44898000, 0x00000000, 0x00000000,
    0x00000000, 0x46347800, 0x44DAC000, 0x46347800,
    0x0000A71C, 0x0000007D, 0x46185800, 0xC3FA0000,
    0x464A5800, 0x44160000, 0x44898000, 0x00000000,
    0x00000000, 0x00000000, 0x46037C00, 0x45336000,
    0x463F3C00, 0x00006000,
};

UnkRec48_A D_09D633E8_stage127 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage127, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage127, &D_09D632B8_stage127, 0,
    0, 0, 0x00, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63430_stage127[4] = {
    0x00000000, 0xC55AC000, 0x00000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63440_stage127[6] = {
    { 3, 6, 0x80, 0x00, &D_09D63430_stage127 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

u32 D_09D63470_stage127[3] = {
    0x00000000, 0x00000400, 0x00000200,
};

u32 D_09D6347C_stage127[3] = {
    0x04000000, 0x00000000, 0x00000100,
};

Unk09A4F060_0_48_4 D_09D63488_stage127[4] = {
    { 6, 0, 0x00, 0x00, &D_09D63470_stage127 },
    { 6, 0, 0x00, 0x01, (char *)&D_09D63470_stage127 + 6 },
    { 6, 2, 0x00, 0x02, &D_09D6347C_stage127 },
    { 6, 2, 0x00, 0x03, (char *)&D_09D6347C_stage127 + 6 },
};

Unk09A4F060_0_48 D_09D634A8_stage127 = {
    6, 4, D_09D63440_stage127, D_09D63488_stage127,
};
