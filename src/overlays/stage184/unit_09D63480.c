/* unit_09D63480: module stage184 (ULES01213), data 0x09D63480-0x09D63880
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef float f32;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_vec.h"

extern Unk09A4F060_0_48 D_09D63748_stage184;
extern u32 D_09D63480_stage184[4];
extern u32 D_09D63490_stage184[4];
extern u32 D_09D634A0_stage184[4];
extern u32 D_09D634B0_stage184[4];
extern u32 D_09D634C0_stage184[2];
extern u32 D_09D634C8_stage184[4];
extern u32 D_09D634F0_stage184[2];
extern u32 D_09D634F8_stage184[12];
extern u32 D_09D63528_stage184[24];
extern UnkRec18_B D_09D63588_stage184[5];
extern u32 D_09D63600_stage184[17];
extern Unk09A4F060_0_68 D_09D636C8_stage184;
extern Unk09A4F060_0_48_4 D_09D636E0_stage184[7];
extern u32 D_09D63720_stage184[8];
extern Unk09A4F060_0_48_4 D_09D63740_stage184[1];

u32 D_09D63480_stage184[4] = {
    0x0114000A, 0x030A0417, 0x0D0A0519, 0x00FF0B02,
};

u32 D_09D63490_stage184[4] = {
    0x0114000A, 0x030A0417, 0x0D0A0519, 0x00FF0B02,
};

u32 D_09D634A0_stage184[4] = {
    0x0114000A, 0x030A0414, 0x0D0F0514, 0x00FF0B05,
};

u32 D_09D634B0_stage184[4] = {
    0x21142023, 0x061E1B0F, 0x000000FF, 0x00000000,
};

u32 D_09D634C0_stage184[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D634C8_stage184[4] = {
    0x01140008, 0x030A0414, 0x0D0F0514, 0x00FF0B07,
};

void *D_09D634D8_stage184[6] = {
    D_09D63480_stage184, D_09D63490_stage184, D_09D634A0_stage184, D_09D634B0_stage184,
    D_09D634C0_stage184, D_09D634C8_stage184,
};

u32 D_09D634F0_stage184[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D634F8_stage184[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x465A2000, 0x42240000,
    0x4605C000, 0x4573C000, 0x457A0000, 0x00020001,
};

u32 D_09D63528_stage184[24] = {
    0x3F800000, 0x3F800000, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3EA8F5C3, 0x3EB851EC, 0x00000000,
    0x3F000000, 0x3F0CCCCD, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F1EB852, 0x3F1EB852, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec18_B D_09D63588_stage184[5] = {
    { 0x0000, 0x0017, 9800.0f, 89.0f, 12023.0f, 330.0f, 0x4000, 0xFFFF },
    { 0x0001, 0x0017, 10353.0f, 21.0f, 11749.0f, 390.0f, 0x0000, 0xFFFF },
    { 0x0000, 0x0018, 9500.0f, 40.0f, 9500.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x001E, 9845.0f, 0.0f, 10740.0f, 250.0f, 0x1DDE, 0x0000 },
    { 0x0000, 0x0021, 10350.0f, 40.0f, 10640.0f, 210.0f, 0x7000, 0x0000 },
};

u32 D_09D63600_stage184[17] = {
    0x000000C0, 0x46403000, 0x00000000, 0x461C4000,
    0x43B18000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x42C80000, 0x46435000,
    0x00004000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000,
};

s32 D_09D63644_stage184[1] = {
    6,
};

s32 D_09D63648_stage184[1] = {
    17,
};

s32 D_09D6364C_stage184[1] = {
    9,
};

u32 D_09D63650_stage184[5] = {
    0x461FC400, 0xC2700000, 0x463AB800, 0x00000000,
    0x00000000,
};

s32 D_09D63664_stage184[1] = {
    6,
};

s32 D_09D63668_stage184[1] = {
    17,
};

s32 D_09D6366C_stage184[1] = {
    9,
};

Vec D_09D63670_stage184 = { 10176.4f, -60.0f, 12703.7f, 0.0f };

UnkRec48_A D_09D63680_stage184 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D634F0_stage184, &D_09D63588_stage184, -1,
    0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D634F8_stage184,
    &D_09D63528_stage184, &D_09D63600_stage184, 0, 0, 0x00, 0x01, 5, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_68 D_09D636C8_stage184 = { { 0, 0, 0.0f, 0.0f }, { 0x1FF, 128, 0.02f, 0.02f } };

Unk09A4F060_0_48_4 D_09D636E0_stage184[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D636C8_stage184 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

u32 D_09D63718_stage184[2] = {
    0x00000000, 0x00000000,
};

u32 D_09D63720_stage184[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x461B5000, 0x00000000, 0x46435000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63740_stage184[1] = {
    { 16, 0, 0x80, 0x01, &D_09D63720_stage184 },
};

Unk09A4F060_0_48 D_09D63748_stage184 = {
    7, 1, D_09D636E0_stage184, D_09D63740_stage184,
};

u32 D_09D63754_stage184[3] = { 0 };

u32 D_09D63760_stage184[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x465A2000, 0x42240000, 0x4605C000, 0x00000000,
};

Vec D_09D63780_stage184 = { 9940.0f, 0.0f, 12500.0f, 0.0f };

Vec D_09D63790_stage184 = { 9940.0f, 0.0f, 12500.0f, 0.0f };

u32 D_09D637A0_stage184[4] = {
    0x462FC800, 0x42200000, 0x46147000, 0x00000000,
};

u32 D_09D637B0_stage184[20] = {
    0x461FC400, 0xC2700000, 0x463AB800, 0x00000000,
    0x44098000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
