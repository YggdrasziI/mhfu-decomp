/* unit_09D63300: module stage029 (ULES01213), data 0x09D63300-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63410_stage029;
extern u32 D_09D63300_stage029[2];
extern u32 D_09D63308_stage029[26];
extern Unk09A4F060_0_48_4 D_09D633B8_stage029[11];
extern u32 D_09D63480_stage029[32];

u32 D_09D63300_stage029[2] = {
    0x00000000, 0x00000020,
};

u32 D_09D63308_stage029[26] = {
    0x00000049, 0x45D1C000, 0x42DC0000, 0x45F97800,
    0x44160000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x462ED800, 0xC1200000, 0x45F6E000,
    0x0000EAAB, 0x00000043, 0x46151400, 0xC1200000,
    0x4648DC00, 0x442F0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x463EA000, 0xC1880000,
    0x462F0000, 0x0000AAAB,
};

UnkRec48_A D_09D63370_stage029 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage029, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63308_stage029, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633B8_stage029[11] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D63410_stage029 = {
    11, 0, D_09D633B8_stage029, 0,
};

u32 D_09D6341C_stage029[1] = { 0 };

u32 D_09D63420_stage029[24] = {
    0x00000003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage029[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage029, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
