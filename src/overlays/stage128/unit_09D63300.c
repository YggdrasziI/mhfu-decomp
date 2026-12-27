/* unit_09D63300: module stage128 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634A0_stage128;
extern u32 D_09D63418_stage128[3];
extern u32 D_09D63424_stage128[3];
extern Unk09A4F060_0_48_4 D_09D63430_stage128[14];
extern u32 D_09D63500_stage128[32];
extern char D_09D639F0_stage128[];

u32 D_09D63300_stage128[26] = {
    0x0000007F, 0x4673C000, 0xC3FA0000, 0x46392800,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46185800, 0x00000000, 0x4636D000,
    0x00008000, 0x00000081, 0x4592E000, 0xC3FA0000,
    0x4636D000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x465A4000, 0x3F800000,
    0x463AD800, 0x0000C000,
};

u32 D_09D63368_stage128[26] = {
    0x0000007D, 0x4673C000, 0xC3FA0000, 0x46392800,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4635FC00, 0x44DAC000, 0x46366400,
    0x0000A000, 0x00000081, 0x4592E000, 0xC3FA0000,
    0x4636D000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x465A4000, 0x3F800000,
    0x463AD800, 0x0000C000,
};

UnkRec48_A D_09D633D0_stage128 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage128, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00, 0x00, 0, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63418_stage128[3] = {
    0x08000008, 0x00000000, 0x00000800,
};

u32 D_09D63424_stage128[3] = {
    0x04000008, 0x00000000, 0x08000000,
};

Unk09A4F060_0_48_4 D_09D63430_stage128[14] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 6, 0, 0x00, 0x02, &D_09D63418_stage128 },
    { 1, 0, 0x00, 0x03, 0 },
    { 6, 0, 0x00, 0x04, (char *)&D_09D63418_stage128 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D63424_stage128 },
    { 6, 0, 0x00, 0x06, (char *)&D_09D63424_stage128 + 6 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
};

Unk09A4F060_0_48 D_09D634A0_stage128 = {
    14, 0, D_09D63430_stage128, 0,
};

u32 D_09D634AC_stage128[21] = { 0 };

u32 D_09D63500_stage128[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage128, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
