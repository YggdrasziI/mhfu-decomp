/* unit_09D63280: module stage011 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63398_stage011;
extern u32 D_09D63280_stage011[14];
extern Unk09A4F060_0_48_4 D_09D63300_stage011[3];
extern u32 D_09D63320_stage011[8];
extern u32 D_09D63340_stage011[8];
extern u32 D_09D63360_stage011[8];
extern Unk09A4F060_0_48_4 D_09D63380_stage011[3];
extern u32 D_09D63400_stage011[32];
extern char D_09D638F0_stage011[];

u32 D_09D63280_stage011[14] = {
    0x0000000A, 0x467B9000, 0xC2480000, 0x46B90000,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x458E3000, 0x40200000, 0x45FB9000,
    0x00004000, 0x00000000,
};

UnkRec48_A D_09D632B8_stage011 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D638F0_stage011, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage011, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63300_stage011[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
};

u32 D_09D63318_stage011[2] = {
    0x00000000, 0x00000000,
};

u32 D_09D63320_stage011[8] = {
    0x00000002, 0x3FC90FDB, 0x00000000, 0x00000000,
    0x4639F000, 0x45480000, 0x46A5A000, 0x00000000,
};

u32 D_09D63340_stage011[8] = {
    0x00000002, 0x3FE231D6, 0x00000000, 0x00000000,
    0x4640F800, 0x45480000, 0x46D48000, 0x00000000,
};

u32 D_09D63360_stage011[8] = {
    0x00000002, 0x40490FDB, 0x00000000, 0x00000000,
    0x4688B800, 0x454E4000, 0x46F61800, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63380_stage011[3] = {
    { 4, 0, 0x80, 0x02, &D_09D63320_stage011 },
    { 4, 0, 0x80, 0x02, &D_09D63340_stage011 },
    { 4, 0, 0x80, 0x02, &D_09D63360_stage011 },
};

Unk09A4F060_0_48 D_09D63398_stage011 = {
    3, 3, D_09D63300_stage011, D_09D63380_stage011,
};

u32 D_09D633A4_stage011[1] = { 0 };

u32 D_09D633A8_stage011[6] = {
    0x00080000, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000,
};

u32 D_09D633C0_stage011[16] = {
    0x46AB1800, 0x00000000, 0x46872800, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage011[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage011, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
