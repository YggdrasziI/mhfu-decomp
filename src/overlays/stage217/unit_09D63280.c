/* unit_09D63280: module stage217 (ULES01213), data 0x09D63280-0x09D63600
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
#include "unk_vec.h"

typedef struct {
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

typedef struct {
    Unk089BE390_34 unk0;
    u32 unk30[8]; /* zero, read by no code */
} UnkRec50;

extern Unk09A4F060_0_48 D_09D63478_stage217;
extern u32 D_09D63280_stage217[4];
extern u32 D_09D63290_stage217[12];
extern u32 D_09D632C0_stage217[24];
extern u32 D_09D63320_stage217[40];
extern UnkRec40_A D_09D633C0_stage217[1];
extern Unk09A4F060_0_48_4 D_09D63448_stage217[6];
extern Vec D_09D634E0_stage217[5];

u32 D_09D63280_stage217[4] = {
    0x00000000, 0x00000001, 0x00000080, 0x00000081,
};

u32 D_09D63290_stage217[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D632C0_stage217[24] = {
    0x3F800000, 0x3F7AE148, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E6B851F, 0x00000000,
};

u32 D_09D63320_stage217[40] = {
    0x000000D8, 0x46185800, 0x41200000, 0x4652F000,
    0x43610000, 0x43C80000, 0x00000000, 0x00000000,
    0x00000000, 0x4625C800, 0x43FA0000, 0x45AB9000,
    0x00000000, 0x000000DA, 0x461A3000, 0x41200000,
    0x45B9E000, 0x43A20000, 0x43C80000, 0x00000000,
    0x00000000, 0x00000000, 0x46472000, 0x42480000,
    0x46540800, 0x00009C72, 0x000000DF, 0x45DED800,
    0x41200000, 0x45E12800, 0x43AF0000, 0x44160000,
    0x00000000, 0x00000000, 0x00000000, 0x464F9800,
    0x00000000, 0x46435000, 0x0000A000, 0x00000000,
};

UnkRec40_A D_09D633C0_stage217[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9750.0f, 10.0f, 13500.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x0000000A,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63400_stage217 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63280_stage217, 0, 2, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63290_stage217, &D_09D632C0_stage217,
    &D_09D63320_stage217, 0, &D_09D633C0_stage217, 0x00, 0x03, 0, 0x00, 0x01,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63448_stage217[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D63478_stage217 = {
    6, 0, D_09D63448_stage217, 0,
};

u32 D_09D63484_stage217[1] = { 0 };

UnkRec28_C D_09D63488_stage217 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0, 0, { 0 }, 0 },
    { 0 },
};

u32 D_09D634B0_stage217[12] = {
    0x02000001, 0x44FA0000, 0x3F800000, 0x00000000,
    0x4615D000, 0x44D48000, 0x46144000, 0x00000000,
    0x44800000, 0x44800000, 0x44800000, 0x00000000,
};

Vec D_09D634E0_stage217[5] = {
    { 9400.0f, 18.0f, 11400.0f, 0.0f },
    { 10000.0f, 14.0f, 10900.0f, 0.0f },
    { 11100.0f, 16.0f, 11600.0f, 0.0f },
    { 11600.0f, 12.0f, 10200.0f, 0.0f },
    { 10500.0f, 18.0f, 9400.0f, 0.0f },
};

UnkRec50 D_09D63530_stage217 = {
    { 5, 1000.0f, 10, 35, 10, 5, 5, { 0 }, D_09D634E0_stage217, { 0 }, { 9400.0f, 18.0f, 11400.0f, 0.0f } },
    { 0 },
};
