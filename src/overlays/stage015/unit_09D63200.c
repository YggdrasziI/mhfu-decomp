/* unit_09D63200: module stage015 (ULES01213), data 0x09D63200-0x09D63480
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

extern Unk09A4F060_0_48 D_09D633A0_stage015;
extern u32 D_09D63200_stage015[12];
extern u32 D_09D63230_stage015[24];
extern u32 D_09D63290_stage015[14];
extern Unk09A4F060_0_48_4 D_09D63310_stage015[10];
extern u32 D_09D63360_stage015[3];
extern u32 D_09D6336C_stage015[3];
extern Unk09A4F060_0_48_4 D_09D63378_stage015[5];
extern u32 D_09D63400_stage015[32];
extern char D_09D638F0_stage015[];

u32 D_09D63200_stage015[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63230_stage015[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

u32 D_09D63290_stage015[14] = {
    0x00000068, 0x45E74000, 0x44548000, 0x4636D000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x463F6800, 0x455AC000, 0x45F23000,
    0x0000C000, 0x00000000,
};

UnkRec48_A D_09D632C8_stage015 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D638F0_stage015, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 7, &D_09D63200_stage015, &D_09D63230_stage015,
    &D_09D63290_stage015, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63310_stage015[10] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
};

u32 D_09D63360_stage015[3] = {
    0x08000000, 0x00000000, 0x00000200,
};

u32 D_09D6336C_stage015[3] = {
    0x02000000, 0x00000000, 0x00000040,
};

Unk09A4F060_0_48_4 D_09D63378_stage015[5] = {
    { 1, 0, 0x00, 0x00, 0 },
    { 6, 0, 0x00, 0x01, &D_09D63360_stage015 },
    { 6, 0, 0x00, 0x02, (char *)&D_09D63360_stage015 + 6 },
    { 6, 0, 0x00, 0x03, &D_09D6336C_stage015 },
    { 6, 2, 0x00, 0x08, (char *)&D_09D6336C_stage015 + 6 },
};

Unk09A4F060_0_48 D_09D633A0_stage015 = {
    10, 5, D_09D63310_stage015, D_09D63378_stage015,
};

u32 D_09D633AC_stage015[21] = { 0 };

u32 D_09D63400_stage015[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage015, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
