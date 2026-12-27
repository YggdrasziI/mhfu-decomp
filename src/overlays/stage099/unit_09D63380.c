/* unit_09D63380: module stage099 (ULES01213), data 0x09D63380-0x09D63780
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

typedef struct {
    Unk09A4F060_0_64 unk0[3];
    u16 unk12; /* zero, read by no code */
} UnkRec14;

extern Unk09A4F060_0_48 D_09D636B0_stage099;
extern u32 D_09D63380_stage099[6];
extern u32 D_09D63398_stage099[6];
extern u32 D_09D633B0_stage099[6];
extern u32 D_09D633C8_stage099[4];
extern u32 D_09D633D8_stage099[2];
extern u32 D_09D633E0_stage099[6];
extern u32 D_09D63410_stage099[4];
extern u32 D_09D63420_stage099[12];
extern u32 D_09D63450_stage099[24];
extern UnkRec18_B D_09D634B0_stage099[1];
extern u32 D_09D634C8_stage099[42];
extern UnkRec40_A D_09D63570_stage099[1];
extern Unk09A4F060_0_48_4 D_09D635F8_stage099[9];
extern Unk09A4F060_0_64 D_09D63640_stage099[2];
extern UnkRec14 D_09D6364C_stage099;
extern Unk09A4F060_0_54 D_09D63660_stage099;
extern u32 D_09D63680_stage099[2];
extern Unk09A4F060_0_48_4 D_09D63688_stage099[5];

u32 D_09D63380_stage099[6] __attribute__((aligned(8))) = {
    0x0114000F, 0x030D0205, 0x070D0510, 0x0C08080A,
    0x000000FF, 0x00000000,
};

u32 D_09D63398_stage099[6] = {
    0x0114000F, 0x030D0205, 0x070D0510, 0x0C08080A,
    0x000000FF, 0x00000000,
};

u32 D_09D633B0_stage099[6] = {
    0x01050012, 0x030C0205, 0x07100513, 0x0C0C080D,
    0x000000FF, 0x00000000,
};

u32 D_09D633C8_stage099[4] = {
    0x201E1D1E, 0x170D2114, 0x00FF1107, 0x00000000,
};

u32 D_09D633D8_stage099[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633E0_stage099[6] = {
    0x01050012, 0x030C0205, 0x07100513, 0x0C0C080D,
    0x000000FF, 0x00000000,
};

void *D_09D633F8_stage099[6] = {
    D_09D63380_stage099, D_09D63398_stage099, D_09D633B0_stage099, D_09D633C8_stage099,
    D_09D633D8_stage099, D_09D633E0_stage099,
};

u32 D_09D63410_stage099[4] = {
    0x00000000, 0x00000001, 0x00000021, 0x00000000,
};

u32 D_09D63420_stage099[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x461DD000, 0x00020001,
};

u32 D_09D63450_stage099[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E800000, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D634B0_stage099[1] = {
    { 0x0000, 0x0017, 12191.0f, 0.0f, 9448.0f, 530.0f, 0x0000, 0x0000 },
};

u32 D_09D634C8_stage099[42] = {
    0x0000005C, 0x4659F800, 0x43FA0000, 0x4592E000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46629000, 0x43700000, 0x4628C000,
    0x00008000, 0x0000005F, 0x46241000, 0x00000000,
    0x46098000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x463B8000, 0xC3160000,
    0x46435000, 0x0000C000, 0x00000062, 0x46953800,
    0x00000000, 0x464B2000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x464E4000,
    0x437A0000, 0x466F1000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D63570_stage099[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 13950.0f, 515.0f, 4700.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D635B0_stage099 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63410_stage099, &D_09D634B0_stage099, 9,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 8, &D_09D63420_stage099,
    &D_09D63450_stage099, &D_09D634C8_stage099, 0, &D_09D63570_stage099, 0x00, 0x03, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D635F8_stage099[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
};

Unk09A4F060_0_64 D_09D63640_stage099[2] = {
    { 0, 0x1000, 0 },
    { 0, 0x1000, 0 },
};

UnkRec14 D_09D6364C_stage099 = {
    {
        { 0, 0x1000, 0 },
        { 0, 0, 0 },
        { 0, 0, 0 },
    },
    0,
};

Unk09A4F060_0_54 D_09D63660_stage099 = { 2, { 0 }, 0x2000, { 0 }, { 29000.0f, 0.0f, -8500.0f, 0.0f } };

u32 D_09D63680_stage099[2] = {
    0x0000000C, 0x00000800,
};

Unk09A4F060_0_48_4 D_09D63688_stage099[5] = {
    { 6, 2, 0x00, 0x00, D_09D63640_stage099 },
    { 6, 2, 0x00, 0x01, (char *)D_09D63640_stage099 + 6 },
    { 6, 2, 0x00, 0x02, D_09D6364C_stage099.unk0 },
    { 2, 0, 0x80, 0x07, &D_09D63660_stage099 },
    { 19, 0, 0x00, 0x00, &D_09D63680_stage099 },
};

Unk09A4F060_0_48 D_09D636B0_stage099 = {
    9, 5, D_09D635F8_stage099, D_09D63688_stage099,
};

u32 D_09D636BC_stage099[1] = { 0 };

u16 D_09D636C0_stage099[1] = {
    0x0000,
};

u16 D_09D636C2_stage099[1] __attribute__((aligned(2))) = {
    0x0200,
};

u16 D_09D636C4_stage099[1] = {
    0x0200,
};

u16 D_09D636C6_stage099[5] __attribute__((aligned(2))) = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

u32 D_09D636D0_stage099[12] = {
    0x463E7000, 0xC2C80000, 0x4616E800, 0x00000000,
    0x441D8000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
