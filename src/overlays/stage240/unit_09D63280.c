/* unit_09D63280: module stage240 (ULES01213), data 0x09D63280-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63500_stage240;
extern u32 D_09D63280_stage240[4];
extern u32 D_09D63290_stage240[12];
extern u32 D_09D632F0_stage240[40];
extern u32 D_09D63390_stage240[40];
extern UnkRec20_A D_09D63430_stage240[1];
extern Unk09A4F060_0_64 D_09D63498_stage240[2];
extern Unk09A4F060_0_64 D_09D634A4_stage240[2];
extern Unk09A4F060_0_48_4 D_09D634B0_stage240[10];

u32 D_09D63280_stage240[4] = {
    0x00000000, 0x00000001, 0x00000004, 0x00000010,
};

u32 D_09D63290_stage240[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45A5A000, 0x00000000,
    0x46034000, 0x452F0000, 0x46241000, 0x00020001,
};

Unk09A4F060_0_28_28 D_09D632C0_stage240[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 5300.0f, 0.0f, 8400.0f, 2800.0f, 10500.0f, 3, 4 },
};

u32 D_09D632F0_stage240[40] = {
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63390_stage240[40] = {
    0x000000EF, 0x45CA8000, 0xC2F00000, 0x46852000,
    0x44480000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x4620F000, 0xC2A00000, 0x4528C000,
    0x0000FDDF, 0x000000F4, 0x464A5800, 0xC3160000,
    0x464F8000, 0x44BB8000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46098000, 0x00000000,
    0x45ABE000, 0x00002AAB, 0x000000F6, 0x45070000,
    0xC2F00000, 0x449B0000, 0x452F0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x46531800,
    0x00000000, 0x4659F800, 0x00008889, 0x00000000,
};

UnkRec20_A D_09D63430_stage240[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x00000018,
        { 12950.0f, -120.0f, 13280.0f, 0.0f },
    },
};

UnkRec48_A D_09D63450_stage240 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage240, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63290_stage240, &D_09D632F0_stage240,
    &D_09D63390_stage240, &D_09D63430_stage240, 0, 0x01, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63498_stage240[2] = {
    { 8, 128, 0 },
    { 8, 128, 0 },
};

Unk09A4F060_0_64 D_09D634A4_stage240[2] = {
    { 8, 128, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D634B0_stage240[10] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, D_09D63498_stage240 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, (char *)D_09D63498_stage240 + 6 },
    { 1, 0, 0x00, 0x07, 0 },
    { 6, 0, 0x00, 0x08, D_09D634A4_stage240 },
    { 1, 0, 0x80, 0x09, 0 },
};

Unk09A4F060_0_48 D_09D63500_stage240 = {
    10, 0, D_09D634B0_stage240, 0,
};
