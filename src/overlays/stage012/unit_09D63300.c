/* unit_09D63300: module stage012 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63410_stage012;
extern UnkRec18_B D_09D63300_stage012[5];
extern u32 D_09D63378_stage012[14];
extern Unk09A4F060_0_48_4 D_09D633F8_stage012[3];
extern u32 D_09D63420_stage012[16];
extern Unk09A4F060_0_C D_09D639F0_stage012[];

UnkRec18_B D_09D63300_stage012[5] = {
    { 0x0000, 0x001F, 6555.0f, 1700.0f, 12270.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0001, 0x001F, 8003.0f, 1700.0f, 12270.0f, 200.0f, 0x0000, 0x0001 },
    { 0x0000, 0x0022, 6950.0f, 1700.0f, 12200.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0001, 0x0022, 7620.0f, 1700.0f, 12200.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0023, 7290.0f, 1700.0f, 11960.0f, 180.0f, 0x0000, 0x0000 },
};

u32 D_09D63378_stage012[14] = {
    0x0000001F, 0x46040800, 0x44C80000, 0x46354000,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x46261800, 0x42740000, 0x4624D800,
    0x0000199A, 0x00000000,
};

UnkRec48_A D_09D633B0_stage012 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D639F0_stage012, &D_09D63300_stage012, -1,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63378_stage012,
    0, 0, 0x00, 0x01, 5, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633F8_stage012[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
};

Unk09A4F060_0_48 D_09D63410_stage012 = {
    3, 0, D_09D633F8_stage012, 0,
};

u32 D_09D6341C_stage012[1] = { 0 };

u32 D_09D63420_stage012[16] = {
    0x45CCF800, 0x44148000, 0x4644B800, 0x00000000,
    0x45FA2800, 0x44148000, 0x4644B800, 0x00000000,
    0x45EF5000, 0x44854000, 0x46412C00, 0x00000000,
    0x45D7E000, 0x44854000, 0x46412C00, 0x00000000,
};

u32 D_09D63460_stage012[12] = {
    0x00030000, 0x00000007, 0x00000000, 0x00000000,
    0x45E42000, 0x00000000, 0x463B8000, 0x00000000,
    0x04020000, 0x3F800000, (u32)&D_09D63420_stage012, 0x00000000,
};

u32 D_09D63490_stage012[4] = {
    0x45866000, 0x00000000, 0x46BD1000, 0x00000000,
};

u32 D_09D634A0_stage012[8] = {
    0x00000000, 0x00060000, 0x0000543A, 0x00000000,
    0x45CCD800, 0x44D4E000, 0x463FB800, 0x00000000,
};

u32 D_09D634C0_stage012[16] = {
    0x00000000, 0x00060000, 0x0000553B, 0x00000000,
    0x45FA1800, 0x44D4E000, 0x463FB800, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
