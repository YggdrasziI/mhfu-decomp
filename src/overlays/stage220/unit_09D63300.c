/* unit_09D63300: module stage220 (ULES01213), data 0x09D63300-0x09D63600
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

extern Unk09A4F060_0_48 D_09D634F8_stage220;
extern u32 D_09D63300_stage220[4];
extern u32 D_09D63310_stage220[4];
extern u32 D_09D63320_stage220[4];
extern u32 D_09D63330_stage220[2];
extern u32 D_09D63338_stage220[2];
extern u32 D_09D63340_stage220[4];
extern u32 D_09D63368_stage220[4];
extern u32 D_09D63378_stage220[12];
extern u32 D_09D633A8_stage220[24];
extern UnkRec18_B D_09D63408_stage220[1];
extern u32 D_09D63420_stage220[14];
extern Unk09A4F060_0_48_4 D_09D634A0_stage220[6];
extern u32 D_09D634D0_stage220[8];
extern Unk09A4F060_0_48_4 D_09D634F0_stage220[1];

u32 D_09D63300_stage220[4] = {
    0x02130117, 0x081A0520, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage220[4] = {
    0x02130117, 0x081A0520, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage220[4] = {
    0x040F020D, 0x081F0527, 0x00FF0B02, 0x00000000,
};

u32 D_09D63330_stage220[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage220[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage220[4] = {
    0x040F020D, 0x081F0524, 0x00FF0B05, 0x00000000,
};

void *D_09D63350_stage220[6] = {
    D_09D63300_stage220, D_09D63310_stage220, D_09D63320_stage220, D_09D63330_stage220,
    D_09D63338_stage220, D_09D63340_stage220,
};

u32 D_09D63368_stage220[4] = {
    0x00000000, 0x00000060, 0x00000001, 0x00000000,
};

u32 D_09D63378_stage220[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x4641C000, 0x00000000,
    0x46241000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D633A8_stage220[24] = {
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E19999A, 0x3E19999A, 0x3E19999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D63408_stage220[1] = {
    { 0x0000, 0x0017, 10930.0f, 50.0f, 10740.0f, 400.0f, 0xC667, 0x0000 },
};

u32 D_09D63420_stage220[14] = {
    0x000000DA, 0x468CA000, 0x44368000, 0x461C4000,
    0x43FA0000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x460CF800, 0x4276CCCD, 0x45ABE000,
    0x00002000, 0x00000000,
};

UnkRec48_A D_09D63458_stage220 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63368_stage220, &D_09D63408_stage220, 2,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63378_stage220,
    &D_09D633A8_stage220, &D_09D63420_stage220, 0, 0, 0x03, 0x01, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634A0_stage220[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

u32 D_09D634D0_stage220[8] = {
    0x00000008, 0x00000040, 0x00000000, 0x00000000,
    0x46241000, 0x43C08000, 0x462E6000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634F0_stage220[1] = {
    { 9, 0, 0x80, 0x05, &D_09D634D0_stage220 },
};

Unk09A4F060_0_48 D_09D634F8_stage220 = {
    6, 1, D_09D634A0_stage220, D_09D634F0_stage220,
};

u32 D_09D63504_stage220[3] = { 0 };

u32 D_09D63510_stage220[4] = {
    0x46179000, 0x00000000, 0x461E4800, 0x00000000,
};

u32 D_09D63520_stage220[24] = {
    0x4627DC00, 0xC2480000, 0x4629BC00, 0x00000000,
    0x44160000, 0x0000000C, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
