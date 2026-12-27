/* unit_09D63200: module stage243 (ULES01213), data 0x09D63200-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D63468_stage243;
extern u32 D_09D63200_stage243[40];
extern UnkRec20_A D_09D632A0_stage243[1];
extern UnkRec40_A D_09D632C0_stage243[1];
extern u32 D_09D63350_stage243[8];
extern Unk09A4F060_0_48_4 D_09D63370_stage243[6];
extern u32 D_09D633A0_stage243[8];
extern u32 D_09D633C0_stage243[8];
extern u32 D_09D633E0_stage243[8];
extern u32 D_09D63400_stage243[8];
extern u32 D_09D63420_stage243[8];
extern Unk09A4F060_0_48_4 D_09D63440_stage243[5];
extern u32 D_09D63480_stage243[32];
extern char D_09D63970_stage243[];

u32 D_09D63200_stage243[40] = {
    0x000000EF, 0x45CE4000, 0xC47A0000, 0x459C4000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x460E3000, 0xC2A00000, 0x461F6000,
    0x0000A000, 0x000000F1, 0x46098000, 0xC3FA0000,
    0x46629000, 0x43FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45674000, 0xBF333333,
    0x45B54000, 0x0000E5B1, 0x000000F4, 0x466D8000,
    0x00000000, 0x46002000, 0x43FA0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46260400,
    0xBF000000, 0x46755000, 0x00005C72, 0x00000000,
};

UnkRec20_A D_09D632A0_stage243[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 6600.0f, -49.1f, 5000.0f, 0.0f },
    },
};

UnkRec40_A D_09D632C0_stage243[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6600.0f, -49.1f, 5000.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D63300_stage243 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage243, 0, 1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage243,
        &D_09D632A0_stage243, &D_09D632C0_stage243, 0x00, 0x03, 0, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63350_stage243[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63370_stage243[6] = {
    { 2, 6, 0x80, 0x00, &D_09D63350_stage243 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

u32 D_09D633A0_stage243[8] = {
    0x00000002, 0x405F66F4, 0x00000000, 0x00000000,
    0x45EA6000, 0xC2480000, 0x461F6000, 0x00000000,
};

u32 D_09D633C0_stage243[8] = {
    0x00000002, 0x40278D36, 0x00000000, 0x00000000,
    0x460CA000, 0xC2480000, 0x45FA0000, 0x00000000,
};

u32 D_09D633E0_stage243[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x464B2000, 0xC2480000, 0x45DDE000, 0x00000000,
};

u32 D_09D63400_stage243[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x464B2000, 0xC2480000, 0x461F6000, 0x00000000,
};

u32 D_09D63420_stage243[8] = {
    0x00000002, 0x4091361E, 0x00000000, 0x00000000,
    0x460CA000, 0xC2480000, 0x46386000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63440_stage243[5] = {
    { 4, 0, 0x80, 0x00, &D_09D633A0_stage243 },
    { 4, 0, 0x80, 0x00, &D_09D633C0_stage243 },
    { 4, 0, 0x80, 0x00, &D_09D633E0_stage243 },
    { 4, 0, 0x80, 0x00, &D_09D63400_stage243 },
    { 4, 0, 0x80, 0x00, &D_09D63420_stage243 },
};

Unk09A4F060_0_48 D_09D63468_stage243 = {
    6, 5, D_09D63370_stage243, D_09D63440_stage243,
};

u32 D_09D63474_stage243[3] = { 0 };

u32 D_09D63480_stage243[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage243, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
