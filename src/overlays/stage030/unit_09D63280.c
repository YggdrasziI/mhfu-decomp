/* unit_09D63280: module stage030 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63398_stage030;
extern u32 D_09D63280_stage030[14];
extern Unk09A4F060_0_48_4 D_09D63300_stage030[3];
extern u32 D_09D63320_stage030[8];
extern u32 D_09D63340_stage030[8];
extern u32 D_09D63360_stage030[8];
extern Unk09A4F060_0_48_4 D_09D63380_stage030[3];
extern u32 D_09D63400_stage030[32];
extern char D_09D638F0_stage030[];

u32 D_09D63280_stage030[14] = {
    0x0000000A, 0x468D1800, 0xC1A00000, 0x46A28000,
    0x43480000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45AE6000, 0x40F00000, 0x4603E000,
    0x0000C000, 0x00000000,
};

UnkRec48_A D_09D632B8_stage030 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D638F0_stage030, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage030, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63300_stage030[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
};

u32 D_09D63318_stage030[2] = {
    0x00000000, 0x00000000,
};

u32 D_09D63320_stage030[8] = {
    0x00000002, 0x3DC90FDB, 0x00000000, 0x00000000,
    0x4633B000, 0x453B8000, 0x46A98800, 0x00000000,
};

u32 D_09D63340_stage030[8] = {
    0x00000002, 0x40490FDB, 0x00000000, 0x00000000,
    0x4673C000, 0x45480000, 0x46C41800, 0x00000000,
};

u32 D_09D63360_stage030[8] = {
    0x00000002, 0x3F235CE2, 0x00000000, 0x00000000,
    0x46A73000, 0x4541C000, 0x469E9800, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63380_stage030[3] = {
    { 4, 0, 0x80, 0x02, &D_09D63320_stage030 },
    { 4, 0, 0x80, 0x02, &D_09D63340_stage030 },
    { 4, 0, 0x80, 0x02, &D_09D63360_stage030 },
};

Unk09A4F060_0_48 D_09D63398_stage030 = {
    3, 3, D_09D63300_stage030, D_09D63380_stage030,
};

u32 D_09D633A4_stage030[1] = { 0 };

u32 D_09D633A8_stage030[6] = {
    0x00080000, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000,
};

u32 D_09D633C0_stage030[16] = {
    0x46992000, 0x00000000, 0x46C80000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage030[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage030, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
