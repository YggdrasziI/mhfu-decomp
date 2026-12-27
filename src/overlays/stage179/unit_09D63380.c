/* unit_09D63380: module stage179 (ULES01213), data 0x09D63380-0x09D63780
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
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE3D0_34 unk0;
    u32 unk1C; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D635C0_stage179;
extern u32 D_09D63380_stage179[2];
extern u32 D_09D63388_stage179[2];
extern u32 D_09D63390_stage179[2];
extern u32 D_09D63398_stage179[2];
extern u32 D_09D633A0_stage179[2];
extern u32 D_09D633A8_stage179[2];
extern UnkRec18_B D_09D633C8_stage179[4];
extern u32 D_09D63428_stage179[26];
extern UnkRec40_A D_09D63490_stage179[2];
extern UnkRec8 D_09D63558_stage179;
extern Unk09A4F060_0_48_4 D_09D63560_stage179[12];
extern Unk09A4F060_0_C D_09D63BF0_stage179[];

u32 D_09D63380_stage179[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63388_stage179[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63390_stage179[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63398_stage179[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633A0_stage179[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633A8_stage179[2] = {
    0x00FF0064, 0x00000000,
};

void *D_09D633B0_stage179[6] = {
    D_09D63380_stage179, D_09D63388_stage179, D_09D63390_stage179, D_09D63398_stage179,
    D_09D633A0_stage179, D_09D633A8_stage179,
};

UnkRec18_B D_09D633C8_stage179[4] = {
    { 0x0000, 0x0018, 5450.0f, 1000.0f, 4850.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 5920.0f, 1000.0f, 4840.0f, 200.0f, 0x64FA, 0x0000 },
    { 0x0000, 0x0021, 6150.0f, 1000.0f, 5300.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0017, 7145.0f, 1000.0f, 6594.0f, 130.0f, 0x0000, 0x0000 },
};

u32 D_09D63428_stage179[26] = {
    0x000000B0, 0x44C80000, 0x447A0000, 0x459F6000,
    0x44480000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4627F800, 0x44D48000, 0x468CA000,
    0x0000871C, 0x000000B1, 0x44FA0000, 0x447A0000,
    0x45CE4000, 0x44480000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x463C5000, 0x00000000,
    0x4612A400, 0x0000DC72,
};

UnkRec40_A D_09D63490_stage179[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 1788.9f, 1004.1f, 5910.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000003,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000001, 0x00000000, 0x00000000, 0x00000000,
        { 9801.1f, 1116.7f, 3871.6f, 0.0f }, { 8195.8f, 1115.1f, 2028.4f, 0.0f },
        0x00000007, 0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63510_stage179 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63BF0_stage179, &D_09D633C8_stage179, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63428_stage179,
    0, &D_09D63490_stage179, 0x00, 0x02, 4, 0x00, 0x02, { 0x00, 0x00, 0x00 },
    0x00000000,
};

UnkRec8 D_09D63558_stage179 = {
    { 0, 0x400, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63560_stage179[12] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 6, 0, 0x00, 0x01, &D_09D63558_stage179.unk0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 2, 0x00, 0x04, 0 },
    { 1, 2, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x00, 0x0B, 0 },
};

Unk09A4F060_0_48 D_09D635C0_stage179 = {
    12, 0, D_09D63560_stage179, 0,
};

u32 D_09D635CC_stage179[1] = { 0 };

UnkRec20 D_09D635D0_stage179 = {
    { 16, { 0 }, 1.0f, { 0 }, { 15445.0f, 14390.0f, -8265.0f } },
    0,
};

UnkRec20 D_09D635F0_stage179 = {
    { 16, { 0 }, 1.45f, { 0 }, { 2200.0f, 8800.0f, -1700.0f } },
    0,
};

UnkRec20 D_09D63610_stage179 = {
    { 17, { 0 }, 1.0f, { 0 }, { 6340.0f, 11510.0f, -8120.0f } },
    0,
};

UnkRec20 D_09D63630_stage179 = {
    { 17, { 0 }, 1.0f, { 0 }, { 17325.0f, 17905.0f, -15175.0f } },
    0,
};

UnkRec20 D_09D63650_stage179 = {
    { 17, { 0 }, 1.0f, { 0 }, { 4790.0f, 22600.0f, -24700.0f } },
    0,
};

u32 D_09D63670_stage179[36] = {
    0x45E177C3, 0x44408000, 0x45E57385, 0x00000000,
    0x43FF0000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
