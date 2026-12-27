/* unit_09D63280: module stage206 (ULES01213), data 0x09D63280-0x09D63580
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
#include "unk_effects.h"
#include "unk_vec.h"

extern Unk09A4F060_0_48 D_09D633F8_stage206;
extern u32 D_09D63280_stage206[2];
extern u32 D_09D63288_stage206[12];
extern u32 D_09D632B8_stage206[24];
extern u32 D_09D63318_stage206[26];
extern Unk09A4F060_0_48_4 D_09D633C8_stage206[6];
extern Unk089BE1F0_1C D_09D63410_stage206;
extern Vec D_09D63450_stage206[4];

u32 D_09D63280_stage206[2] = {
    0x00000001, 0x00000000,
};

u32 D_09D63288_stage206[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage206[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63318_stage206[26] = {
    0x000000CA, 0x461D0800, 0xC2C80000, 0x45A0F000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45F87000, 0xC37E0000, 0x464BE800,
    0x00006000, 0x000000CF, 0x460EF800, 0xC2C80000,
    0x465F7000, 0x447A0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x460D6800, 0x00000000,
    0x45F6E000, 0x00000000,
};

UnkRec48_A D_09D63380_stage206 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage206, 0, -1, 0x0001, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage206, &D_09D632B8_stage206,
    &D_09D63318_stage206, 0, 0, 0x03, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D633C8_stage206[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D633F8_stage206 = {
    6, 0, D_09D633C8_stage206, 0,
};

u32 D_09D63404_stage206[3] = { 0 };

Unk089BE1F0_1C D_09D63410_stage206 = { { 11000.0f, 500.0f, 10050.0f, 0.0f }, 500.0f, { 0 } };

Unk089BE1F0_34 D_09D63430_stage206 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 1, 0x190, 1, { 0 }, &D_09D63410_stage206 };

Vec D_09D63450_stage206[4] = {
    { 10000.0f, 0.0f, 8000.0f, 0.0f },
    { 9500.0f, 0.0f, 10000.0f, 0.0f },
    { 11500.0f, 0.0f, 10000.0f, 0.0f },
    { 9500.0f, 0.0f, 12000.0f, 0.0f },
};

Unk089BE630_34 D_09D63490_stage206[14] = {
    { 0, { 0 }, 4, D_09D63450_stage206 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
    { 0, { 0 }, 0, 0 },
};
