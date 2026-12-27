/* unit_09D63480: module stage097 (ULES01213), data 0x09D63480-0x09D63800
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
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE370_34 unk0[6];
    u32 unk78[4]; /* zero, read by no code */
} UnkRec88;

extern Unk09A4F060_0_48 D_09D63660_stage097;
extern u32 D_09D63480_stage097[4];
extern u32 D_09D63490_stage097[12];
extern u32 D_09D634C0_stage097[24];
extern UnkRec18_B D_09D63520_stage097[1];
extern u32 D_09D63538_stage097[26];
extern UnkRec40_A D_09D635A0_stage097[1];
extern UnkRec8 D_09D63628_stage097;
extern Unk09A4F060_0_48_4 D_09D63630_stage097[5];
extern Unk09A4F060_0_48_4 D_09D63658_stage097[1];

u32 D_09D63480_stage097[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000009,
};

u32 D_09D63490_stage097[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46322000, 0x00000000,
    0x46309000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D634C0_stage097[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E75C28F, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E75C28F, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
};

UnkRec18_B D_09D63520_stage097[1] = {
    { 0x0000, 0x0024, 11526.0f, 4346.0f, 7238.0f, 200.0f, 0x0000, 0x0000 },
};

u32 D_09D63538_stage097[26] = {
    0x00000060, 0x45D48000, 0xC3FA0000, 0x45E42000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x464B2000, 0x00000000, 0x45CB2000,
    0x0000EAAB, 0x00000064, 0x46723000, 0xC3FA0000,
    0x45C35000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4627A800, 0x00000000,
    0x458CA000, 0x0000FD28,
};

UnkRec40_A D_09D635A0_stage097[1] = {
    {
        0x00000003, 0x00000000, 0x00000000, 0x00000000,
        { 11189.3f, 840.9f, 5961.7f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000001E,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D635E0_stage097 = {
    0x00000000, 0x00000001, 0x00000002, &D_09D63480_stage097, &D_09D63520_stage097, -1,
    0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63490_stage097,
    &D_09D634C0_stage097, &D_09D63538_stage097, 0, &D_09D635A0_stage097, 0x04, 0x02, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

UnkRec8 D_09D63628_stage097 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63630_stage097[5] = {
    { 6, 6, 0x00, 0x00, &D_09D63628_stage097.unk0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
};

Unk09A4F060_0_48_4 D_09D63658_stage097[1] = {
    { 1, 2, 0x00, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D63660_stage097 = {
    5, 1, D_09D63630_stage097, D_09D63658_stage097,
};

u32 D_09D6366C_stage097[1] = { 0 };

Vec D_09D63670_stage097 = { 11600.0f, 4460.0f, 7610.0f, 0.0f };

Vec D_09D63680_stage097 = { 11600.0f, 4850.0f, 7610.0f, 0.0f };

Vec D_09D63690_stage097 = { 0.0f, 0.0f, 0.0f, 0.0f };

Vec D_09D636A0_stage097 = { 10000.0f, 0.0f, 10000.0f, 0.0f };

Vec D_09D636B0_stage097 = { 10000.0f, 0.0f, 10000.0f, 0.0f };

Vec D_09D636C0_stage097 = { 10000.0f, 0.0f, 10000.0f, 0.0f };

Vec D_09D636D0_stage097 = { 10000.0f, 0.0f, 10000.0f, 0.0f };

Vec D_09D636E0_stage097 = { 11594.0f, 4460.0f, 7272.0f, 0.0f };

u32 D_09D636F0_stage097[2] = {
    0x00FF8000, 0x00000000,
};

UnkRec88 D_09D636F8_stage097 = {
    {
        { 3, 1, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    { 0 },
};
