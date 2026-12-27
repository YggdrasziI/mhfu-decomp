/* unit_09D63280: module stage246 (ULES01213), data 0x09D63280-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63488_stage246;
extern u32 D_09D63280_stage246[4];
extern u32 D_09D632C0_stage246[24];
extern u32 D_09D63320_stage246[40];
extern u32 D_09D63410_stage246[8];
extern u32 D_09D63430_stage246[3];
extern u32 D_09D6343C_stage246[3];
extern Unk09A4F060_0_48_4 D_09D63448_stage246[8];

u32 D_09D63280_stage246[4] = {
    0x00000000, 0x00000204, 0x00000010, 0x00000000,
};

u32 D_09D63290_stage246[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C0_stage246[24] = {
    0x3F400000, 0x3F333333, 0x3F2B851F, 0x00000000,
    0x3E4CCCCD, 0x3E0F5C29, 0x3DCCCCCD, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F800000, 0x3F000000, 0x3ECCCCCD, 0x00000000,
};

u32 D_09D63320_stage246[40] = {
    0x000000F0, 0x465AC000, 0xC47A0000, 0x466A6000,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45610000, 0xC2F00000, 0x4573C000,
    0x0000127D, 0x000000F2, 0x45FB9000, 0xC2C80000,
    0x453FE000, 0x447A0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4628C000, 0xC4D3299A,
    0x46377000, 0x00008000, 0x000000F5, 0x45C0D000,
    0xC2C80000, 0x46610000, 0x447A0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x45B54000,
    0x00000000, 0x45960000, 0x00000000, 0x00000000,
};

UnkRec50_B D_09D633C0_stage246 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage246, 0, 0, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632C0_stage246,
        &D_09D63320_stage246, 0, 0, 0x02, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63410_stage246[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x463B8000, 0x00000000, 0x45FA0000, 0x00000000,
};

u32 D_09D63430_stage246[3] = {
    0x04000000, 0x00080000, 0x02000000,
};

u32 D_09D6343C_stage246[3] = {
    0x02000000, 0x00000000, 0x01000000,
};

Unk09A4F060_0_48_4 D_09D63448_stage246[8] = {
    { 2, 6, 0x80, 0x00, &D_09D63410_stage246 },
    { 6, 0, 0x00, 0x01, &D_09D63430_stage246 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, (char *)&D_09D63430_stage246 + 6 },
    { 6, 0, 0x00, 0x04, &D_09D6343C_stage246 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 6, 0, 0x80, 0x07, (char *)&D_09D6343C_stage246 + 6 },
};

Unk09A4F060_0_48 D_09D63488_stage246 = {
    8, 0, D_09D63448_stage246, 0,
};
