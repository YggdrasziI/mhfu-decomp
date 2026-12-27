/* unit_09D63380: module stage120 (ULES01213), data 0x09D63380-0x09D63680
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

extern Unk09A4F060_0_48 D_09D63580_stage120;
extern u32 D_09D63380_stage120[4];
extern u32 D_09D63390_stage120[12];
extern u32 D_09D633C0_stage120[24];
extern u32 D_09D63420_stage120[14];
extern Unk09A4F060_0_48_4 D_09D634A0_stage120[8];
extern u32 D_09D634E0_stage120[8];
extern u32 D_09D63500_stage120[4];
extern u32 D_09D63510_stage120[4];
extern u32 D_09D63520_stage120[4];
extern u32 D_09D63530_stage120[4];
extern u32 D_09D63540_stage120[4];
extern Unk09A4F060_0_48_4 D_09D63550_stage120[6];

u32 D_09D63380_stage120[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage120[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633C0_stage120[24] = {
    0x3F666666, 0x3F800000, 0x3F666666, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F333333, 0x00000000,
    0x3ED9999A, 0x3ECCCCCD, 0x3EE66666, 0x00000000,
    0x3E99999A, 0x3EA66666, 0x3EB33333, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

u32 D_09D63420_stage120[14] = {
    0x00000071, 0x45FA0000, 0xC2C80000, 0x46629000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4657A000, 0xC2960000, 0x45D7A000,
    0x00000000, 0x00000000,
};

UnkRec48_A D_09D63458_stage120 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage120, 0, 0, 0x0008, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 11, &D_09D63390_stage120, &D_09D633C0_stage120,
    &D_09D63420_stage120, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D634A0_stage120[8] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0xC0, 0x06, 0 },
    { 1, 0, 0xC0, 0x07, 0 },
};

u32 D_09D634E0_stage120[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63500_stage120[4] = {
    0x45EA6000, 0x00000000, 0x45EA6000, 0x00000000,
};

u32 D_09D63510_stage120[4] = {
    0x45EA6000, 0x00000000, 0x46147000, 0x00000000,
};

u32 D_09D63520_stage120[4] = {
    0x45EA6000, 0x00000000, 0x45EA6000, 0x00000000,
};

u32 D_09D63530_stage120[4] = {
    0x45EA6000, 0x00000000, 0x46147000, 0x00000000,
};

u32 D_09D63540_stage120[4] = {
    0x46147000, 0x00000000, 0x46147000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63550_stage120[6] = {
    { 2, 0, 0x00, 0x03, &D_09D634E0_stage120 },
    { 3, 0, 0x80, 0x09, &D_09D63500_stage120 },
    { 3, 0, 0x80, 0x09, &D_09D63510_stage120 },
    { 3, 0, 0x80, 0x0A, &D_09D63520_stage120 },
    { 3, 0, 0x80, 0x0A, &D_09D63530_stage120 },
    { 3, 0, 0x80, 0x0A, &D_09D63540_stage120 },
};

Unk09A4F060_0_48 D_09D63580_stage120 = {
    8, 6, D_09D634A0_stage120, D_09D63550_stage120,
};

u32 D_09D6358C_stage120[1] = { 0 };

u32 D_09D63590_stage120[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x00000008, 0x00000000, 0x00000000,
};

u32 D_09D635B0_stage120[20] = {
    0x467F4D33, 0xC2480000, 0x45E224CD, 0x00000000,
    0x460C3CCD, 0xC2480000, 0x467DD066, 0x00000000,
    0xC209999A, 0xC2480000, 0x45B1A99A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
