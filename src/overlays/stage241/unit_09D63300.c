/* unit_09D63300: module stage241 (ULES01213), data 0x09D63300-0x09D63680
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
#include "unk_effects.h"
#include "unk_vec.h"

extern Unk09A4F060_0_48 D_09D63568_stage241;
extern u32 D_09D63300_stage241[4];
extern u32 D_09D63310_stage241[4];
extern u32 D_09D63320_stage241[4];
extern u32 D_09D63330_stage241[2];
extern u32 D_09D63338_stage241[2];
extern u32 D_09D63340_stage241[4];
extern u32 D_09D63368_stage241[2];
extern u32 D_09D63370_stage241[12];
extern u32 D_09D633A0_stage241[24];
extern UnkRec18_B D_09D63400_stage241[4];
extern u32 D_09D63460_stage241[26];
extern Unk09A4F060_0_54 D_09D63510_stage241;
extern Unk09A4F060_0_48_4 D_09D63530_stage241[7];

u32 D_09D63300_stage241[4] = {
    0x040A011B, 0x0D020510, 0x07180315, 0x000000FF,
};

u32 D_09D63310_stage241[4] = {
    0x040A011B, 0x0D020510, 0x07180315, 0x000000FF,
};

u32 D_09D63320_stage241[4] = {
    0x0519040E, 0x0E020D05, 0x071B031B, 0x000000FF,
};

u32 D_09D63330_stage241[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage241[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage241[4] = {
    0x0519040E, 0x0E050D05, 0x071B0318, 0x000000FF,
};

void *D_09D63350_stage241[6] = {
    D_09D63300_stage241, D_09D63310_stage241, D_09D63320_stage241, D_09D63330_stage241,
    D_09D63338_stage241, D_09D63340_stage241,
};

u32 D_09D63368_stage241[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63370_stage241[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45898000, 0x00000000,
    0x45B22000, 0x45ED8000, 0x45FA0000, 0x00020001,
};

u32 D_09D633A0_stage241[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F333333, 0x3F333333, 0x3F333333, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D63400_stage241[4] = {
    { 0x0000, 0x0018, 1375.0f, 0.0f, 5305.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x001E, 1721.0f, 0.0f, 6543.0f, 300.0f, 0x1DDE, 0x0000 },
    { 0x0000, 0x0017, 2070.0f, 40.0f, 8400.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0021, 2740.0f, 0.0f, 6480.0f, 250.0f, 0x7000, 0x0000 },
};

u32 D_09D63460_stage241[26] = {
    0x000000EE, 0x44250000, 0x00000000, 0x4539A000,
    0x447A0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x461DA800, 0x00000000, 0x465EA800,
    0x00008000, 0x000000F3, 0x45A8C000, 0xC2C80000,
    0x458FC000, 0x447A0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46147000, 0x00000000,
    0x46629000, 0x0000471C,
};

UnkRec48_A D_09D634C8_stage241 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage241, &D_09D63400_stage241, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63370_stage241,
    &D_09D633A0_stage241, &D_09D63460_stage241, 0, 0, 0x00, 0x02, 4, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_54 D_09D63510_stage241 = { 2, { 0 }, 0x4000, { 0 }, { 16300.0f, 18900.0f, 1460.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63530_stage241[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D63510_stage241 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

Unk09A4F060_0_48 D_09D63568_stage241 = {
    7, 0, D_09D63530_stage241, 0,
};

u32 D_09D63574_stage241[3] = { 0 };

u32 D_09D63580_stage241[4] = {
    0x45610000, 0x00000000, 0x45CE4000, 0x00000000,
};

Unk089BE1F0_34 D_09D63590_stage241 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0, 0, { 0 }, 0 };

Vec D_09D635B0_stage241 = { 2854.0f, -31.0f, 12945.0f, 0.0f };

u32 D_09D635C0_stage241[16] = {
    0x4504F000, 0xC2D40000, 0x4608E000, 0x00000000,
    0x43A50000, 0x00000009, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
