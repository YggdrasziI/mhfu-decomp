/* unit_09D63280: module stage159 (ULES01213), data 0x09D63280-0x09D63580
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE370_34 unk0;
    u32 unk14; /* zero, read by no code */
} UnkRec18;

typedef struct {
    Unk089BE530_34 unk0[5];
    u32 unk3C; /* zero, read by no code */
} UnkRec40_D;

extern Unk09A4F060_0_48 D_09D63458_stage159;
extern u32 D_09D63280_stage159[2];
extern u32 D_09D63288_stage159[12];
extern u32 D_09D632B8_stage159[24];
extern u32 D_09D63318_stage159[26];
extern UnkRec20_A D_09D63380_stage159[1];
extern Unk09A4F060_0_54 D_09D633F0_stage159;
extern Unk09A4F060_0_48_4 D_09D63410_stage159[7];
extern UnkRec8 D_09D63448_stage159;
extern Unk09A4F060_0_48_4 D_09D63450_stage159[1];
extern Unk089BE530_34_8 D_09D63480_stage159[2];

u32 D_09D63280_stage159[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage159[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x4604D000, 0x00000000,
    0x4652F000, 0x457A0000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage159[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F266666, 0x3F4CCCCD, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3ECCCCCD, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
};

u32 D_09D63318_stage159[26] = {
    0x0000009B, 0x46593000, 0xC1F00000, 0x46002000,
    0x44480000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460C1000, 0x00000000, 0x45BAB000,
    0x00001C72, 0x0000009D, 0x44F28000, 0xC1F00000,
    0x46040800, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46479000, 0xC2000000,
    0x461C4000, 0x0000B1C7,
};

UnkRec20_A D_09D63380_stage159[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 1940.0f, -30.0f, 8450.0f, 0.0f },
    },
};

UnkRec50_B D_09D633A0_stage159 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage159, 0, 3, 0x0002,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage159,
        &D_09D632B8_stage159, &D_09D63318_stage159, &D_09D63380_stage159, 0, 0x03, 0x02,
        0, 0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D633F0_stage159 = { 2, { 0 }, 0x2000, { 0 }, { 8800.0f, 0.0f, 10220.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63410_stage159[7] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 2, 0x00, 0x01, &D_09D633F0_stage159 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
};

UnkRec8 D_09D63448_stage159 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63450_stage159[1] = {
    { 6, 2, 0x00, 0x06, &D_09D63448_stage159.unk0 },
};

Unk09A4F060_0_48 D_09D63458_stage159 = {
    7, 1, D_09D63410_stage159, D_09D63450_stage159,
};

u32 D_09D63464_stage159[1] = { 0 };

UnkRec18 D_09D63468_stage159 = {
    { 2, 5, 0.0f, 0.0f, 65535.0f, 65535.0f },
    0,
};

Unk089BE530_34_8 D_09D63480_stage159[2] = {
    { { 5960.0f, 0.0f, 10100.0f, 0.0f }, 5290000.0f },
    { { 10900.0f, 0.0f, 8820.0f, 0.0f }, 5290000.0f },
};

UnkRec40_D D_09D634C0_stage159 = {
    {
        { 1, 0, 2, { 0 }, D_09D63480_stage159 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
    },
    0,
};
