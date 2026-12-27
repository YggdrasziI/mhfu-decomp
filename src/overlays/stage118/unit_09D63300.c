/* unit_09D63300: module stage118 (ULES01213), data 0x09D63300-0x09D63680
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
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D63598_stage118;
extern u32 D_09D63300_stage118[2];
extern u32 D_09D63308_stage118[12];
extern u32 D_09D63338_stage118[24];
extern u32 D_09D63398_stage118[54];
extern UnkRec20_A D_09D63470_stage118[3];
extern UnkRec8 D_09D63518_stage118;
extern Unk09A4F060_0_48_4 D_09D63520_stage118[10];
extern Unk09A4F060_0_54 D_09D63570_stage118;
extern Unk09A4F060_0_48_4 D_09D63590_stage118[1];

u32 D_09D63300_stage118[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage118[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage118[24] = {
    0x3F19999A, 0x3F333333, 0x3F4CCCCD, 0x00000000,
    0x3F000000, 0x3F19999A, 0x3F333333, 0x00000000,
    0x3EF5C28F, 0x3F000000, 0x3F051EB8, 0x00000000,
    0x3EC28F5C, 0x3ECCCCCD, 0x3ED70A3D, 0x00000000,
    0x3EC28F5C, 0x3ECCCCCD, 0x3ED70A3D, 0x00000000,
    0x3E3851EC, 0x3E4CCCCD, 0x3E6147AE, 0x00000000,
};

u32 D_09D63398_stage118[54] = {
    0x00000071, 0x4632C400, 0xC47A0000, 0x453EA000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45D7A000, 0x00000000, 0x462BE000,
    0x00006000, 0x00000073, 0x45C72800, 0xC3FA0000,
    0x46727C00, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45C3C000, 0xC296999A,
    0x46181800, 0x000036C1, 0x00000074, 0x466DAC00,
    0xC3FA0000, 0x459B5800, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x46216800,
    0x43380000, 0x45866000, 0x0000F8E4, 0x00000077,
    0x465E7C00, 0x44610000, 0x45E71000, 0x44160000,
    0x447A0000, 0x00000000, 0x00000000, 0x00000000,
    0x46009800, 0xC2200000, 0x461B6800, 0x00004FA5,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D63470_stage118[3] = {
    {
        0x00000017, 0x00000006, 0x0000004B, 0x0000000B,
        { 17761.2f, 0.0f, 14442.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 14811.0f, -500.0f, 5371.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 6483.0f, 200.0f, 14519.0f, 0.0f },
    },
};

UnkRec48_A D_09D634D0_stage118 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63300_stage118, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage118, &D_09D63338_stage118,
    &D_09D63398_stage118, &D_09D63470_stage118, 0, 0x00, 0x04, 0, 0x03, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

UnkRec8 D_09D63518_stage118 = {
    { 0, 64, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63520_stage118[10] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, &D_09D63518_stage118.unk0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 2, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x00, 0x09, 0 },
};

Unk09A4F060_0_54 D_09D63570_stage118 = { 2, { 0 }, 0x400, { 0 }, { -16956.0f, 0.0f, 4931.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63590_stage118[1] = {
    { 2, 0, 0x80, 0x03, &D_09D63570_stage118 },
};

Unk09A4F060_0_48 D_09D63598_stage118 = {
    10, 1, D_09D63520_stage118, D_09D63590_stage118,
};
