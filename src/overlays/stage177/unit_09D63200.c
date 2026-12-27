/* unit_09D63200: module stage177 (ULES01213), data 0x09D63200-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D63440_stage177;
extern u32 D_09D63200_stage177[2];
extern u32 D_09D63208_stage177[12];
extern u32 D_09D63238_stage177[24];
extern u32 D_09D63298_stage177[42];
extern UnkRec40_A D_09D63340_stage177[1];
extern Unk09A4F060_0_54 D_09D633D0_stage177;
extern UnkRec8 D_09D633F0_stage177;
extern Unk09A4F060_0_48_4 D_09D633F8_stage177[9];

u32 D_09D63200_stage177[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage177[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage177[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
};

u32 D_09D63298_stage177[42] = {
    0x000000B3, 0x464A5800, 0xC2480000, 0x46077800,
    0x44160000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x457A0000, 0x447A0000, 0x45ABE000,
    0x00004000, 0x000000B0, 0x45ECE000, 0xC2480000,
    0x4652F000, 0x44480000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45E74000, 0x44480000,
    0x46840800, 0x00005C72, 0x000000B2, 0x4636D000,
    0xC2480000, 0x464FD000, 0x447A0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46334000,
    0x44228000, 0x45C2A800, 0x0000F1C7, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D63340_stage177[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11700.0f, -50.0f, 13300.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D63380_stage177 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage177, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage177,
        &D_09D63238_stage177, &D_09D63298_stage177, 0, &D_09D63340_stage177, 0x00, 0x03,
        0, 0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D633D0_stage177 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

UnkRec8 D_09D633F0_stage177 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D633F8_stage177[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D633D0_stage177 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D633F0_stage177.unk0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0xC0, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 2, 0x00, 0x08, 0 },
};

Unk09A4F060_0_48 D_09D63440_stage177 = {
    9, 0, D_09D633F8_stage177, 0,
};
