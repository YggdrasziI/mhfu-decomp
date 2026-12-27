/* unit_09D63300: module stage227 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D633E0_stage227;
extern u32 D_09D63300_stage227[14];
extern Unk09A4F060_0_48_4 D_09D63380_stage227[12];
extern u32 D_09D634A0_stage227[16];
extern Unk09A4F060_0_C D_09D639F0_stage227[];

u32 D_09D63300_stage227[14] = {
    0x000000E4, 0x45E59800, 0x00000000, 0x4643B000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46620400, 0x00000000, 0x46453C00,
    0x0000A000, 0x00000000,
};

UnkRec48_A D_09D63338_stage227 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage227, 0, -1, 0xFFFF, 0x0000FFFF,
    0xFFFF0001, 0x00020003, 0xFFFF, 5, 0, 0, &D_09D63300_stage227, 0, 0, 0x00, 0x01, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63380_stage227[12] = {
    { 1, 6, 0x80, 0x00, 0 },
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
};

Unk09A4F060_0_48 D_09D633E0_stage227 = {
    12, 0, D_09D63380_stage227, 0,
};

u32 D_09D633EC_stage227[1] = { 0 };

u32 D_09D633F0_stage227[8] = {
    0x00140002, 0x00000000, 0x00000000, 0x00000000,
    0x461C4000, 0x42C80000, 0x461C4000, 0x00000000,
};

u32 D_09D63410_stage227[20] = {
    0x4611B400, 0xC2C80000, 0x45EE5000, 0x00000000,
    0x4631E000, 0x44FA0000, 0x4631E000, 0x00000000,
    0x4611B400, 0x43160000, 0x45EE5000, 0x00000000,
    0x00000800, 0x00000000, 0x00000400, 0x00000000,
    0x00000003, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63460_stage227[16] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
    0x4611B400, 0x00000000, 0x45EE5000, 0x00000000,
    0x4631E000, 0x43C80000, 0x4631E000, 0x00000000,
    0x45800000, 0x43960000, 0x45800000, 0x00000000,
};

u32 D_09D634A0_stage227[16] = {
    0x44C80000, 0x43660000, 0x45A5A000, 0x00000000,
    0x457A0000, 0x43960000, 0x45C1C000, 0x00000000,
    0x44FA0000, 0x43160000, 0x45D61000, 0x00000000,
    0x44FA0000, 0x43480000, 0x455AC000, 0x00000000,
};

u32 D_09D634E0_stage227[8] = {
    0x01F40000, 0x00000004, (u32)&D_09D634A0_stage227, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
