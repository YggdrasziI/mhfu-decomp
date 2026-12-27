/* unit_09D63280: module stage202 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk089BE3F0_34 unk0;
    u32 unk24[13]; /* zero, read by no code */
} UnkRec58;

extern Unk09A4F060_0_48 D_09D63480_stage202;
extern u32 D_09D63280_stage202[2];
extern u32 D_09D63288_stage202[12];
extern u32 D_09D632B8_stage202[24];
extern u32 D_09D63318_stage202[42];
extern UnkRec20_A D_09D633C0_stage202[1];
extern UnkRec40_A D_09D633E0_stage202[1];
extern Unk09A4F060_0_48_4 D_09D63468_stage202[3];
extern u8 D_09D63490_stage202[24];

u32 D_09D63280_stage202[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage202[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage202[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63318_stage202[42] = {
    0x000000C9, 0x464B2000, 0x00000000, 0x46761800,
    0x437A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45C80000, 0x00000000, 0x4619E800,
    0x00004000, 0x000000CC, 0x460CA000, 0x00000000,
    0x45866000, 0x437A0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x461D5800, 0x40F66666,
    0x45FC0800, 0x000071C7, 0x000000CE, 0x45C35000,
    0xC3FA0000, 0x46674000, 0x44FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x461C4000,
    0x41100000, 0x45CB2000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage202[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 7520.3f, -254.0f, 13524.8f, 0.0f },
    },
};

UnkRec40_A D_09D633E0_stage202[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6250.0f, -254.0f, 14800.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000005,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63420_stage202 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage202, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage202, &D_09D632B8_stage202,
    &D_09D63318_stage202, &D_09D633C0_stage202, &D_09D633E0_stage202, 0x00, 0x03, 0,
    0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63468_stage202[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
};

Unk09A4F060_0_48 D_09D63480_stage202 = {
    3, 0, D_09D63468_stage202, 0,
};

u32 D_09D6348C_stage202[1] = { 0 };

u8 D_09D63490_stage202[24] = {
    0x03, 0x06, 0xFF, 0xFF,
    0x04, 0x03, 0xFF, 0xFF,
    0xFF, 0x06, 0x03, 0xFF,
    0xFF, 0x05, 0x04, 0x06,
    0xFF, 0xFF, 0xFF, 0x03,
    0x00, 0x00, 0x00, 0x00,
};

UnkRec58 D_09D634A8_stage202 = {
    { 7000.0f, 6000.0f, 2000.0f, 2000.0f, 2828.0f, 1100.0f, 4, 5, D_09D63490_stage202, 0 },
    { 0 },
};
