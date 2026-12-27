/* unit_09D63380: module stage265 (ULES01213), data 0x09D63380-0x09D63700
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

extern Unk09A4F060_0_48 D_09D63548_stage265;
extern u32 D_09D63380_stage265[2];
extern u32 D_09D63388_stage265[12];
extern u32 D_09D633B8_stage265[24];
extern u32 D_09D63418_stage265[14];
extern u32 D_09D63498_stage265[2];
extern Unk09A4F060_0_48_4 D_09D634A0_stage265[21];

u32 D_09D63380_stage265[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63388_stage265[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633B8_stage265[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63418_stage265[14] = {
    0x00000108, 0x46485000, 0xC2C80000, 0x460C5000,
    0x43960000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45F5C800, 0xBF800000, 0x4631F800,
    0x00005C72, 0x00000000,
};

UnkRec48_A D_09D63450_stage265 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage265, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63388_stage265, &D_09D633B8_stage265,
    &D_09D63418_stage265, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63498_stage265[2] = {
    0x04000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634A0_stage265[21] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, &D_09D63498_stage265 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
    { 1, 0, 0x80, 0x14, 0 },
};

Unk09A4F060_0_48 D_09D63548_stage265 = {
    21, 0, D_09D634A0_stage265, 0,
};

u32 D_09D63554_stage265[3] = { 0 };

u32 D_09D63560_stage265[8] = {
    0x000A0005, 0x00000000, 0x00000000, 0x00000000,
    0x462CA800, 0x43480000, 0x46115000, 0x00000000,
};

u32 D_09D63580_stage265[8] = {
    0x000A0005, 0x00000000, 0x00000000, 0x00000000,
    0x4616C800, 0x43480000, 0x462A5000, 0x00000000,
};

u32 D_09D635A0_stage265[8] = {
    0x000A0005, 0x00000000, 0x00000000, 0x00000000,
    0x46034000, 0x43480000, 0x46202800, 0x00000000,
};

u32 D_09D635C0_stage265[12] = {
    0x4627F800, 0x43B40000, 0x46315800, 0x00000000,
    0x460CA000, 0x43C80000, 0x46334C00, 0x00000000,
    0x460A2000, 0x43F50000, 0x46322000, 0x00000000,
};

u32 D_09D635F0_stage265[36] = {
    0x00000004, 0x00000000, 0x00000000, 0x00000000,
    0x460FC000, 0x42480000, 0x46153800, 0x00000000,
    0x44E10000, 0x43FA0000, 0x44834000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
