/* unit_09D63300: module stage124 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63490_stage124;
extern u32 D_09D63300_stage124[2];
extern u32 D_09D63308_stage124[12];
extern u32 D_09D63338_stage124[24];
extern u32 D_09D63398_stage124[14];
extern u32 D_09D63418_stage124[3];
extern u32 D_09D63424_stage124[3];
extern u32 D_09D63430_stage124[3];
extern u32 D_09D6343C_stage124[3];
extern Unk09A4F060_0_48_4 D_09D63448_stage124[9];
extern u32 D_09D63500_stage124[32];

u32 D_09D63300_stage124[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage124[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage124[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3EE66666, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3EE66666, 0x3F000000, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E800000, 0x3E99999A, 0x00000000,
};

u32 D_09D63398_stage124[14] = {
    0x00000054, 0x46593000, 0xC3FA0000, 0x4620F000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46185800, 0x00000000, 0x4601B000,
    0x00000000, 0x00000000,
};

UnkRec48_A D_09D633D0_stage124 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage124, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage124, &D_09D63338_stage124,
    &D_09D63398_stage124, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63418_stage124[3] = {
    0x20000000, 0x00000000, 0x08000000,
};

u32 D_09D63424_stage124[3] = {
    0x00000000, 0x00001000, 0x00000800,
};

u32 D_09D63430_stage124[3] = {
    0x00000000, 0x00000040, 0x00000800,
};

u32 D_09D6343C_stage124[3] = {
    0x04000000, 0x00000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63448_stage124[9] = {
    { 6, 6, 0x80, 0x00, &D_09D63418_stage124 },
    { 6, 0, 0x00, 0x01, (char *)&D_09D63418_stage124 + 6 },
    { 6, 0, 0x00, 0x02, &D_09D63424_stage124 },
    { 6, 0, 0x00, 0x03, (char *)&D_09D63424_stage124 + 6 },
    { 19, 0, 0x00, 0x04, &D_09D63430_stage124 },
    { 6, 0, 0x00, 0x05, (char *)&D_09D63430_stage124 + 6 },
    { 6, 0, 0x00, 0x06, &D_09D6343C_stage124 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D63490_stage124 = {
    9, 0, D_09D63448_stage124, 0,
};

u32 D_09D6349C_stage124[25] = { 0 };

u32 D_09D63500_stage124[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage124, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
