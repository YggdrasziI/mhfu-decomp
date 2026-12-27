/* unit_09D63300: module stage129 (ULES01213), data 0x09D63300-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63510_stage129;
extern u32 D_09D63300_stage129[2];
extern u32 D_09D63308_stage129[12];
extern u32 D_09D63338_stage129[24];
extern u32 D_09D634B0_stage129[3];
extern u32 D_09D634BC_stage129[3];
extern Unk09A4F060_0_48_4 D_09D634C8_stage129[9];

u32 D_09D63300_stage129[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage129[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D63338_stage129[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3EE147AE, 0x3EF5C28F, 0x00000000,
    0x3E99999A, 0x3EAE147B, 0x3EC28F5C, 0x00000000,
    0x3ECCCCCD, 0x3EE147AE, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E75C28F, 0x3E8F5C29, 0x00000000,
};

u32 D_09D63398_stage129[26] = {
    0x00000082, 0x45A8C000, 0xC3FA0000, 0x46297400,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461C3000, 0xC37A0000, 0x45F0A000,
    0x00000000, 0x00000080, 0x466BF000, 0xC3FA0000,
    0x46380C00, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45C35000, 0xC1200000,
    0x4638B000, 0x00004000,
};

u32 D_09D63400_stage129[26] = {
    0x00000082, 0x45A8C000, 0xC3FA0000, 0x46297400,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461C3000, 0xC37A0000, 0x45F0A000,
    0x00000000, 0x00000080, 0x466BF000, 0xC3FA0000,
    0x46380C00, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45C35000, 0xC1200000,
    0x4638B000, 0x00004000,
};

UnkRec48_A D_09D63468_stage129 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage129, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63308_stage129, &D_09D63338_stage129, 0, 0,
    0, 0x00, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634B0_stage129[3] = {
    0x08000000, 0x00080000, 0x00004000,
};

u32 D_09D634BC_stage129[3] = {
    0x00000000, 0x00000800, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634C8_stage129[9] = {
    { 1, 6, 0x00, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D634B0_stage129 },
    { 6, 0, 0x00, 0x04, (char *)&D_09D634B0_stage129 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D634BC_stage129 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D63510_stage129 = {
    9, 0, D_09D634C8_stage129, 0,
};
