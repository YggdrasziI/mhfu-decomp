/* unit_09D63280: module stage070 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D633B0_stage070;
extern u32 D_09D63280_stage070[26];
extern u32 D_09D63330_stage070[8];
extern u32 D_09D63350_stage070[8];
extern Unk09A4F060_0_48_4 D_09D63370_stage070[8];
extern u32 D_09D63400_stage070[32];
extern char D_09D638F0_stage070[];

u32 D_09D63280_stage070[26] = {
    0x00000047, 0x44728000, 0xC1F00000, 0x463EA000,
    0x4528C000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46386000, 0xC25C0000, 0x45D7A000,
    0x0000EAAB, 0x0000004B, 0x4699E800, 0xC1F00000,
    0x46516000, 0x4528C000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46335000, 0xC0E00000,
    0x45E50000, 0x00000000,
};

UnkRec48_A D_09D632E8_stage070 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage070, 0, -1, 0x0002, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 4, 0, 0, &D_09D63280_stage070, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63330_stage070[8] = {
    0x00000002, 0x00004000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63350_stage070[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63370_stage070[8] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D63330_stage070 },
    { 2, 0, 0x00, 0x02, &D_09D63350_stage070 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D633B0_stage070 = {
    8, 0, D_09D63370_stage070, 0,
};

u32 D_09D633BC_stage070[1] = { 0 };

u32 D_09D633C0_stage070[8] = {
    0x00000000, 0x00030002, 0x00000003, 0x447A0000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D633E0_stage070[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage070[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage070, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
