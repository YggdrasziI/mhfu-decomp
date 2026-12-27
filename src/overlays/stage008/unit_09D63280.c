/* unit_09D63280: module stage008 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63398_stage008;
extern u32 D_09D63340_stage008[8];
extern u32 D_09D63360_stage008[4];
extern Unk09A4F060_0_48_4 D_09D63370_stage008[5];
extern u32 D_09D63400_stage008[32];
extern char D_09D638F0_stage008[];

u32 D_09D63280_stage008[14] = {
    0x00000058, 0x464F0800, 0xC2C80000, 0x46059800,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x461DD000, 0xC2C80000, 0x4665B000,
    0x00008000, 0x00000000,
};

u32 D_09D632B8_stage008[14] = {
    0x000000F6, 0x464F0800, 0xC2C80000, 0x46059800,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x461DD000, 0x00000000, 0x4665B000,
    0x00008000, 0x00000000,
};

UnkRec50_B D_09D632F0_stage008 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage008, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00, 0x00, 0,
        0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63340_stage008[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x46548000, 0x00000000, 0x4625A000, 0x00000000,
};

u32 D_09D63360_stage008[4] = {
    0x04000000, 0x00000000, 0x00000200, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63370_stage008[5] = {
    { 2, 6, 0x80, 0x00, &D_09D63340_stage008 },
    { 6, 0, 0x00, 0x01, &D_09D63360_stage008 },
    { 6, 0, 0x00, 0x02, (char *)&D_09D63360_stage008 + 6 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

Unk09A4F060_0_48 D_09D63398_stage008 = {
    5, 0, D_09D63370_stage008, 0,
};

u32 D_09D633A4_stage008[23] = { 0 };

u32 D_09D63400_stage008[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage008, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
