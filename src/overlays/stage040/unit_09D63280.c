/* unit_09D63280: module stage040 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk089BE1F0_34 unk0[2];
    u32 unk40[4]; /* zero, read by no code */
} UnkRec50;

extern Unk09A4F060_0_48 D_09D63458_stage040;
extern u32 D_09D63280_stage040[2];
extern u32 D_09D632B8_stage040[12];
extern u32 D_09D632E8_stage040[24];
extern u32 D_09D63348_stage040[26];
extern UnkRec20_A D_09D633B0_stage040[2];
extern Unk09A4F060_0_48_4 D_09D63438_stage040[4];
extern Unk089BE1F0_1C D_09D63470_stage040[2];

u32 D_09D63280_stage040[2] = {
    0x00000000, 0x00000004,
};

Unk09A4F060_0_28_28 D_09D63288_stage040[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9000.0f, 0.0f, 9000.0f, 11900.0f, 12000.0f, 1, 2 },
};

u32 D_09D632B8_stage040[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632E8_stage040[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63348_stage040[26] = {
    0x00000020, 0x45DDE000, 0x00000000, 0x46557000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45F26000, 0x45404000, 0x45C60800,
    0x00000E39, 0x00000025, 0x46414800, 0x00000000,
    0x45BD1000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46392800, 0x43FA0000,
    0x4621B800, 0x0000A000,
};

UnkRec20_A D_09D633B0_stage040[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 7100.0f, 0.0f, 13660.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001A,
        { 12370.0f, 0.0f, 6050.0f, 0.0f },
    },
};

UnkRec48_A D_09D633F0_stage040 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage040, 0, 0, 0x0008, 0xFFFFFFFF,
    0x0003FFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D632B8_stage040, &D_09D632E8_stage040,
    &D_09D63348_stage040, &D_09D633B0_stage040, 0, 0x00, 0x02, 0, 0x02, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63438_stage040[4] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D63458_stage040 = {
    4, 0, D_09D63438_stage040, 0,
};

u32 D_09D63464_stage040[3] = { 0 };

Unk089BE1F0_1C D_09D63470_stage040[2] = {
    { { 11700.0f, 0.0f, 6200.0f, 0.0f }, 1500.0f, { 0 } },
    { { 8350.0f, 0.0f, 14250.0f, 0.0f }, 1500.0f, { 0 } },
};

UnkRec50 D_09D634B0_stage040 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 8, 128, 2, { 0 }, D_09D63470_stage040 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
