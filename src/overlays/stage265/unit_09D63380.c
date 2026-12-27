/* unit_09D63380: module stage265 (ULES01213), data 0x09D63380-0x09D63700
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
#include "unk_effects.h"
#include "unk_vec.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D63548_stage265;
extern u32 D_09D63380_stage265[2];
extern u32 D_09D63388_stage265[12];
extern u32 D_09D633B8_stage265[24];
extern u32 D_09D63418_stage265[14];
extern UnkRec8 D_09D63498_stage265;
extern Unk09A4F060_0_48_4 D_09D634A0_stage265[21];

u32 D_09D63380_stage265[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63388_stage265[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633B8_stage265[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63418_stage265[14] = {
    0x00000108, 0x46485000, 0xC2C80000, 0x460C5000,
    0x43960000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45F5C800, 0xBF800000, 0x4631F800,
    0x00005C72, 0x00000000,
};

UnkRec48_A D_09D63450_stage265 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage265, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63388_stage265, &D_09D633B8_stage265,
    &D_09D63418_stage265, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

UnkRec8 D_09D63498_stage265 = {
    { 0, 0x400, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D634A0_stage265[21] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, &D_09D63498_stage265.unk0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
    { 1, 0, 0x80, 0x14, 0 },
};

Unk09A4F060_0_48 D_09D63548_stage265 = {
    21, 0, D_09D634A0_stage265, 0,
};

u32 D_09D63554_stage265[3] = { 0 };

Unk089BE410_34 D_09D63560_stage265 = { 5, { 0 }, 10, { 0 }, { 11050.0f, 200.0f, 9300.0f, 0.0f } };

Unk089BE410_34 D_09D63580_stage265 = { 5, { 0 }, 10, { 0 }, { 9650.0f, 200.0f, 10900.0f, 0.0f } };

Unk089BE410_34 D_09D635A0_stage265 = { 5, { 0 }, 10, { 0 }, { 8400.0f, 200.0f, 10250.0f, 0.0f } };

Vec D_09D635C0_stage265[3] = {
    { 10750.0f, 360.0f, 11350.0f, 0.0f },
    { 9000.0f, 400.0f, 11475.0f, 0.0f },
    { 8840.0f, 490.0f, 11400.0f, 0.0f },
};

Unk089BE690_34 D_09D635F0_stage265[3] = {
    { 4, { 0 }, { 9200.0f, 50.0f, 9550.0f, 0.0f }, { 1800.0f, 500.0f, 1050.0f, 0.0f } },
    { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
};
