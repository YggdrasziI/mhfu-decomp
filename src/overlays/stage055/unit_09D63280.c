/* unit_09D63280: module stage055 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE1F0_34 unk0[2];
    u32 unk40[2]; /* zero, read by no code */
} UnkRec48;

extern Unk09A4F060_0_48 D_09D634A8_stage055;
extern u32 D_09D63280_stage055[4];
extern u32 D_09D63290_stage055[12];
extern u32 D_09D632C0_stage055[24];
extern u32 D_09D63320_stage055[28];
extern UnkRec40_A D_09D63390_stage055[1];
extern Unk09A4F060_0_48_4 D_09D63418_stage055[8];
extern Unk09A4F060_0_64 D_09D63458_stage055[2];
extern Unk09A4F060_0_64 D_09D63464_stage055[2];
extern UnkRec8 D_09D63470_stage055;
extern Unk09A4F060_0_48_4 D_09D63478_stage055[6];

u32 D_09D63280_stage055[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
};

u32 D_09D63290_stage055[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632C0_stage055[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3EE66666, 0x3F000000, 0x3F19999A, 0x00000000,
    0x3EE66666, 0x3F000000, 0x3F266666, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3F0CCCCD, 0x00000000,
};

u32 D_09D63320_stage055[28] = {
    0x00000033, 0x461DD000, 0xC2C80000, 0x46603800,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x456D8000, 0x00000000, 0x45D7A000,
    0x00004000, 0x00000036, 0x45D16000, 0xC3960000,
    0x460CA000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45BED000, 0x41200000,
    0x45CE9000, 0x00008000, 0x00000000, 0x00000000,
};

UnkRec40_A D_09D63390_stage055[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6700.0f, -300.0f, 9000.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D633D0_stage055 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63280_stage055, 0, 0, 0x0005, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63290_stage055, &D_09D632C0_stage055,
    &D_09D63320_stage055, 0, &D_09D63390_stage055, 0x00, 0x02, 0, 0x00, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63418_stage055[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_64 D_09D63458_stage055[2] = {
    { 8, 0, 64 },
    { 0, 0, 0x200 },
};

Unk09A4F060_0_64 D_09D63464_stage055[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x200 },
};

UnkRec8 D_09D63470_stage055 = {
    { 0, 0, 0x200 },
    0,
};

Unk09A4F060_0_48_4 D_09D63478_stage055[6] = {
    { 1, 2, 0x00, 0x04, 0 },
    { 6, 0, 0x00, 0x06, D_09D63458_stage055 },
    { 6, 0, 0x00, 0x07, (char *)D_09D63458_stage055 + 6 },
    { 6, 0, 0x00, 0x08, D_09D63464_stage055 },
    { 6, 0, 0x00, 0x09, (char *)D_09D63464_stage055 + 6 },
    { 6, 0, 0x00, 0x0A, &D_09D63470_stage055.unk0 },
};

Unk09A4F060_0_48 D_09D634A8_stage055 = {
    8, 6, D_09D63418_stage055, D_09D63478_stage055,
};

u32 D_09D634B4_stage055[1] = { 0 };

UnkRec48 D_09D634B8_stage055 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 5, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
