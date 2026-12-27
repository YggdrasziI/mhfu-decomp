/* unit_09D63280: module stage057 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D633F8_stage057;
extern u32 D_09D63280_stage057[2];
extern u32 D_09D63288_stage057[12];
extern u32 D_09D632B8_stage057[24];
extern u32 D_09D63318_stage057[14];
extern u32 D_09D63398_stage057[3];
extern u32 D_09D633A4_stage057[3];
extern Unk09A4F060_0_48_4 D_09D633B0_stage057[9];
extern u32 D_09D63480_stage057[32];

u32 D_09D63280_stage057[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage057[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage057[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3EE147AE, 0x3EF5C28F, 0x00000000,
    0x3E99999A, 0x3EAE147B, 0x3EC28F5C, 0x00000000,
    0x3ECCCCCD, 0x3EE147AE, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E75C28F, 0x3E8F5C29, 0x00000000,
};

u32 D_09D63318_stage057[14] = {
    0x0000008A, 0x462B5800, 0xC57A0000, 0x464D5400,
    0x43FA0000, 0x453B8000, 0x00000000, 0x00000000,
    0x00000000, 0x45D48000, 0x00000000, 0x46066000,
    0x000058E4, 0x00000000,
};

UnkRec48_A D_09D63350_stage057 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage057, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63288_stage057, &D_09D632B8_stage057,
    &D_09D63318_stage057, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63398_stage057[3] = {
    0x08000000, 0x00080000, 0x00004000,
};

u32 D_09D633A4_stage057[3] = {
    0x00000000, 0x00000800, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633B0_stage057[9] = {
    { 1, 6, 0x00, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D63398_stage057 },
    { 6, 0, 0x00, 0x04, (char *)&D_09D63398_stage057 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D633A4_stage057 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D633F8_stage057 = {
    9, 0, D_09D633B0_stage057, 0,
};

u32 D_09D63404_stage057[31] = { 0 };

u32 D_09D63480_stage057[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage057, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
