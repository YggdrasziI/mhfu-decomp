/* unit_09D63380: module stage036 (ULES01213), data 0x09D63380-0x09D63680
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

extern Unk09A4F060_0_48 D_09D635E0_stage036;
extern u32 D_09D63380_stage036[2];
extern u32 D_09D63388_stage036[12];
extern u32 D_09D633B8_stage036[24];
extern u32 D_09D63418_stage036[26];
extern UnkRec40_A D_09D63480_stage036[2];
extern u32 D_09D63548_stage036[6];
extern Unk09A4F060_0_48_4 D_09D63560_stage036[6];
extern u32 D_09D63590_stage036[8];
extern u32 D_09D635B0_stage036[8];
extern Unk09A4F060_0_48_4 D_09D635D0_stage036[2];

u32 D_09D63380_stage036[2] = {
    0x00000000, 0x00000009,
};

u32 D_09D63388_stage036[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x4627F800, 0x00000000,
    0x46108800, 0x43FA0000, 0x44160000, 0x00020001,
};

u32 D_09D633B8_stage036[24] = {
    0x3F19999A, 0x3F333333, 0x3F19999A, 0x00000000,
    0x3E19999A, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63418_stage036[26] = {
    0x00000021, 0x465AC000, 0x00000000, 0x457A0000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x463B8000, 0x00000000, 0x466A6000,
    0x00005555, 0x00000023, 0x460CA000, 0xC2C80000,
    0x46872800, 0x443B8000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x4640CC00, 0xC1DC0000,
    0x460E9400, 0x0000E000,
};

UnkRec40_A D_09D63480_stage036[2] = {
    {
        0x00000004, 0x00000000, 0x00000000, 0x00000000,
        { 11571.8f, 0.0f, 9511.3f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000001E,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000005, 0x00000000, 0x00000000, 0x00000000,
        { 8259.8f, 200.0f, 12006.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000001E,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63500_stage036 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage036, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 8, &D_09D63388_stage036, &D_09D633B8_stage036,
    &D_09D63418_stage036, 0, &D_09D63480_stage036, 0x00, 0x02, 0, 0x00, 0x02,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63548_stage036[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x008001FF,
    0x3CA3D70A, 0x3CA3D70A,
};

Unk09A4F060_0_48_4 D_09D63560_stage036[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63548_stage036 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

u32 D_09D63590_stage036[8] = {
    0x00000002, 0x400EFA36, 0x00000000, 0x00000000,
    0x46192000, 0x00000000, 0x45ABE000, 0x00000000,
};

u32 D_09D635B0_stage036[8] = {
    0x00000002, 0x4011361E, 0x00000000, 0x00000000,
    0x46354000, 0x00000000, 0x464CB000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D635D0_stage036[2] = {
    { 4, 0, 0x80, 0x09, &D_09D63590_stage036 },
    { 4, 0, 0x80, 0x09, &D_09D635B0_stage036 },
};

Unk09A4F060_0_48 D_09D635E0_stage036 = {
    6, 2, D_09D63560_stage036, D_09D635D0_stage036,
};
