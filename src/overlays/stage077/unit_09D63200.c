/* unit_09D63200: module stage077 (ULES01213), data 0x09D63200-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634B0_stage077;
extern u32 D_09D63200_stage077[4];
extern u32 D_09D63210_stage077[12];
extern u32 D_09D63240_stage077[24];
extern u32 D_09D632A0_stage077[28];
extern UnkRec20_A D_09D63310_stage077[1];
extern UnkRec40_A D_09D63330_stage077[1];
extern u32 D_09D633B8_stage077[3];
extern u32 D_09D633C4_stage077[3];
extern u32 D_09D633D0_stage077[4];
extern Unk09A4F060_0_48_4 D_09D633E0_stage077[15];
extern u32 D_09D63458_stage077[3];
extern u32 D_09D63464_stage077[3];
extern u32 D_09D63470_stage077[4];
extern Unk09A4F060_0_48_4 D_09D63480_stage077[6];
extern u32 D_09D63500_stage077[32];

u32 D_09D63200_stage077[4] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000080,
};

u32 D_09D63210_stage077[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63240_stage077[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D632A0_stage077[28] = {
    0x000000A5, 0x46031800, 0xC3B90000, 0x46432800,
    0x44160000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46548000, 0x00000000, 0x4601B000,
    0x0000EAAB, 0x0000004C, 0x45DED000, 0xC35C0000,
    0x454BC000, 0x43C80000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x462EB000, 0xC2B40000,
    0x465DE000, 0x00008000, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D63310_stage077[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 7100.0f, -200.0f, 3800.0f, 0.0f },
    },
};

UnkRec40_A D_09D63330_stage077[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7130.0f, -220.0f, 3260.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63370_stage077 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage077, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 10, &D_09D63210_stage077, &D_09D63240_stage077,
    &D_09D632A0_stage077, &D_09D63310_stage077, &D_09D63330_stage077, 0x01, 0x02, 0,
    0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D633B8_stage077[3] = {
    0x08000000, 0x00000000, 0x00000200,
};

u32 D_09D633C4_stage077[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

u32 D_09D633D0_stage077[4] = {
    0x0000FF00, 0xFF000000, 0x00000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633E0_stage077[15] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 6, 0, 0x00, 0x01, &D_09D633B8_stage077 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 2, 0x00, 0x04, (char *)&D_09D633B8_stage077 + 6 },
    { 1, 0, 0x80, 0x05, 0 },
    { 6, 2, 0x00, 0x06, &D_09D633C4_stage077 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 18, 0, 0x00, 0x0B, &D_09D633D0_stage077 },
    { 6, 2, 0x00, 0x0C, (char *)&D_09D633C4_stage077 + 6 },
    { 18, 0, 0x00, 0x0D, (char *)&D_09D633D0_stage077 + 6 },
    { 1, 0, 0x00, 0x0E, 0 },
};

u32 D_09D63458_stage077[3] = {
    0x00000000, 0x00000400, 0x04000000,
};

u32 D_09D63464_stage077[3] = {
    0x00000000, 0x00000200, 0x04000000,
};

u32 D_09D63470_stage077[4] = {
    0x00000000, 0x00000200, 0x00000200, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63480_stage077[6] = {
    { 6, 0, 0x00, 0x03, &D_09D63458_stage077 },
    { 6, 0, 0x00, 0x04, (char *)&D_09D63458_stage077 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D63464_stage077 },
    { 6, 0, 0x00, 0x06, (char *)&D_09D63464_stage077 + 6 },
    { 6, 0, 0x00, 0x07, &D_09D63470_stage077 },
    { 6, 2, 0x00, 0x09, (char *)&D_09D63470_stage077 + 6 },
};

Unk09A4F060_0_48 D_09D634B0_stage077 = {
    15, 6, D_09D633E0_stage077, D_09D63480_stage077,
};

u32 D_09D634BC_stage077[17] = { 0 };

u32 D_09D63500_stage077[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage077, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
