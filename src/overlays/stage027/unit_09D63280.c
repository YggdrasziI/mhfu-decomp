/* unit_09D63280: module stage027 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63408_stage027;
extern u32 D_09D63280_stage027[2];
extern u32 D_09D63288_stage027[12];
extern u32 D_09D632B8_stage027[24];
extern u32 D_09D63318_stage027[14];
extern u32 D_09D63398_stage027[3];
extern u32 D_09D633A4_stage027[3];
extern Unk09A4F060_0_48_4 D_09D633B0_stage027[11];
extern u32 D_09D63480_stage027[32];

u32 D_09D63280_stage027[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage027[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461AB000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage027[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3DF5C28F, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63318_stage027[14] = {
    0x00000041, 0x46273000, 0xC3960000, 0x466A6000,
    0x44FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45ABE000, 0x447A0000, 0x461A8800,
    0x00005555, 0x00000000,
};

UnkRec48_A D_09D63350_stage027 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage027, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage027, &D_09D632B8_stage027,
    &D_09D63318_stage027, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63398_stage027[3] = {
    0x00000008, 0x00000200, 0x00000200,
};

u32 D_09D633A4_stage027[3] = {
    0x02000000, 0x00080000, 0x00800000,
};

Unk09A4F060_0_48_4 D_09D633B0_stage027[11] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D63398_stage027 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 6, 0, 0x00, 0x08, (char *)&D_09D63398_stage027 + 6 },
    { 6, 0, 0x00, 0x09, &D_09D633A4_stage027 },
    { 6, 0, 0x00, 0x0A, (char *)&D_09D633A4_stage027 + 6 },
    { 1, 0, 0x00, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D63408_stage027 = {
    11, 0, D_09D633B0_stage027, 0,
};

u32 D_09D63414_stage027[3] = { 0 };

u32 D_09D63420_stage027[24] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00800000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage027[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage027, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
