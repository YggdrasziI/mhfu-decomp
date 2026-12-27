/* unit_09D63280: module stage232 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D63340_stage232;
extern u32 D_09D63280_stage232[16];
extern UnkRec20_A D_09D632C0_stage232[1];
extern Unk09A4F060_0_48_4 D_09D63328_stage232[3];
extern u32 D_09D63370_stage232[16];
extern u32 D_09D63400_stage232[32];
extern char D_09D638F0_stage232[];

u32 D_09D63280_stage232[16] = {
    0x000000E7, 0x462BD000, 0xC2C80000, 0x459DF000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x462E2C00, 0x00000000, 0x4661B800,
    0x0000A000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D632C0_stage232[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 10996.0f, 0.0f, 5054.0f, 0.0f },
    },
};

UnkRec48_A D_09D632E0_stage232 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage232, 0, 2, 0x0001, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage232,
    &D_09D632C0_stage232, 0, 0x03, 0x01, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63328_stage232[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
};

Unk09A4F060_0_48 D_09D63340_stage232 = {
    3, 0, D_09D63328_stage232, 0,
};

u32 D_09D6334C_stage232[1] = { 0 };

u32 D_09D63350_stage232[8] = {
    0x00050001, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63370_stage232[16] = {
    0x462BE000, 0x00000000, 0x45CB2000, 0x00000000,
    0x45FA0000, 0x00000000, 0x46147000, 0x00000000,
    0x465AC000, 0x00000000, 0x46147000, 0x00000000,
    0x462BE000, 0x00000000, 0x46435000, 0x00000000,
};

u32 D_09D633B0_stage232[20] = {
    0x00040000, (u32)&D_09D63370_stage232, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage232[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage232, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
