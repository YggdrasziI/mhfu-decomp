/* unit_09D63280: module stage044 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63448_stage044;
extern u32 D_09D63280_stage044[2];
extern u32 D_09D63288_stage044[12];
extern u32 D_09D632B8_stage044[24];
extern UnkRec18_B D_09D63318_stage044[1];
extern u32 D_09D63330_stage044[26];
extern Unk09A4F060_0_48_4 D_09D633E0_stage044[13];
extern u32 D_09D63480_stage044[32];

u32 D_09D63280_stage044[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage044[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage044[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63318_stage044[1] = {
    { 0x0000, 0x0019, 11960.0f, 20.0f, 8630.0f, 250.0f, 0xA000, 0x0000 },
};

u32 D_09D63330_stage044[26] = {
    0x00000010, 0x43FA0000, 0xC3FA0000, 0x45AD7000,
    0x45BB8000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x461F6000, 0x43960000, 0x4633B000,
    0x0000AAAB, 0x00000043, 0x4684D000, 0xC3FA0000,
    0x46115000, 0x44BB8000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4601B000, 0x00000000,
    0x46561000, 0x00006000,
};

UnkRec48_A D_09D63398_stage044 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage044, &D_09D63318_stage044, 4,
    0x0002, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 7, &D_09D63288_stage044,
    &D_09D632B8_stage044, &D_09D63330_stage044, 0, 0, 0x00, 0x02, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633E0_stage044[13] = {
    { 1, 4, 0x80, 0x00, 0 },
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
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0xA0, 0x0C, 0 },
};

Unk09A4F060_0_48 D_09D63448_stage044 = {
    13, 0, D_09D633E0_stage044, 0,
};

u32 D_09D63454_stage044[1] = { 0 };

u32 D_09D63458_stage044[10] = {
    0x00000002, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63480_stage044[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage044, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
