/* unit_09D63300: module stage122 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634B8_stage122;
extern u32 D_09D63300_stage122[2];
extern u32 D_09D63308_stage122[12];
extern u32 D_09D63338_stage122[24];
extern u32 D_09D63398_stage122[26];
extern UnkRec20_A D_09D63400_stage122[1];
extern u32 D_09D63468_stage122[2];
extern Unk09A4F060_0_48_4 D_09D63470_stage122[7];
extern u32 D_09D634A8_stage122[2];
extern Unk09A4F060_0_48_4 D_09D634B0_stage122[1];
extern u32 D_09D63500_stage122[32];

u32 D_09D63300_stage122[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage122[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage122[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63398_stage122[26] = {
    0x00000079, 0x4675C800, 0xC2C80000, 0x464F0800,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45612000, 0xC1200000, 0x46327800,
    0x00003DDE, 0x0000007B, 0x4627F800, 0x43960000,
    0x458CF000, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45DF7000, 0xC1000000,
    0x4664E800, 0x000071C7,
};

UnkRec20_A D_09D63400_stage122[1] = {
    {
        0x00000010, 0x00000006, 0x00000049, 0x00000018,
        { 8921.67f, -18.3f, 13989.8f, 0.0f },
    },
};

UnkRec48_A D_09D63420_stage122 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage122, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage122, &D_09D63338_stage122,
    &D_09D63398_stage122, &D_09D63400_stage122, 0, 0x00, 0x02, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63468_stage122[2] = {
    0x00000000, 0x00000400,
};

Unk09A4F060_0_48_4 D_09D63470_stage122[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 6, 2, 0x00, 0x01, &D_09D63468_stage122 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

u32 D_09D634A8_stage122[2] = {
    0x01000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634B0_stage122[1] = {
    { 6, 2, 0x00, 0x07, &D_09D634A8_stage122 },
};

Unk09A4F060_0_48 D_09D634B8_stage122 = {
    7, 1, D_09D63470_stage122, D_09D634B0_stage122,
};

u32 D_09D634C4_stage122[15] = { 0 };

u32 D_09D63500_stage122[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage122, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
