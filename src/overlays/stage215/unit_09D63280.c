/* unit_09D63280: module stage215 (ULES01213), data 0x09D63280-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D633F8_stage215;
extern u32 D_09D63280_stage215[2];
extern u32 D_09D63288_stage215[12];
extern u32 D_09D632B8_stage215[24];
extern u32 D_09D63318_stage215[14];
extern UnkRec20_A D_09D63350_stage215[1];
extern Unk09A4F060_0_48_4 D_09D633B8_stage215[8];
extern u32 D_09D63430_stage215[12];
extern u32 D_09D63480_stage215[32];

u32 D_09D63280_stage215[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage215[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage215[24] = {
    0x3F428F5C, 0x3F4CCCCD, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E75C28F, 0x3E851EB8, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E0F5C29, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63318_stage215[14] = {
    0x000000DE, 0x4648DC00, 0xC2C80000, 0x45DF2000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x455A0000, 0x00000000, 0x45B25800,
    0x00006000, 0x00000000,
};

UnkRec20_A D_09D63350_stage215[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 12855.0f, 0.2f, 7140.0f, 0.0f },
    },
};

UnkRec48_A D_09D63370_stage215 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage215, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage215, &D_09D632B8_stage215,
    &D_09D63318_stage215, &D_09D63350_stage215, 0, 0x00, 0x01, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633B8_stage215[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D633F8_stage215 = {
    8, 0, D_09D633B8_stage215, 0,
};

u32 D_09D63404_stage215[1] = { 0 };

u32 D_09D63408_stage215[10] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x01900000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63430_stage215[12] = {
    0x461DFC00, 0x42C80000, 0x46230400, 0x00000000,
    0x4620C000, 0x43480000, 0x4617F800, 0x00000000,
    0x46168C00, 0x00000000, 0x461B4C00, 0x00000000,
};

u32 D_09D63460_stage215[8] = {
    0x00640001, 0x00000003, (u32)&D_09D63430_stage215, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage215[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage215, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
