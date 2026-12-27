/* unit_09D63200: module stage123 (ULES01213), data 0x09D63200-0x09D63500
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

typedef struct {
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63408_stage123;
extern u32 D_09D63200_stage123[2];
extern u32 D_09D63208_stage123[12];
extern u32 D_09D63238_stage123[24];
extern u32 D_09D63298_stage123[26];
extern UnkRec20_A D_09D63300_stage123[1];
extern UnkRec40_A D_09D63320_stage123[1];
extern Unk09A4F060_0_48_4 D_09D633A8_stage123[8];
extern UnkRec10 D_09D633E8_stage123;
extern Unk09A4F060_0_48_4 D_09D633F8_stage123[2];

u32 D_09D63200_stage123[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage123[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage123[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63298_stage123[26] = {
    0x0000007A, 0x45D0C000, 0xC3FA0000, 0x467AC800,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x4627D000, 0x00000000, 0x45BB8000,
    0x00000000, 0x00000082, 0x462DC000, 0xC3FA0000,
    0x4546C000, 0x44FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x461C0C00, 0x43CA0000,
    0x463B5000, 0x00008000,
};

UnkRec20_A D_09D63300_stage123[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 10720.0f, -500.0f, 4180.0f, 0.0f },
    },
};

UnkRec40_A D_09D63320_stage123[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11120.0f, -500.0f, 3180.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000005,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63360_stage123 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage123, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage123, &D_09D63238_stage123,
    &D_09D63298_stage123, &D_09D63300_stage123, &D_09D63320_stage123, 0x00, 0x02, 0,
    0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633A8_stage123[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 2, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

UnkRec10 D_09D633E8_stage123 = {
    {
        { 0, 0, 0x400 },
        { 0, 0x200, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D633F8_stage123[2] = {
    { 6, 2, 0x00, 0x03, D_09D633E8_stage123.unk0 },
    { 6, 0, 0x00, 0x04, (char *)D_09D633E8_stage123.unk0 + 6 },
};

Unk09A4F060_0_48 D_09D63408_stage123 = {
    8, 2, D_09D633A8_stage123, D_09D633F8_stage123,
};
