/* unit_09D63280: module stage014 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63330_stage014;
extern u32 D_09D63280_stage014[16];
extern u32 D_09D632C0_stage014[8];
extern u32 D_09D632E0_stage014[8];
extern Unk09A4F060_0_48_4 D_09D63300_stage014[6];
extern u32 D_09D63400_stage014[32];
extern char D_09D638F0_stage014[];

u32 D_09D63280_stage014[16] = {
    0x0000000A, 0x46318000, 0x43BE0000, 0x46516000,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x45B22000, 0x41300000, 0x45DDE000,
    0x0000C000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D632C0_stage014[8] = {
    0x00000002, 0x00001000, 0x00000000, 0x00000000,
    0x46386000, 0x00000000, 0x463B8000, 0x00000000,
};

u32 D_09D632E0_stage014[8] = {
    0x00000002, 0x00000800, 0x00000000, 0x00000000,
    0x462D7000, 0x00000000, 0x465D4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63300_stage014[6] = {
    { 2, 6, 0x80, 0x00, &D_09D632C0_stage014 },
    { 1, 0, 0x80, 0x01, 0 },
    { 2, 0, 0x00, 0x02, &D_09D632C0_stage014 },
    { 1, 0, 0x80, 0x03, 0 },
    { 2, 1, 0x80, 0x04, &D_09D632E0_stage014 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D63330_stage014 = {
    6, 0, D_09D63300_stage014, 0,
};

u32 D_09D6333C_stage014[1] = { 0 };

UnkRec50_B D_09D63340_stage014 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage014, 0, -1, 0x0000,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage014, 0,
        0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63390_stage014[28] = {
    0x46462000, 0x442E0000, 0x46475000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage014[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage014, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
