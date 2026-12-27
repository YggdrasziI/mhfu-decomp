/* unit_09D63280: module stage235 (ULES01213), data 0x09D63280-0x09D63500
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
    Unk089BE370_34 unk0[2];
    u32 unk28[2]; /* zero, read by no code */
} UnkRec30;

extern Unk09A4F060_0_48 D_09D63440_stage235;
extern u32 D_09D63280_stage235[2];
extern u32 D_09D63288_stage235[12];
extern u32 D_09D632B8_stage235[24];
extern u32 D_09D63318_stage235[14];
extern UnkRec20_A D_09D63350_stage235[1];
extern u32 D_09D633C0_stage235[4];
extern Unk09A4F060_0_48_4 D_09D633D0_stage235[4];
extern u32 D_09D633F0_stage235[16];
extern Unk09A4F060_0_48_4 D_09D63430_stage235[2];

u32 D_09D63280_stage235[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage235[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage235[24] = {
    0x3F000000, 0x3F333333, 0x3F800000, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3EE66666, 0x00000000,
    0x3F1C28F6, 0x3F2E147B, 0x3F63D70A, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3EE66666, 0x00000000,
    0x3E800000, 0x3E99999A, 0x3EB33333, 0x00000000,
    0x3EB33333, 0x3ECCCCCD, 0x3EE66666, 0x00000000,
};

u32 D_09D63318_stage235[14] = {
    0x000000E9, 0x46241000, 0xC3340000, 0x46593000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45ABE000, 0x00000000, 0x46192000,
    0x000038E4, 0x00000000,
};

UnkRec20_A D_09D63350_stage235[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 10500.0f, 0.0f, 13900.0f, 0.0f },
    },
};

UnkRec50_B D_09D63370_stage235 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage235, 0, 2, 0x0001,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 5, &D_09D63288_stage235,
        &D_09D632B8_stage235, &D_09D63318_stage235, &D_09D63350_stage235, 0, 0x03, 0x01,
        0, 0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D633C0_stage235[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633D0_stage235[4] = {
    { 3, 6, 0x80, 0x00, &D_09D633C0_stage235 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x04, 0 },
};

u32 D_09D633F0_stage235[16] = {
    0x00000008, 0x00000040, 0x00000000, 0x00000000,
    0x46147000, 0x00000000, 0x46147000, 0x00000000,
    0x00000008, 0x00000040, 0x00000000, 0x00000000,
    0x4633B000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63430_stage235[2] = {
    { 10, 0, 0x80, 0x00, &D_09D633F0_stage235 },
    { 10, 0, 0x80, 0x00, &D_09D633F0_stage235 },
};

Unk09A4F060_0_48 D_09D63440_stage235 = {
    4, 2, D_09D633D0_stage235, D_09D63430_stage235,
};

u32 D_09D6344C_stage235[1] = { 0 };

UnkRec30 D_09D63450_stage235 = {
    {
        { 1, 5, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    { 0 },
};
