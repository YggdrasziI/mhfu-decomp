/* unit_09D63280: module stage166 (ULES01213), data 0x09D63280-0x09D63700
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE550_34 unk0[2];
    u32 unk18[2]; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D63628_stage166;
extern u32 D_09D63280_stage166[4];
extern u32 D_09D63290_stage166[52];
extern Unk09A4F060_0_64 D_09D633A8_stage166[2];
extern Unk09A4F060_0_64 D_09D633B4_stage166[2];
extern Unk09A4F060_0_48_4 D_09D633C0_stage166[11];
extern Unk09A4F060_0_64 D_09D63418_stage166[4];
extern f32 D_09D63430_stage166[80];
extern f32 D_09D63570_stage166[32];
extern Unk09A4F060_0_88 D_09D635F0_stage166;
extern Unk09A4F060_0_88 D_09D635FC_stage166;
extern Unk09A4F060_0_48_4 D_09D63608_stage166[4];
extern Vec D_09D63640_stage166[2];

u32 D_09D63280_stage166[4] = {
    0x00000000, 0x00000200, 0x00000010, 0x00000000,
};

u32 D_09D63290_stage166[52] = {
    0x000000A2, 0x44F8C000, 0xC3FA0000, 0x46417000,
    0x44BB8000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x465FC000, 0xC2C80000, 0x45D07000,
    0x0000DC72, 0x000000A3, 0x449C4000, 0xC3FA0000,
    0x456C4000, 0x44E10000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46400800, 0xC2480000,
    0x464E1800, 0x0000A93F, 0x000000A5, 0x46697000,
    0xC3FA0000, 0x46220800, 0x44BB8000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46149800,
    0x00000000, 0x45C8F000, 0x0000071C, 0x000000A7,
    0x464CB000, 0xC3FA0000, 0x45714000, 0x44BB8000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x46106000, 0xC2480000, 0x4670A000, 0x00008000,
};

UnkRec48_A D_09D63360_stage166 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage166, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63290_stage166, 0, 0, 0x01, 0x04, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D633A8_stage166[2] = {
    { 0, 0x200, 0 },
    { 8, 0x100, 0 },
};

Unk09A4F060_0_64 D_09D633B4_stage166[2] = {
    { 0, 0x200, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D633C0_stage166[11] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, D_09D633A8_stage166 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, (char *)D_09D633A8_stage166 + 6 },
    { 1, 0, 0x00, 0x07, 0 },
    { 6, 0, 0x00, 0x08, D_09D633B4_stage166 },
    { 1, 0, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

Unk09A4F060_0_64 D_09D63418_stage166[4] = {
    { 8, 0, 0x200 },
    { 0, 0x100, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
};

f32 D_09D63430_stage166[80] = {
    5500.0f, 0.0f, 6000.0f, 0.0f, 6000.0f, 0.0f, 6000.0f, 0.0f,
    5500.0f, 0.0f, 6500.0f, 0.0f, 6000.0f, 0.0f, 6500.0f, 0.0f,
    6000.0f, 0.0f, 7000.0f, 0.0f, 6500.0f, 0.0f, 7000.0f, 0.0f,
    6500.0f, 0.0f, 7500.0f, 0.0f, 6500.0f, 0.0f, 8000.0f, 0.0f,
    7000.0f, 0.0f, 8000.0f, 0.0f, 6500.0f, 0.0f, 8500.0f, 0.0f,
    7000.0f, 0.0f, 8500.0f, 0.0f, 7500.0f, 0.0f, 8500.0f, 0.0f,
    9500.0f, 0.0f, 8500.0f, 0.0f, 5500.0f, 0.0f, 9500.0f, 0.0f,
    11000.0f, 0.0f, 9500.0f, 0.0f, 11500.0f, 0.0f, 9500.0f, 0.0f,
    4500.0f, 0.0f, 10000.0f, 0.0f, 7000.0f, 0.0f, 10000.0f, 0.0f,
    7500.0f, 0.0f, 10000.0f, 0.0f, 4500.0f, 0.0f, 10500.0f, 0.0f,
};

f32 D_09D63570_stage166[32] = {
    10250.0f, 0.0f, 8250.0f, 0.0f, 6250.0f, 0.0f, 9250.0f, 0.0f,
    7250.0f, 0.0f, 9250.0f, 0.0f, 8250.0f, 0.0f, 9250.0f, 0.0f,
    9250.0f, 0.0f, 9250.0f, 0.0f, 10250.0f, 0.0f, 9250.0f, 0.0f,
    5250.0f, 0.0f, 10250.0f, 0.0f, 6250.0f, 0.0f, 10250.0f, 0.0f,
};

Unk09A4F060_0_88 D_09D635F0_stage166 = { 20, 6, 8, 360.0f, D_09D63430_stage166 };

Unk09A4F060_0_88 D_09D635FC_stage166 = { 8, 7, 9, 710.0f, D_09D63570_stage166 };

Unk09A4F060_0_48_4 D_09D63608_stage166[4] = {
    { 6, 0, 0x00, 0x03, D_09D63418_stage166 },
    { 15, 0, 0x80, 0x00, &D_09D635F0_stage166 },
    { 15, 0, 0x80, 0x00, &D_09D635FC_stage166 },
    { 6, 2, 0x00, 0x0A, (char *)D_09D63418_stage166 + 6 },
};

Unk09A4F060_0_48 D_09D63628_stage166 = {
    11, 4, D_09D633C0_stage166, D_09D63608_stage166,
};

u32 D_09D63634_stage166[3] = { 0 };

Vec D_09D63640_stage166[2] = {
    { 9035.0f, -105.0f, 7614.0f, 0.0f },
    { 7021.0f, -108.0f, 5762.0f, 0.0f },
};

UnkRec20 D_09D63660_stage166 = {
    {
        { 0, 0, 2, D_09D63640_stage166 },
        { 0, 0, 0, 0 },
    },
    { 0 },
};
