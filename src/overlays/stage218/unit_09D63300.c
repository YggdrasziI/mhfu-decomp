/* unit_09D63300: module stage218 (ULES01213), data 0x09D63300-0x09D63780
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
#include "unk_effects.h"
#include "unk_vec.h"

typedef struct {
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

extern Unk09A4F060_0_48 D_09D635B8_stage218;
extern u32 D_09D63300_stage218[4];
extern u32 D_09D63310_stage218[4];
extern u32 D_09D63320_stage218[4];
extern u32 D_09D63330_stage218[2];
extern u32 D_09D63338_stage218[2];
extern u32 D_09D63340_stage218[4];
extern u32 D_09D63368_stage218[6];
extern u32 D_09D63380_stage218[12];
extern u32 D_09D633B0_stage218[24];
extern UnkRec18_B D_09D63410_stage218[1];
extern u32 D_09D63428_stage218[54];
extern UnkRec40_A D_09D63500_stage218[1];
extern Unk09A4F060_0_48_4 D_09D63588_stage218[6];
extern Vec D_09D63620_stage218[5];

u32 D_09D63300_stage218[4] = {
    0x04140123, 0x0D050528, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage218[4] = {
    0x04140123, 0x0D050528, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage218[4] = {
    0x04180112, 0x0D08052D, 0x00FF0E05, 0x00000000,
};

u32 D_09D63330_stage218[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage218[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage218[4] = {
    0x04180112, 0x0D08052A, 0x00FF0E08, 0x00000000,
};

void *D_09D63350_stage218[6] = {
    D_09D63300_stage218, D_09D63310_stage218, D_09D63320_stage218, D_09D63330_stage218,
    D_09D63338_stage218, D_09D63340_stage218,
};

u32 D_09D63368_stage218[6] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
    0x00000020, 0x00000000,
};

u32 D_09D63380_stage218[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x462A5000, 0x00000000,
    0x46192000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D633B0_stage218[24] = {
    0x3F800000, 0x3F75C28F, 0x3F6B851F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D63410_stage218[1] = {
    { 0x0000, 0x0017, 8585.0f, 50.0f, 9810.0f, 430.0f, 0xC001, 0x0000 },
};

u32 D_09D63428_stage218[54] = {
    0x000000D9, 0x464CA400, 0x42480000, 0x46607800,
    0x43D08000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x4618A800, 0x41200000, 0x45D07000,
    0x0000F8E4, 0x000000DB, 0x45CEE000, 0x42480000,
    0x4654F800, 0x44160000, 0x44160000, 0x00000000,
    0x00000000, 0x00000000, 0x464A8000, 0x41DE6666,
    0x46172C00, 0x0000B8E4, 0x000000DC, 0x45F29800,
    0x42480000, 0x45945800, 0x442DC000, 0x44160000,
    0x00000000, 0x00000000, 0x00000000, 0x46840800,
    0x4436A666, 0x461D0800, 0x0000C000, 0x000000DF,
    0x46147000, 0x42480000, 0x4673C000, 0x44BB8000,
    0x44160000, 0x00000000, 0x00000000, 0x00000000,
    0x46452000, 0x00000000, 0x45F9A800, 0x0000E000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D63500_stage218[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7763.0f, 50.0f, 4747.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63540_stage218 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63368_stage218, &D_09D63410_stage218, 4,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0002, -1, &D_09D63380_stage218,
    &D_09D633B0_stage218, &D_09D63428_stage218, 0, &D_09D63500_stage218, 0x00, 0x04, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63588_stage218[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D635B8_stage218 = {
    6, 0, D_09D63588_stage218, 0,
};

u32 D_09D635C4_stage218[1] = { 0 };

UnkRec28_C D_09D635C8_stage218 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 1, 0, 0, { 0 }, 0 },
    { 0 },
};

u32 D_09D635F0_stage218[12] = {
    0x01000002, 0x44FA0000, 0x3F800000, 0x00000000,
    0x46141000, 0x453B8000, 0x461BE000, 0x00000000,
    0x45000000, 0x45000000, 0x45000000, 0x00000000,
};

Vec D_09D63620_stage218[5] = {
    { 9800.0f, 70.0f, 12600.0f, 0.0f },
    { 10600.0f, 80.0f, 9500.0f, 0.0f },
    { 10500.0f, 60.0f, 11800.0f, 0.0f },
    { 11200.0f, 70.0f, 10500.0f, 0.0f },
    { 9450.0f, 65.0f, 10300.0f, 0.0f },
};

Unk089BE390_34 D_09D63670_stage218 = { 5, 1000.0f, 10, 35, 10, 3, 5, { 0 }, D_09D63620_stage218, { 0 }, { 9800.0f, 70.0f, 12600.0f, 0.0f } };

Vec D_09D636A0_stage218 = { 7500.0f, 0.0f, 7700.0f, 0.0f };

u32 D_09D636B0_stage218[20] = {
    0x46062400, 0xC2480000, 0x46194800, 0x00000000,
    0x43D70000, 0x00000007, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
