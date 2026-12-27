/* unit_09D63200: module stage244 (ULES01213), data 0x09D63200-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63388_stage244;
extern u32 D_09D63200_stage244[26];
extern u32 D_09D632B0_stage244[8];
extern u32 D_09D632D0_stage244[2];
extern Unk09A4F060_0_48_4 D_09D632D8_stage244[7];
extern u32 D_09D63310_stage244[8];
extern u32 D_09D63330_stage244[8];
extern u32 D_09D63350_stage244[8];
extern Unk09A4F060_0_48_4 D_09D63370_stage244[3];
extern u32 D_09D63400_stage244[32];
extern char D_09D638F0_stage244[];

u32 D_09D63200_stage244[26] = {
    0x000000F0, 0x46007000, 0xC3FA0000, 0x459F6000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x461AB000, 0xC2F00000, 0x46228000,
    0x00009C72, 0x000000F3, 0x461C4000, 0xC3FA0000,
    0x467A0000, 0x43FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x466CB800, 0x00000000,
    0x460A4800, 0x0000F60B,
};

UnkRec48_A D_09D63268_stage244 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage244, 0, 1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage244, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D632B0_stage244[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D632D0_stage244[2] = {
    0x02000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D632D8_stage244[7] = {
    { 2, 6, 0x80, 0x00, &D_09D632B0_stage244 },
    { 6, 0, 0x00, 0x01, &D_09D632D0_stage244 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

u32 D_09D63310_stage244[8] = {
    0x00000002, 0x4032B8C3, 0x00000000, 0x00000000,
    0x46629000, 0xC2480000, 0x4652F000, 0x00000000,
};

u32 D_09D63330_stage244[8] = {
    0x00000002, 0x406A927F, 0x00000000, 0x00000000,
    0x45D16000, 0xC2480000, 0x463EA000, 0x00000000,
};

u32 D_09D63350_stage244[8] = {
    0x00000002, 0x40490FDB, 0x00000000, 0x00000000,
    0x45BB8000, 0xC2480000, 0x4607F000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63370_stage244[3] = {
    { 4, 0, 0x80, 0x00, &D_09D63310_stage244 },
    { 4, 0, 0x80, 0x00, &D_09D63330_stage244 },
    { 4, 0, 0x80, 0x00, &D_09D63350_stage244 },
};

Unk09A4F060_0_48 D_09D63388_stage244 = {
    7, 3, D_09D632D8_stage244, D_09D63370_stage244,
};

u32 D_09D63394_stage244[27] = { 0 };

u32 D_09D63400_stage244[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage244, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
