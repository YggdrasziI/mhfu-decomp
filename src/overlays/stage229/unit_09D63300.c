/* unit_09D63300: module stage229 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634A0_stage229;
extern u32 D_09D63300_stage229[4];
extern u32 D_09D63310_stage229[4];
extern u32 D_09D63320_stage229[4];
extern u32 D_09D63330_stage229[2];
extern u32 D_09D63338_stage229[2];
extern u32 D_09D63340_stage229[4];
extern UnkRec18_B D_09D63368_stage229[4];
extern u32 D_09D633C8_stage229[14];
extern Unk09A4F060_0_48_4 D_09D63448_stage229[11];
extern u32 D_09D63500_stage229[32];
extern char D_09D639F0_stage229[];

u32 D_09D63300_stage229[4] = {
    0x04150116, 0x0319050C, 0x00FF0714, 0x00000000,
};

u32 D_09D63310_stage229[4] = {
    0x04150116, 0x0319050C, 0x00FF0714, 0x00000000,
};

u32 D_09D63320_stage229[4] = {
    0x05180419, 0x07110322, 0x000000FF, 0x00000000,
};

u32 D_09D63330_stage229[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage229[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage229[4] = {
    0x05180419, 0x07110322, 0x000000FF, 0x00000000,
};

void *D_09D63350_stage229[6] = {
    D_09D63300_stage229, D_09D63310_stage229, D_09D63320_stage229, D_09D63330_stage229,
    D_09D63338_stage229, D_09D63340_stage229,
};

UnkRec18_B D_09D63368_stage229[4] = {
    { 0x0000, 0x0017, 11680.0f, 0.0f, 8700.0f, 390.0f, 0x493F, 0x0000 },
    { 0x0000, 0x0018, 9049.0f, 0.0f, 8633.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x001E, 9830.0f, 0.0f, 8609.0f, 300.0f, 0x971C, 0x0000 },
    { 0x0000, 0x0021, 10588.0f, 0.0f, 8813.0f, 240.0f, 0x7000, 0x0000 },
};

u32 D_09D633C8_stage229[14] = {
    0x000000E6, 0x45EA6000, 0xC2C80000, 0x46435000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x4652F000, 0x00000000, 0x461C4000,
    0x0000C000, 0x00000000,
};

UnkRec48_A D_09D63400_stage229 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage229, &D_09D63368_stage229, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D633C8_stage229,
    0, 0, 0x00, 0x01, 4, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63448_stage229[11] = {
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
};

Unk09A4F060_0_48 D_09D634A0_stage229 = {
    11, 0, D_09D63448_stage229, 0,
};

u32 D_09D634AC_stage229[1] = { 0 };

u32 D_09D634B0_stage229[4] = {
    0x4620E000, 0x00000000, 0x46135400, 0x00000000,
};

u32 D_09D634C0_stage229[16] = {
    0x46368000, 0xC2480000, 0x4607F000, 0x00000000,
    0x43C30000, 0x0000000A, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage229[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage229, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
