/* unit_09D63300: module stage146 (ULES01213), data 0x09D63300-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D63510_stage146;
extern u32 D_09D63300_stage146[4];
extern u32 D_09D63310_stage146[4];
extern u32 D_09D63320_stage146[4];
extern u32 D_09D63330_stage146[4];
extern u32 D_09D63340_stage146[2];
extern u32 D_09D63348_stage146[4];
extern u32 D_09D63370_stage146[4];
extern UnkRec18_B D_09D63380_stage146[1];
extern u32 D_09D63398_stage146[26];
extern Unk09A4F060_0_48_4 D_09D63448_stage146[5];
extern u32 D_09D63470_stage146[8];
extern u32 D_09D63490_stage146[8];
extern u32 D_09D634B0_stage146[8];
extern u32 D_09D634D0_stage146[4];
extern Unk09A4F060_0_48_4 D_09D634E0_stage146[6];

u32 D_09D63300_stage146[4] = {
    0x0905003A, 0x020B0105, 0x07070509, 0x00FF0D05,
};

u32 D_09D63310_stage146[4] = {
    0x0905003A, 0x020B0105, 0x07070509, 0x00FF0D05,
};

u32 D_09D63320_stage146[4] = {
    0x01050037, 0x03050205, 0x070A050A, 0x00FF0D0A,
};

u32 D_09D63330_stage146[4] = {
    0x130A1914, 0x0114211E, 0x00FF0214, 0x00000000,
};

u32 D_09D63340_stage146[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63348_stage146[4] = {
    0x01050037, 0x03050205, 0x070A050A, 0x00FF0D0A,
};

void *D_09D63358_stage146[6] = {
    D_09D63300_stage146, D_09D63310_stage146, D_09D63320_stage146, D_09D63330_stage146,
    D_09D63340_stage146, D_09D63348_stage146,
};

u32 D_09D63370_stage146[4] = {
    0x00000000, 0x00000080, 0x00000020, 0x00000000,
};

UnkRec18_B D_09D63380_stage146[1] = {
    { 0x0000, 0x0017, 14580.0f, -50.0f, 14030.0f, 300.0f, 0x4AAB, 0x0000 },
};

u32 D_09D63398_stage146[26] = {
    0x0000008D, 0x463B8000, 0xC2C80000, 0x44610000,
    0x459C4000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x468B1000, 0x41200000, 0x460E3000,
    0x0000C000, 0x00000091, 0x46438C00, 0xC2C80000,
    0x46A2E400, 0x459C4000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x468B1000, 0x00000000,
    0x45B6D000, 0x0000C000,
};

UnkRec48_A D_09D63400_stage146 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63370_stage146, &D_09D63380_stage146, -1,
    0x0007, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 8, 0, 0, &D_09D63398_stage146,
    0, 0, 0x01, 0x02, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63448_stage146[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
};

u32 D_09D63470_stage146[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63490_stage146[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D634B0_stage146[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x4684D000, 0x00000000, 0x462BE000, 0x00000000,
};

u32 D_09D634D0_stage146[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634E0_stage146[6] = {
    { 2, 0, 0x00, 0x00, &D_09D63470_stage146 },
    { 16, 0, 0x00, 0x01, &D_09D63490_stage146 },
    { 3, 0, 0x00, 0x02, &D_09D634D0_stage146 },
    { 1, 0, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 16, 0, 0x00, 0x03, &D_09D634B0_stage146 },
};

Unk09A4F060_0_48 D_09D63510_stage146 = {
    5, 6, D_09D63448_stage146, D_09D634E0_stage146,
};

u32 D_09D6351C_stage146[1] = { 0 };

u32 D_09D63520_stage146[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000007, 0x00000000, 0x00000000,
};

u32 D_09D63540_stage146[16] = {
    0x46695000, 0xC2340000, 0x46572C00, 0x00000000,
    0x43A50000, 0x00000002, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
