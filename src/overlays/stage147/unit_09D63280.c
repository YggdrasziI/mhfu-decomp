/* unit_09D63280: module stage147 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63410_stage147;
extern u32 D_09D63280_stage147[2];
extern u32 D_09D63288_stage147[12];
extern u32 D_09D632B8_stage147[24];
extern u32 D_09D63318_stage147[26];
extern Unk09A4F060_0_48_4 D_09D633C8_stage147[9];
extern u32 D_09D63420_stage147[8];

u32 D_09D63280_stage147[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage147[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage147[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F19999A, 0x00000000,
};

u32 D_09D63318_stage147[26] = {
    0x0000008D, 0x46516000, 0x00000000, 0x45BB8000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x462BE000, 0x00000000, 0x467E1000,
    0x00008000, 0x00000090, 0x452DC000, 0xC2C80000,
    0x45C1C000, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4670A000, 0x43D40000,
    0x44D94000, 0x0000D555,
};

UnkRec48_A D_09D63380_stage147 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage147, 0, 1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage147, &D_09D632B8_stage147,
    &D_09D63318_stage147, 0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D633C8_stage147[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
};

Unk09A4F060_0_48 D_09D63410_stage147 = {
    9, 0, D_09D633C8_stage147, 0,
};

u32 D_09D6341C_stage147[1] = { 0 };

u32 D_09D63420_stage147[8] = {
    0x458FC000, 0x44480000, 0x45DDE000, 0x00000000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63440_stage147[16] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F333333, 0x00640000, 0x00000001, (u32)&D_09D63420_stage147,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
