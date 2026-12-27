/* unit_09D63200: module stage228 (ULES01213), data 0x09D63200-0x09D63400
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

extern Unk09A4F060_0_48 D_09D63348_stage228;
extern u32 D_09D63200_stage228[40];
extern Unk09A4F060_0_48_4 D_09D632E8_stage228[12];
extern u32 D_09D63380_stage228[32];
extern char D_09D63870_stage228[];

u32 D_09D63200_stage228[40] = {
    0x000000E6, 0x465B8C00, 0xC2C80000, 0x45B5B800,
    0x44960000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45EAB800, 0x00000000, 0x464AE000,
    0x00006000, 0x000000E7, 0x4540F000, 0xC2C80000,
    0x4612B400, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x4641C000, 0x00000000,
    0x460B1000, 0x0000A71C, 0x000000E3, 0x46718C00,
    0xC2C80000, 0x46561800, 0x44160000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x46045000,
    0x00000000, 0x46327800, 0x00006000, 0x00000000,
};

UnkRec48_A D_09D632A0_stage228 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63870_stage228, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage228, 0, 0, 0x00, 0x03, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D632E8_stage228[12] = {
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

Unk09A4F060_0_48 D_09D63348_stage228 = {
    12, 0, D_09D632E8_stage228, 0,
};

u32 D_09D63354_stage228[11] = { 0 };

u32 D_09D63380_stage228[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843410, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843410, 0x24A530B8, 0x0E2430B6, 0x24C63400,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63380_stage228, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
