/* unit_09D63200: module stage238 (ULES01213), data 0x09D63200-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63460_stage238;
extern u32 D_09D63200_stage238[28];
extern UnkRec20_A D_09D63270_stage238[1];
extern UnkRec40_A D_09D63290_stage238[1];
extern u32 D_09D63320_stage238[8];
extern Unk09A4F060_0_48_4 D_09D63340_stage238[6];
extern u32 D_09D63370_stage238[8];
extern u32 D_09D63390_stage238[8];
extern u32 D_09D633B0_stage238[8];
extern u32 D_09D633D0_stage238[8];
extern u32 D_09D633F0_stage238[8];
extern u32 D_09D63410_stage238[8];
extern Unk09A4F060_0_48_4 D_09D63430_stage238[6];
extern u32 D_09D63480_stage238[32];
extern char D_09D63970_stage238[];

u32 D_09D63200_stage238[28] = {
    0x000000EF, 0x461C4000, 0xC3FA0000, 0x45AF0000,
    0x43FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4581B000, 0xC2A26666, 0x4664E800,
    0x00008000, 0x000000F1, 0x46192000, 0xC3FA0000,
    0x4680E800, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x44870000, 0x00000000,
    0x45898000, 0x000009F5, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D63270_stage238[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 10000.0f, -500.0f, 5600.0f, 0.0f },
    },
};

UnkRec40_A D_09D63290_stage238[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 10000.0f, -155.0f, 5600.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D632D0_stage238 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage238, 0, 1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage238,
        &D_09D63270_stage238, &D_09D63290_stage238, 0x00, 0x02, 0, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D63320_stage238[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63340_stage238[6] = {
    { 2, 6, 0x80, 0x00, &D_09D63320_stage238 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

u32 D_09D63370_stage238[8] = {
    0x00000002, 0x3FF5BE0B, 0x00000000, 0x00000000,
    0x463DD800, 0xC2480000, 0x461DD000, 0x00000000,
};

u32 D_09D63390_stage238[8] = {
    0x00000002, 0x40567751, 0x00000000, 0x00000000,
    0x463E5000, 0xC2480000, 0x46449000, 0x00000000,
};

u32 D_09D633B0_stage238[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x4606B000, 0xC2480000, 0x45F91000, 0x00000000,
};

u32 D_09D633D0_stage238[8] = {
    0x00000002, 0x401C61AB, 0x00000000, 0x00000000,
    0x46022800, 0xC2480000, 0x46228000, 0x00000000,
};

u32 D_09D633F0_stage238[8] = {
    0x00000002, 0x3F060A92, 0x00000000, 0x00000000,
    0x45DF7000, 0xC2480000, 0x4637E800, 0x00000000,
};

u32 D_09D63410_stage238[8] = {
    0x00000002, 0x402D22FC, 0x00000000, 0x00000000,
    0x46354000, 0xC2480000, 0x45E42000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63430_stage238[6] = {
    { 4, 0, 0x80, 0x00, &D_09D63370_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D63390_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D633B0_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D633D0_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D633F0_stage238 },
    { 4, 0, 0x80, 0x00, &D_09D63410_stage238 },
};

Unk09A4F060_0_48 D_09D63460_stage238 = {
    6, 6, D_09D63340_stage238, D_09D63430_stage238,
};

u32 D_09D6346C_stage238[5] = { 0 };

u32 D_09D63480_stage238[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage238, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
