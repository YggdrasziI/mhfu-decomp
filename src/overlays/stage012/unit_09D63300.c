/* unit_09D63300: module stage012 (ULES01213), data 0x09D63300-0x09D63580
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
#include "unk_vec.h"
#include "unk_effects.h"

extern Unk09A4F060_0_48 D_09D63410_stage012;
extern UnkRec18_B D_09D63300_stage012[5];
extern u32 D_09D63378_stage012[14];
extern Unk09A4F060_0_48_4 D_09D633F8_stage012[3];
extern Vec D_09D63420_stage012[4];
extern Unk09A4F060_0_C D_09D639F0_stage012[];

UnkRec18_B D_09D63300_stage012[5] = {
    { 0x0000, 0x001F, 6555.0f, 1700.0f, 12270.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0001, 0x001F, 8003.0f, 1700.0f, 12270.0f, 200.0f, 0x0000, 0x0001 },
    { 0x0000, 0x0022, 6950.0f, 1700.0f, 12200.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0001, 0x0022, 7620.0f, 1700.0f, 12200.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0023, 7290.0f, 1700.0f, 11960.0f, 180.0f, 0x0000, 0x0000 },
};

u32 D_09D63378_stage012[14] = {
    0x0000001F, 0x46040800, 0x44C80000, 0x46354000,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x46261800, 0x42740000, 0x4624D800,
    0x0000199A, 0x00000000,
};

UnkRec48_A D_09D633B0_stage012 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D639F0_stage012, &D_09D63300_stage012, -1,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63378_stage012,
    0, 0, 0x00, 0x01, 5, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633F8_stage012[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
};

Unk09A4F060_0_48 D_09D63410_stage012 = {
    3, 0, D_09D633F8_stage012, 0,
};

u32 D_09D6341C_stage012[1] = { 0 };

Vec D_09D63420_stage012[4] = {
    { 6559.0f, 594.0f, 12590.0f, 0.0f },
    { 8005.0f, 594.0f, 12590.0f, 0.0f },
    { 7658.0f, 1066.0f, 12363.0f, 0.0f },
    { 6908.0f, 1066.0f, 12363.0f, 0.0f },
};

Unk089BE270_34 D_09D63460_stage012 = { 0, 3, { 0 }, 7, 0, { 0 }, { 7300.0f, 0.0f, 12000.0f, 0.0f }, 0, 2, 4, 1.0f, D_09D63420_stage012 };

Vec D_09D63490_stage012 = { 4300.0f, 0.0f, 24200.0f, 0.0f };

Unk089BE590_34 D_09D634A0_stage012 = { 0, { 0, 0, 6, 0 }, 58, 84, 0, { 0, 0, 0, 0 }, { 6555.0f, 1703.0f, 12270.0f, 0.0f } };

Unk089BE590_34 D_09D634C0_stage012[2] = {
    { 0, { 0, 0, 6, 0 }, 59, 85, 0, { 0, 0, 0, 0 }, { 8003.0f, 1703.0f, 12270.0f, 0.0f } },
    { 0, { 0, 0, 0, 0 }, 0, 0, 0, { 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
};
