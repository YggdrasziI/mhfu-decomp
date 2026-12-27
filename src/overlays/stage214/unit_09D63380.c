/* unit_09D63380: module stage214 (ULES01213), data 0x09D63380-0x09D63700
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
    Unk089BE230_34 unk0;
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63578_stage214;
extern u32 D_09D63380_stage214[4];
extern u32 D_09D63390_stage214[4];
extern u32 D_09D633A0_stage214[4];
extern u32 D_09D633B0_stage214[2];
extern u32 D_09D633B8_stage214[2];
extern u32 D_09D633C0_stage214[4];
extern u32 D_09D633E8_stage214[2];
extern u32 D_09D633F0_stage214[12];
extern u32 D_09D63420_stage214[24];
extern UnkRec18_B D_09D63480_stage214[1];
extern u32 D_09D63498_stage214[14];
extern UnkRec20_A D_09D634D0_stage214[1];
extern Unk09A4F060_0_48_4 D_09D63538_stage214[8];
extern Vec D_09D635B0_stage214[3];

u32 D_09D63380_stage214[4] = {
    0x0410011E, 0x0317050A, 0x00FF0815, 0x00000000,
};

u32 D_09D63390_stage214[4] = {
    0x0410011E, 0x0317050A, 0x00FF0815, 0x00000000,
};

u32 D_09D633A0_stage214[4] = {
    0x0511041C, 0x081A031D, 0x000000FF, 0x00000000,
};

u32 D_09D633B0_stage214[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D633B8_stage214[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633C0_stage214[4] = {
    0x0511041C, 0x081A031D, 0x000000FF, 0x00000000,
};

void *D_09D633D0_stage214[6] = {
    D_09D63380_stage214, D_09D63390_stage214, D_09D633A0_stage214, D_09D633B0_stage214,
    D_09D633B8_stage214, D_09D633C0_stage214,
};

u32 D_09D633E8_stage214[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D633F0_stage214[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D63420_stage214[24] = {
    0x3F428F5C, 0x3F4CCCCD, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E0F5C29, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E0F5C29, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
};

UnkRec18_B D_09D63480_stage214[1] = {
    { 0x0000, 0x0017, 9300.0f, 0.0f, 9600.0f, 410.0f, 0xC000, 0x0000 },
};

u32 D_09D63498_stage214[14] = {
    0x000000DE, 0x4648DC00, 0xC2C80000, 0x4648DC00,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46342800, 0x00000000, 0x45418000,
    0x00002000, 0x00000000,
};

UnkRec20_A D_09D634D0_stage214[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 12855.0f, 1.0f, 12855.0f, 0.0f },
    },
};

UnkRec48_A D_09D634F0_stage214 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D633E8_stage214, &D_09D63480_stage214, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D633F0_stage214,
    &D_09D63420_stage214, &D_09D63498_stage214, &D_09D634D0_stage214, 0, 0x00, 0x01, 1,
    0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63538_stage214[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D63578_stage214 = {
    8, 0, D_09D63538_stage214, 0,
};

u32 D_09D63584_stage214[1] = { 0 };

UnkRec28_C D_09D63588_stage214 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0x190, 0, { 0 }, 0 },
    { 0 },
};

Vec D_09D635B0_stage214[3] = {
    { 10111.0f, 100.0f, 10433.0f, 0.0f },
    { 10288.0f, 200.0f, 9726.0f, 0.0f },
    { 9635.0f, 0.0f, 9939.0f, 0.0f },
};

UnkRec10 D_09D635E0_stage214 = {
    { 5, { 0 }, 100, 3, { 0 }, D_09D635B0_stage214 },
    0,
};

Vec D_09D635F0_stage214 = { 9300.0f, 0.0f, 10000.0f, 0.0f };

Vec D_09D63600_stage214 = { 8560.0f, 0.0f, 10141.0f, 0.0f };

Vec D_09D63610_stage214 = { 10143.0f, 0.0f, 10225.0f, 0.0f };

Vec D_09D63620_stage214 = { 8932.0f, 0.0f, 10134.0f, 0.0f };

u32 D_09D63630_stage214[20] = {
    0x46115000, 0xC2200000, 0x46160000, 0x00000000,
    0x43CD0000, 0x00000006, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
