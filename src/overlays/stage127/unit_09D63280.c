/* unit_09D63280: module stage127 (ULES01213), data 0x09D63280-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634A8_stage127;
extern u32 D_09D63280_stage127[2];
extern u32 D_09D63288_stage127[12];
extern u32 D_09D632B8_stage127[24];
extern u32 D_09D63430_stage127[4];
extern Unk09A4F060_0_48_4 D_09D63440_stage127[6];
extern Unk09A4F060_0_64 D_09D63470_stage127[2];
extern Unk09A4F060_0_64 D_09D6347C_stage127[2];
extern Unk09A4F060_0_48_4 D_09D63488_stage127[4];

u32 D_09D63280_stage127[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage127[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage127[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

Unk09A4F060_0_30 D_09D63318_stage127[2] = {
    { 128, 0, 9750.0f, -500.0f, 12950.0f, 600.0f, 1100.0f, 0.0f, 0.0f, 0.0f, { 13950.0f, -10.0f, 12100.0f }, 0xCAAB },
    { 197, 0, 9750.0f, -500.0f, 7100.0f, 600.0f, 1100.0f, 0.0f, 0.0f, 0.0f, { 8200.0f, 3500.0f, 8570.0f }, 0x238E },
};

Unk09A4F060_0_30 D_09D63380_stage127[2] = {
    { 83, 0, 9750.0f, -500.0f, 7100.0f, 600.0f, 1100.0f, 0.0f, 0.0f, 0.0f, { 11550.0f, 1750.0f, 11550.0f }, 0xA71C },
    { 125, 0, 9750.0f, -500.0f, 12950.0f, 600.0f, 1100.0f, 0.0f, 0.0f, 0.0f, { 8415.0f, 2870.0f, 12239.0f }, 0x6000 },
};

UnkRec48_A D_09D633E8_stage127 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage127, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage127, &D_09D632B8_stage127, 0,
    0, 0, 0x00, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63430_stage127[4] = {
    0x00000000, 0xC55AC000, 0x00000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63440_stage127[6] = {
    { 3, 6, 0x80, 0x00, &D_09D63430_stage127 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_64 D_09D63470_stage127[2] = {
    { 0, 0, 0x400 },
    { 0, 0x200, 0 },
};

Unk09A4F060_0_64 D_09D6347C_stage127[2] = {
    { 0, 0x400, 0 },
    { 0, 0x100, 0 },
};

Unk09A4F060_0_48_4 D_09D63488_stage127[4] = {
    { 6, 0, 0x00, 0x00, D_09D63470_stage127 },
    { 6, 0, 0x00, 0x01, (char *)D_09D63470_stage127 + 6 },
    { 6, 2, 0x00, 0x02, D_09D6347C_stage127 },
    { 6, 2, 0x00, 0x03, (char *)D_09D6347C_stage127 + 6 },
};

Unk09A4F060_0_48 D_09D634A8_stage127 = {
    6, 4, D_09D63440_stage127, D_09D63488_stage127,
};
