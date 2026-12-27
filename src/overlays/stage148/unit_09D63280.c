/* unit_09D63280: module stage148 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

extern Unk09A4F060_0_48 D_09D63448_stage148;
extern u32 D_09D63280_stage148[2];
extern u32 D_09D63288_stage148[12];
extern u32 D_09D632B8_stage148[24];
extern UnkRec18_B D_09D63318_stage148[1];
extern u32 D_09D63330_stage148[16];
extern UnkRec40_A D_09D63370_stage148[1];
extern Unk09A4F060_0_48_4 D_09D633F8_stage148[5];
extern Unk09A4F060_0_54 D_09D63420_stage148;
extern Unk09A4F060_0_48_4 D_09D63440_stage148[1];

u32 D_09D63280_stage148[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage148[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45C47000, 0x00000000,
    0x45B65000, 0x466A6000, 0x46723000, 0x00020001,
};

u32 D_09D632B8_stage148[24] = {
    0x3F800000, 0x3F733333, 0x3F7851EC, 0x00000000,
    0x3F666666, 0x3F4CCCCD, 0x3F547AE1, 0x00000000,
    0x3ECCCCCD, 0x3EB33333, 0x3EB33333, 0x00000000,
    0x3E3851EC, 0x3E3851EC, 0x3E3851EC, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E800000, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D63318_stage148[1] = {
    { 0x0000, 0x0019, 6650.0f, 0.0f, 5300.0f, 300.0f, 0x60E0, 0x0000 },
};

u32 D_09D63330_stage148[16] = {
    0x00000095, 0x45BD6000, 0xC3FA0000, 0x4602D000,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0xC1F00000, 0x460B1000,
    0x00004000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec40_A D_09D63370_stage148[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 6060.0f, -500.0f, 8372.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D633B0_stage148 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage148, &D_09D63318_stage148, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001, 3, &D_09D63288_stage148,
    &D_09D632B8_stage148, &D_09D63330_stage148, 0, &D_09D63370_stage148, 0x00, 0x01, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633F8_stage148[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
};

Unk09A4F060_0_54 D_09D63420_stage148 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63440_stage148[1] = {
    { 2, 0, 0x00, 0x02, &D_09D63420_stage148 },
};

Unk09A4F060_0_48 D_09D63448_stage148 = {
    5, 1, D_09D633F8_stage148, D_09D63440_stage148,
};

u32 D_09D63454_stage148[1] = { 0 };

UnkRec28_C D_09D63458_stage148 = {
    { 0.0f, 5555.0f, 6916.0f, 65535.0f, 1.0f, 0, 0, 0, { 0 }, 0 },
    { 0 },
};

u32 D_09D63480_stage148[32] = {
    0x01000001, 0x447A0000, 0x3F800000, 0x00000000,
    0x45BE3000, 0x44BB8000, 0x459F6000, 0x00000000,
    0x43C80000, 0x43C80000, 0x43C80000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
