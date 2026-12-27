/* unit_09D63300: module stage151 (ULES01213), data 0x09D63300-0x09D63600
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

extern Unk09A4F060_0_48 D_09D634F0_stage151;
extern u32 D_09D63300_stage151[4];
extern u32 D_09D63310_stage151[4];
extern u32 D_09D63320_stage151[6];
extern u32 D_09D63338_stage151[4];
extern u32 D_09D63348_stage151[2];
extern u32 D_09D63350_stage151[6];
extern u32 D_09D63380_stage151[2];
extern UnkRec18_B D_09D63388_stage151[4];
extern u32 D_09D633E8_stage151[26];
extern Unk09A4F060_0_48_4 D_09D63498_stage151[11];
extern u32 D_09D63580_stage151[32];

u32 D_09D63300_stage151[4] = {
    0x09050014, 0x030A040F, 0x06190814, 0x00FF0D05,
};

u32 D_09D63310_stage151[4] = {
    0x09050014, 0x030A040F, 0x06190814, 0x00FF0D05,
};

u32 D_09D63320_stage151[6] = {
    0x090A0014, 0x040A0A02, 0x0812030A, 0x0D050619,
    0x000000FF, 0x00000000,
};

u32 D_09D63338_stage151[4] = {
    0x1E0F1D0F, 0x210A201E, 0x06191A05, 0x000000FF,
};

u32 D_09D63348_stage151[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63350_stage151[6] = {
    0x090A0014, 0x040A0A02, 0x0812030A, 0x0D050619,
    0x000000FF, 0x00000000,
};

void *D_09D63368_stage151[6] = {
    D_09D63300_stage151, D_09D63310_stage151, D_09D63320_stage151, D_09D63338_stage151,
    D_09D63348_stage151, D_09D63350_stage151,
};

u32 D_09D63380_stage151[2] = {
    0x00000000, 0x00000020,
};

UnkRec18_B D_09D63388_stage151[4] = {
    { 0x0000, 0x0017, 6188.0f, -50.0f, 10447.0f, 230.0f, 0xC000, 0x0000 },
    { 0x0000, 0x001E, 10750.0f, 400.0f, 9430.0f, 300.0f, 0x5333, 0x0000 },
    { 0x0000, 0x0018, 8600.0f, -25.0f, 9700.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 10350.0f, 400.0f, 9000.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D633E8_stage151[26] = {
    0x00000098, 0x46241000, 0x00000000, 0x465DE000,
    0x44FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45C03000, 0xC2200000, 0x4611C800,
    0x00003555, 0x0000009E, 0x462BE000, 0xC2C80000,
    0x459C4000, 0x44FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46044000, 0x3F000000,
    0x464ADC00, 0x00008000,
};

UnkRec48_A D_09D63450_stage151 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage151, &D_09D63388_stage151, -1,
    0x0002, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D633E8_stage151,
    0, 0, 0x00, 0x02, 4, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63498_stage151[11] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D634F0_stage151 = {
    11, 0, D_09D63498_stage151, 0,
};

u32 D_09D634FC_stage151[1] = { 0 };

u32 D_09D63500_stage151[8] = {
    0x00020002, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63520_stage151[24] = {
    0x45BE6800, 0xC2C30000, 0x4622E800, 0x00000000,
    0x43AF0000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63580_stage151[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage151, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
