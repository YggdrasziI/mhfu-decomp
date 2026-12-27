/* unit_09D63280: module stage190 (ULES01213), data 0x09D63280-0x09D63580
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

extern Unk09A4F060_0_48 D_09D633E8_stage190;
extern u32 D_09D63280_stage190[2];
extern u32 D_09D632B8_stage190[24];
extern u32 D_09D63318_stage190[26];
extern Unk09A4F060_0_48_4 D_09D633C8_stage190[4];
extern Unk089BE1F0_1C D_09D63400_stage190[6];

u32 D_09D63280_stage190[2] = {
    0x00000000, 0x00000004,
};

Unk09A4F060_0_28_28 D_09D63288_stage190[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9000.0f, 0.0f, 9000.0f, 11900.0f, 12000.0f, 1, 2 },
};

u32 D_09D632B8_stage190[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F4CCCCD, 0x3F4CCCCD, 0x3F4CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
};

u32 D_09D63318_stage190[26] = {
    0x000000BA, 0x46108800, 0xC3FA0000, 0x45548000,
    0x447A0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46723000, 0x00000000, 0x467A0000,
    0x00005555, 0x000000C1, 0x46441800, 0x43FA0000,
    0x462CA800, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46473800, 0x00000000,
    0x45D48000, 0x00000000,
};

UnkRec48_A D_09D63380_stage190 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage190, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632B8_stage190, &D_09D63318_stage190,
    0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633C8_stage190[4] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D633E8_stage190 = {
    4, 0, D_09D633C8_stage190, 0,
};

u32 D_09D633F4_stage190[3] = { 0 };

Unk089BE1F0_1C D_09D63400_stage190[6] = {
    { { 12095.0f, -200.0f, 14430.0f, 0.0f }, 2000.0f, { 0 } },
    { { 11800.0f, -240.0f, 11900.0f, 0.0f }, 1400.0f, { 0 } },
    { { 10990.0f, -330.0f, 13140.0f, 0.0f }, 1500.0f, { 0 } },
    { { 11620.0f, 270.0f, 9320.0f, 0.0f }, 250.0f, { 0 } },
    { { 9500.0f, -270.0f, 13570.0f, 0.0f }, 1600.0f, { 0 } },
    { { 12270.0f, -1570.0f, 10000.0f, 0.0f }, 2100.0f, { 0 } },
};

Unk089BE1F0_34 D_09D634C0_stage190[2] = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 6, { 0 }, D_09D63400_stage190 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
};
