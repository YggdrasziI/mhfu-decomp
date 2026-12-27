/* unit_09D63280: module stage056 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

typedef struct {
    Unk089BE230_34 unk0[9];
    u32 unk6C; /* zero, read by no code */
} UnkRec70;

extern Unk09A4F060_0_48 D_09D63418_stage056;
extern u32 D_09D63280_stage056[2];
extern u32 D_09D63288_stage056[12];
extern u32 D_09D632B8_stage056[24];
extern u32 D_09D63318_stage056[26];
extern Unk09A4F060_0_48_4 D_09D633C8_stage056[8];
extern UnkRec8 D_09D63408_stage056;
extern Unk09A4F060_0_48_4 D_09D63410_stage056[1];
extern Vec D_09D63450_stage056[4];

u32 D_09D63280_stage056[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage056[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage056[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F19999A, 0x3F333333, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F19999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63318_stage056[26] = {
    0x00000033, 0x4665B000, 0xC2C80000, 0x460E3000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45BEA000, 0x00000000, 0x4620F000,
    0x00005555, 0x00000030, 0x45548000, 0x44570000,
    0x45992000, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x453B8000, 0x42480000,
    0x46179000, 0x00003C72,
};

UnkRec48_A D_09D63380_stage056 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage056, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage056, &D_09D632B8_stage056,
    &D_09D63318_stage056, 0, 0, 0x00, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D633C8_stage056[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

UnkRec8 D_09D63408_stage056 = {
    { 8, 0, 100 },
    0,
};

Unk09A4F060_0_48_4 D_09D63410_stage056[1] = {
    { 6, 2, 0x00, 0x02, &D_09D63408_stage056.unk0 },
};

Unk09A4F060_0_48 D_09D63418_stage056 = {
    8, 1, D_09D633C8_stage056, D_09D63410_stage056,
};

u32 D_09D63424_stage056[1] = { 0 };

UnkRec28_C D_09D63428_stage056 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 100, 0, { 0 }, 0 },
    { 0 },
};

Vec D_09D63450_stage056[4] = {
    { 8300.0f, 0.0f, 10200.0f, 0.0f },
    { 9700.0f, 0.0f, 9230.0f, 0.0f },
    { 6900.0f, 0.0f, 8500.0f, 0.0f },
    { 6300.0f, 0.0f, 10060.0f, 0.0f },
};

UnkRec70 D_09D63490_stage056 = {
    {
        { 1, { 0 }, 100, 4, { 0 }, D_09D63450_stage056 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
    },
    0,
};
