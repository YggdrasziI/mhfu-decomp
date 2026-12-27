/* unit_09D63300: module stage223 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63490_stage223;
extern u32 D_09D63300_stage223[4];
extern u32 D_09D63310_stage223[12];
extern u32 D_09D63340_stage223[24];
extern u32 D_09D633A0_stage223[26];
extern Unk09A4F060_0_48_4 D_09D63450_stage223[8];

u32 D_09D63300_stage223[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000021,
};

u32 D_09D63310_stage223[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x461DD000, 0x00020001,
};

u32 D_09D63340_stage223[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3EE66666, 0x3EE66666, 0x3EE66666, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D633A0_stage223[26] = {
    0x000000D9, 0x4664E800, 0xC2C80000, 0x464D7800,
    0x44480000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45F21800, 0x41200000, 0x45F38000,
    0x00002000, 0x000000DA, 0x4652B000, 0xC2C80000,
    0x45CFC800, 0x44480000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46149800, 0x42480000,
    0x46535400, 0x00008000,
};

UnkRec48_A D_09D63408_stage223 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage223, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63310_stage223, &D_09D63340_stage223,
    &D_09D633A0_stage223, 0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63450_stage223[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D63490_stage223 = {
    8, 0, D_09D63450_stage223, 0,
};

u32 D_09D6349C_stage223[1] = { 0 };

u32 D_09D634A0_stage223[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D634C0_stage223[4] = {
    0x45CB0000, 0x00000000, 0x4653D400, 0x00000000,
};

u32 D_09D634D0_stage223[12] = {
    0x45D2B000, 0x00000000, 0x4652A400, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
