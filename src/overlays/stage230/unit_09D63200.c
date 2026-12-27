/* unit_09D63200: module stage230 (ULES01213), data 0x09D63200-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63378_stage230;
extern u32 D_09D63200_stage230[52];
extern Unk09A4F060_0_48_4 D_09D63318_stage230[12];
extern u32 D_09D63400_stage230[32];
extern char D_09D638F0_stage230[];

u32 D_09D63200_stage230[52] = {
    0x000000E5, 0x46657800, 0xC2C80000, 0x461D2800,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x4604D000, 0x00000000, 0x46306800,
    0x00006000, 0x000000E2, 0x45ABE800, 0xC2C80000,
    0x4607EC00, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46516000, 0x00000000,
    0x464B2000, 0x0000A222, 0x000000E4, 0x45D1A800,
    0xC2C80000, 0x465A7C00, 0x442F0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x464FE800,
    0x00000000, 0x45E3A800, 0x0000F1C7, 0x000000E1,
    0x46354C00, 0xC2C80000, 0x45A87000, 0x44160000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x462BE000, 0x00000000, 0x466A6000, 0x00008000,
};

UnkRec48_A D_09D632D0_stage230 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage230, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, 0, 0, &D_09D63200_stage230, 0, 0, 0x00, 0x04, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63318_stage230[12] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D63378_stage230 = {
    12, 0, D_09D63318_stage230, 0,
};

u32 D_09D63384_stage230[31] = { 0 };

u32 D_09D63400_stage230[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage230, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
