/* unit_09D63280: module stage211 (ULES01213), data 0x09D63280-0x09D63500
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

typedef struct {
    Unk089BE3F0_34 unk0;
    u32 unk24[7]; /* zero, read by no code */
} UnkRec40;

extern Unk09A4F060_0_48 D_09D63410_stage211;
extern u32 D_09D63280_stage211[2];
extern u32 D_09D63288_stage211[12];
extern u32 D_09D632B8_stage211[24];
extern u32 D_09D63318_stage211[40];
extern Unk09A4F060_0_48_4 D_09D63400_stage211[2];
extern u8 D_09D63420_stage211[32];

u32 D_09D63280_stage211[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage211[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage211[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63318_stage211[40] = {
    0x000000C9, 0x457A0000, 0x00000000, 0x468E9400,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45F95000, 0x00000000, 0x460CA000,
    0x00000000, 0x000000CC, 0x45B86000, 0x00000000,
    0x45BD1000, 0x437A0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46403000, 0x40E00000,
    0x45FF5000, 0x0000C000, 0x000000CD, 0x46386000,
    0x00000000, 0x4584D000, 0x437A0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x461C4000,
    0x00000000, 0x46629000, 0x00006AAB, 0x00000000,
};

UnkRec48_A D_09D633B8_stage211 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage211, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage211, &D_09D632B8_stage211,
    &D_09D63318_stage211, 0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63400_stage211[2] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
};

Unk09A4F060_0_48 D_09D63410_stage211 = {
    2, 0, D_09D63400_stage211, 0,
};

u32 D_09D6341C_stage211[1] = { 0 };

u8 D_09D63420_stage211[32] = {
    0xFF, 0xFF, 0x03, 0x03, 0x03,
    0xFF, 0xFF, 0x03, 0x03, 0xFF,
    0xFF, 0xFF, 0x03, 0xFF, 0xFF,
    0xFF, 0xFF, 0x03, 0xFF, 0xFF,
    0xFF, 0x03, 0x06, 0x07, 0xFF,
    0x06, 0x04, 0x05, 0xFF, 0xFF,
    0x00, 0x00,
};

UnkRec40 D_09D63440_stage211 = {
    { 4000.0f, 6000.0f, 2000.0f, 2000.0f, 2828.0f, 1100.0f, 5, 6, D_09D63420_stage211, 0 },
    { 0 },
};
