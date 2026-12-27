/* unit_09D63280: module stage096 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D633F8_stage096;
extern u32 D_09D63280_stage096[2];
extern u32 D_09D63288_stage096[42];
extern UnkRec20_A D_09D63330_stage096[1];
extern u32 D_09D63398_stage096[2];
extern Unk09A4F060_0_48_4 D_09D633A0_stage096[9];
extern u32 D_09D633E8_stage096[2];
extern Unk09A4F060_0_48_4 D_09D633F0_stage096[1];
extern u32 D_09D63480_stage096[32];

u32 D_09D63280_stage096[2] = {
    0x00000000, 0x00000080,
};

u32 D_09D63288_stage096[42] = {
    0x0000005F, 0x46241000, 0xC3FA0000, 0x46834000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x464F0800, 0x4557A000, 0x45CB2000,
    0x0000DC72, 0x00000061, 0x4657A000, 0x00000000,
    0x459C4000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45EB5000, 0x439D8000,
    0x46068000, 0x00002000, 0x00000064, 0x46629000,
    0xC3960000, 0x462BE000, 0x447A0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45CB2000,
    0x00000000, 0x46360800, 0x000058E4, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D63330_stage096[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x00000018,
        { 15900.8f, -0.0f, 11813.1f, 0.0f },
    },
};

UnkRec48_A D_09D63350_stage096 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage096, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63288_stage096,
    &D_09D63330_stage096, 0, 0x04, 0x03, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63398_stage096[2] = {
    0x04000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633A0_stage096[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 6, 2, 0x00, 0x01, &D_09D63398_stage096 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
};

u32 D_09D633E8_stage096[2] = {
    0x00400000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633F0_stage096[1] = {
    { 6, 2, 0x00, 0x07, &D_09D633E8_stage096 },
};

Unk09A4F060_0_48 D_09D633F8_stage096 = {
    9, 1, D_09D633A0_stage096, D_09D633F0_stage096,
};

u32 D_09D63404_stage096[1] = { 0 };

u32 D_09D63408_stage096[30] = {
    0x00010003, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63480_stage096[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage096, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
