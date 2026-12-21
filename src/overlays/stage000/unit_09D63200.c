/* unit_09D63200: module stage000 (ULES01213), data 0x09D63200-0x09D63300
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"

extern UnkRec18_B D_09D63200_stage000[2];
extern u32 D_09D63280_stage000[32];
extern char D_09D63770_stage000[];

UnkRec18_B D_09D63200_stage000[2] = {
    { 0x0000, 0x0017, 9210.0f, -20.0f, 8390.0f, 350.0f, 0x8000, 0x0000 },
    { 0x0000, 0x0000, -1.0f, 0.0f, 10330.0f, 80.0f, 0x0000, 0x0000 },
};

UnkRec50_B D_09D63230_stage000 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63770_stage000, &D_09D63200_stage000,
        -1, 0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00,
        0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63280_stage000[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843310, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843310, 0x24A530B8, 0x0E2430B6, 0x24C63300,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63280_stage000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
