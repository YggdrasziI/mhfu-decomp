/* unit_09D63300: module stage065 (ULES01213), data 0x09D63300-0x09D63580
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
    Unk089BE1B0_34 unk0;
    u32 unk50[16]; /* zero, read by no code */
} UnkRec90;

extern Unk09A4F060_0_48 D_09D63458_stage065;
extern u32 D_09D63300_stage065[28];
extern UnkRec20_A D_09D63370_stage065[1];
extern Unk09A4F060_0_64 D_09D633D8_stage065[2];
extern Unk09A4F060_0_64 D_09D633E4_stage065[2];
extern Unk09A4F060_0_48_4 D_09D633F0_stage065[11];
extern UnkRec8 D_09D63448_stage065;
extern Unk09A4F060_0_48_4 D_09D63450_stage065[1];
extern Unk09A4F060_0_C D_09D639F0_stage065[];

u32 D_09D63300_stage065[28] = {
    0x0000003C, 0x44D84000, 0xC47A0000, 0x4684F800,
    0x44BB8000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4657C800, 0x00000000, 0x45AB4000,
    0x0000D8E4, 0x00000040, 0x461EC000, 0xC4BB8000,
    0x468E9400, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46007000, 0x00000000,
    0x459C9000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D63370_stage065[1] = {
    {
        0x0000000A, 0x00000006, 0x00000050, 0x0000000B,
        { 9026.3f, -0.3f, 4862.9f, 0.0f },
    },
};

UnkRec48_A D_09D63390_stage065 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage065, 0, 0, 0x0008, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63300_stage065,
    &D_09D63370_stage065, 0, 0x02, 0x02, 0, 0x01, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_64 D_09D633D8_stage065[2] = {
    { 8, 0, 0x100 },
    { 8, 0, 0x200 },
};

Unk09A4F060_0_64 D_09D633E4_stage065[2] = {
    { 0, 0x100, 0 },
    { 0, 0x100, 0 },
};

Unk09A4F060_0_48_4 D_09D633F0_stage065[11] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 6, 0, 0x00, 0x02, D_09D633D8_stage065 },
    { 6, 0, 0x00, 0x03, (char *)D_09D633D8_stage065 + 6 },
    { 6, 0, 0x00, 0x04, D_09D633E4_stage065 },
    { 6, 0, 0x00, 0x05, (char *)D_09D633E4_stage065 + 6 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 2, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

UnkRec8 D_09D63448_stage065 = {
    { 8, 32, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63450_stage065[1] = {
    { 6, 0, 0x00, 0x03, &D_09D63448_stage065.unk0 },
};

Unk09A4F060_0_48 D_09D63458_stage065 = {
    11, 1, D_09D633F0_stage065, D_09D63450_stage065,
};

u32 D_09D63464_stage065[3] = { 0 };

UnkRec90 D_09D63470_stage065 = {
    { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 0, 128, 8 },
    { 0 },
};
