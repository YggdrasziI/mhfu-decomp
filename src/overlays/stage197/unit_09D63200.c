/* unit_09D63200: module stage197 (ULES01213), data 0x09D63200-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63420_stage197;
extern u32 D_09D63200_stage197[4];
extern u32 D_09D63210_stage197[12];
extern u32 D_09D63240_stage197[24];
extern u32 D_09D632A0_stage197[16];
extern UnkRec40_A D_09D632E0_stage197[1];
extern u32 D_09D63368_stage197[3];
extern u32 D_09D63374_stage197[3];
extern u32 D_09D63380_stage197[3];
extern u32 D_09D6338C_stage197[3];
extern u32 D_09D63398_stage197[2];
extern Unk09A4F060_0_48_4 D_09D633A0_stage197[16];
extern u32 D_09D63480_stage197[32];

u32 D_09D63200_stage197[4] = {
    0x00000000, 0x00000000, 0x00000001, 0x00000000,
};

u32 D_09D63210_stage197[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63240_stage197[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D632A0_stage197[16] = {
    0x0000007F, 0x46435000, 0x43960000, 0x463F6800,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46293800, 0x00000000, 0x46333800,
    0x00009555, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec40_A D_09D632E0_stage197[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9231.0f, -2000.0f, 7985.6f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000000C,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63320_stage197 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage197, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63210_stage197, &D_09D63240_stage197,
    &D_09D632A0_stage197, 0, &D_09D632E0_stage197, 0x00, 0x01, 0, 0x00, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63368_stage197[3] = {
    0x28000000, 0x00080000, 0x0BB80000,
};

u32 D_09D63374_stage197[3] = {
    0x00000000, 0x00000555, 0x00000BB8,
};

u32 D_09D63380_stage197[3] = {
    0x00000008, 0x00000040, 0x00000BB8,
};

u32 D_09D6338C_stage197[3] = {
    0x05DC0000, 0x00000000, 0x03E80000,
};

u32 D_09D63398_stage197[2] = {
    0x04000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633A0_stage197[16] = {
    { 6, 6, 0x80, 0x00, &D_09D63368_stage197 },
    { 6, 0, 0x00, 0x01, (char *)&D_09D63368_stage197 + 6 },
    { 6, 0, 0x00, 0x02, &D_09D63374_stage197 },
    { 6, 0, 0x00, 0x03, (char *)&D_09D63374_stage197 + 6 },
    { 6, 0, 0x00, 0x04, &D_09D63380_stage197 },
    { 6, 0, 0x00, 0x05, (char *)&D_09D63380_stage197 + 6 },
    { 6, 0, 0x00, 0x06, &D_09D6338C_stage197 },
    { 6, 0, 0x00, 0x07, (char *)&D_09D6338C_stage197 + 6 },
    { 6, 0, 0x00, 0x08, &D_09D63398_stage197 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
};

Unk09A4F060_0_48 D_09D63420_stage197 = {
    16, 0, D_09D633A0_stage197, 0,
};

u32 D_09D6342C_stage197[21] = { 0 };

u32 D_09D63480_stage197[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage197, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
