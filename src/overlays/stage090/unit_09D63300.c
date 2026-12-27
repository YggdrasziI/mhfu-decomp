/* unit_09D63300: module stage090 (ULES01213), data 0x09D63300-0x09D63600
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
#include "unk_vec.h"

typedef struct {
    Unk089BE390_34 unk0[2];
    u32 unk60[4]; /* zero, read by no code */
} UnkRec70;

extern Unk09A4F060_0_48 D_09D63450_stage090;
extern u32 D_09D63300_stage090[4];
extern u32 D_09D63310_stage090[12];
extern u32 D_09D63340_stage090[24];
extern Unk09A4F060_0_54 D_09D633F0_stage090;
extern Unk09A4F060_0_48_4 D_09D63410_stage090[8];
extern Vec D_09D634C0_stage090[5];

u32 D_09D63300_stage090[4] = {
    0x00000000, 0x00000001, 0x00000080, 0x00000081,
};

u32 D_09D63310_stage090[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D63340_stage090[24] = {
    0x3F800000, 0x3F7AE148, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E6B851F, 0x00000000,
};

UnkRec50_B D_09D633A0_stage090 = {
    {
        0x00000000, 0x00000002, 0x00000000, &D_09D63300_stage090, 0, 2, 0x0000,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001, -1, &D_09D63310_stage090,
        &D_09D63340_stage090, 0, 0, 0, 0x00, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D633F0_stage090 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63410_stage090[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D633F0_stage090 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 2, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
};

Unk09A4F060_0_48 D_09D63450_stage090 = {
    8, 0, D_09D63410_stage090, 0,
};

u32 D_09D6345C_stage090[1] = { 0 };

Unk089BE1F0_34 D_09D63460_stage090 = { 0.0f, 0.0f, 65535.0f, 11000.0f, 0.7f, 0, 0, 0, { 0 }, 0 };

Vec D_09D63480_stage090 = { 5129.0f, 1513.0f, 10935.0f, 0.0f };

u32 D_09D63490_stage090[12] = {
    0x02000001, 0x44FA0000, 0x3F800000, 0x00000000,
    0x461DD000, 0x453B8000, 0x460E3000, 0x00000000,
    0x44480000, 0x43C80000, 0x44480000, 0x00000000,
};

Vec D_09D634C0_stage090[5] = {
    { 9008.0f, 18.0f, 9291.0f, 0.0f },
    { 9608.0f, 14.0f, 8791.0f, 0.0f },
    { 10708.0f, 16.0f, 9491.0f, 0.0f },
    { 12047.0f, 12.0f, 8868.0f, 0.0f },
    { 10947.0f, 18.0f, 8068.0f, 0.0f },
};

UnkRec70 D_09D63510_stage090 = {
    {
        { 1, 1000.0f, 20, 15, 10, 5, 5, { 0 }, D_09D634C0_stage090, { 0 }, { 9400.0f, 18.0f, 9780.0f, 0.0f } },
        { 0, 0.0f, 0, 0, 0, 0, 0, { 0 }, 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    },
    { 0 },
};
