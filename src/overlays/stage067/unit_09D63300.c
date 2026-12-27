/* unit_09D63300: module stage067 (ULES01213), data 0x09D63300-0x09D63600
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
#include "unk_effects.h"

typedef struct {
    Unk089BE370_34 unk0[6];
    u32 unk78[2]; /* zero, read by no code */
} UnkRec80;

extern Unk09A4F060_0_48 D_09D634F0_stage067;
extern u32 D_09D63300_stage067[4];
extern u32 D_09D63310_stage067[12];
extern u32 D_09D63340_stage067[24];
extern u32 D_09D633A0_stage067[40];
extern Unk09A4F060_0_48_4 D_09D63488_stage067[13];

u32 D_09D63300_stage067[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63310_stage067[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63340_stage067[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D633A0_stage067[40] = {
    0x0000002C, 0x45C1C000, 0xC3FA0000, 0x46755000,
    0x44FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x4663A800, 0x41700000, 0x4618A800,
    0x0000CAAB, 0x00000044, 0x46603800, 0xC3FA0000,
    0x45DC5000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x462A5000, 0xC1F00000,
    0x46467000, 0x00008444, 0x0000004B, 0x46435000,
    0xC3FA0000, 0x45610000, 0x44FA0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46589400,
    0x43A88000, 0x4650C000, 0x0000C000, 0x00000000,
};

UnkRec48_A D_09D63440_stage067 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage067, 0, 6, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63310_stage067, &D_09D63340_stage067,
    &D_09D633A0_stage067, 0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63488_stage067[13] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
};

Unk09A4F060_0_48 D_09D634F0_stage067 = {
    13, 0, D_09D63488_stage067, 0,
};

u32 D_09D634FC_stage067[1] = { 0 };

UnkRec80 D_09D63500_stage067 = {
    {
        { 4, 0, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    { 0 },
};
