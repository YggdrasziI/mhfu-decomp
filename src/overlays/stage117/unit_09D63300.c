/* unit_09D63300: module stage117 (ULES01213), data 0x09D63300-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63530_stage117;
extern u32 D_09D63300_stage117[4];
extern u32 D_09D63310_stage117[12];
extern u32 D_09D63340_stage117[24];
extern u32 D_09D633A0_stage117[28];
extern UnkRec20_A D_09D63410_stage117[3];
extern u32 D_09D634B8_stage117[4];
extern Unk09A4F060_0_48_4 D_09D634C8_stage117[11];
extern u32 D_09D63520_stage117[2];
extern Unk09A4F060_0_48_4 D_09D63528_stage117[1];
extern u32 D_09D63580_stage117[32];

u32 D_09D63300_stage117[4] = {
    0x00000000, 0x00000001, 0x00000021, 0x00000000,
};

u32 D_09D63310_stage117[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63340_stage117[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3EF5C28F, 0x3F000000, 0x3F051EB8, 0x00000000,
    0x3E8F5C29, 0x3E99999A, 0x3EA3D70A, 0x00000000,
    0x3EC28F5C, 0x3ECCCCCD, 0x3ED70A3D, 0x00000000,
    0x3E3851EC, 0x3E4CCCCD, 0x3E6147AE, 0x00000000,
};

u32 D_09D633A0_stage117[28] = {
    0x00000071, 0x466F1000, 0x44960000, 0x44BA4000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461DD000, 0x43660000, 0x462BE000,
    0x00008000, 0x00000077, 0x4670A000, 0xC2C80000,
    0x4612E000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46239000, 0xC2700000,
    0x45ED7000, 0x0000FA50, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D63410_stage117[3] = {
    {
        0x00000017, 0x00000006, 0x0000004B, 0x0000000B,
        { 8325.9f, 0.0f, 13706.1f, 0.0f },
    },
    {
        0x00000011, 0x00000006, 0x0000004C, 0x0000000B,
        { 6406.0f, 0.0f, 6085.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 15300.0f, 1200.0f, 1490.0f, 0.0f },
    },
};

UnkRec48_A D_09D63470_stage117 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63300_stage117, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63310_stage117, &D_09D63340_stage117,
    &D_09D633A0_stage117, &D_09D63410_stage117, 0, 0x00, 0x02, 0, 0x03, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D634B8_stage117[4] = {
    0x00400000, 0x00000000, 0x00000100, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634C8_stage117[11] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D634B8_stage117 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 6, 0, 0x00, 0x07, (char *)&D_09D634B8_stage117 + 6 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0xC0, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

u32 D_09D63520_stage117[2] = {
    0x10000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63528_stage117[1] = {
    { 6, 0, 0x00, 0x04, &D_09D63520_stage117 },
};

Unk09A4F060_0_48 D_09D63530_stage117 = {
    11, 1, D_09D634C8_stage117, D_09D63528_stage117,
};

u32 D_09D6353C_stage117[17] = { 0 };

u32 D_09D63580_stage117[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage117, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
