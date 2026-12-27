/* unit_09D63200: module stage107 (ULES01213), data 0x09D63200-0x09D63480
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"

extern Unk09A4F060_0_48 D_09D633E0_stage107;
extern u32 D_09D63200_stage107[2];
extern u32 D_09D63208_stage107[12];
extern u32 D_09D63238_stage107[24];
extern UnkRec18_B D_09D63298_stage107[3];
extern u32 D_09D632E0_stage107[14];
extern Unk09A4F060_0_48_4 D_09D63360_stage107[9];
extern u32 D_09D633A8_stage107[3];
extern u32 D_09D633B4_stage107[3];
extern Unk09A4F060_0_48_4 D_09D633C0_stage107[4];
extern u32 D_09D63400_stage107[32];

u32 D_09D63200_stage107[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63208_stage107[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63238_stage107[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

UnkRec18_B D_09D63298_stage107[3] = {
    { 0x0000, 0x0018, 14450.0f, 1000.0f, 16250.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x001E, 15630.0f, 1290.0f, 15700.0f, 300.0f, 0x4889, 0x0000 },
    { 0x0000, 0x0021, 15000.0f, 1250.0f, 15850.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D632E0_stage107[14] = {
    0x0000006C, 0x464E4000, 0x00000000, 0x46593000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x468CA000, 0x42480000, 0x4644E000,
    0x0000C000, 0x00000000,
};

UnkRec48_A D_09D63318_stage107 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage107, &D_09D63298_stage107, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63208_stage107,
    &D_09D63238_stage107, &D_09D632E0_stage107, 0, 0, 0x00, 0x01, 3, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63360_stage107[9] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
};

u32 D_09D633A8_stage107[3] = {
    0x08000000, 0x00000000, 0x00000800,
};

u32 D_09D633B4_stage107[3] = {
    0x02000000, 0x00000000, 0x00000200,
};

Unk09A4F060_0_48_4 D_09D633C0_stage107[4] = {
    { 6, 0, 0x00, 0x00, &D_09D633A8_stage107 },
    { 6, 0, 0x00, 0x01, (char *)&D_09D633A8_stage107 + 6 },
    { 6, 0, 0x00, 0x02, &D_09D633B4_stage107 },
    { 6, 2, 0x00, 0x03, (char *)&D_09D633B4_stage107 + 6 },
};

Unk09A4F060_0_48 D_09D633E0_stage107 = {
    9, 4, D_09D63360_stage107, D_09D633C0_stage107,
};

u32 D_09D633EC_stage107[5] = { 0 };

u32 D_09D63400_stage107[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage107, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
