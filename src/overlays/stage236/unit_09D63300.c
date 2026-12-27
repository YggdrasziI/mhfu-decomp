/* unit_09D63300: module stage236 (ULES01213), data 0x09D63300-0x09D63680
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE370_34 unk0;
    u32 unk14[3]; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D63540_stage236;
extern u32 D_09D63300_stage236[4];
extern u32 D_09D63310_stage236[4];
extern u32 D_09D63320_stage236[4];
extern u32 D_09D63330_stage236[2];
extern u32 D_09D63338_stage236[2];
extern u32 D_09D63340_stage236[4];
extern u32 D_09D63368_stage236[2];
extern u32 D_09D63370_stage236[12];
extern u32 D_09D633A0_stage236[24];
extern UnkRec18_B D_09D63400_stage236[1];
extern u32 D_09D63418_stage236[14];
extern UnkRec20_A D_09D63450_stage236[1];
extern u32 D_09D634C0_stage236[4];
extern Unk09A4F060_0_48_4 D_09D634D0_stage236[4];
extern u32 D_09D634F0_stage236[16];
extern Unk09A4F060_0_48_4 D_09D63530_stage236[2];

u32 D_09D63300_stage236[4] = {
    0x040E0121, 0x031E0D08, 0x00FF060F, 0x00000000,
};

u32 D_09D63310_stage236[4] = {
    0x040E0121, 0x031E0D08, 0x00FF060F, 0x00000000,
};

u32 D_09D63320_stage236[4] = {
    0x0D0C041A, 0x031F0E05, 0x0B020618, 0x000000FF,
};

u32 D_09D63330_stage236[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage236[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage236[4] = {
    0x0D0C0417, 0x031C0E08, 0x0B050618, 0x000000FF,
};

void *D_09D63350_stage236[6] = {
    D_09D63300_stage236, D_09D63310_stage236, D_09D63320_stage236, D_09D63330_stage236,
    D_09D63338_stage236, D_09D63340_stage236,
};

u32 D_09D63368_stage236[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63370_stage236[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A0_stage236[24] = {
    0x3F800000, 0x3F333333, 0x3F333333, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
    0x3F2B851F, 0x3F051EB8, 0x3F051EB8, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E800000, 0x3E800000, 0x3E800000, 0x00000000,
};

UnkRec18_B D_09D63400_stage236[1] = {
    { 0x0000, 0x0017, 12050.0f, 0.0f, 9750.0f, 410.0f, 0x4000, 0x0000 },
};

u32 D_09D63418_stage236[14] = {
    0x000000EA, 0x45FAF000, 0xC2C80000, 0x46403000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4628C000, 0x00000000, 0x45D16000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D63450_stage236[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 8030.0f, 0.0f, 12300.0f, 0.0f },
    },
};

UnkRec50_B D_09D63470_stage236 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage236, &D_09D63400_stage236,
        2, 0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63370_stage236,
        &D_09D633A0_stage236, &D_09D63418_stage236, &D_09D63450_stage236, 0, 0x03, 0x01,
        1, 0x01, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D634C0_stage236[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634D0_stage236[4] = {
    { 3, 6, 0x80, 0x00, &D_09D634C0_stage236 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x04, 0 },
};

u32 D_09D634F0_stage236[16] = {
    0x00000008, 0x00000040, 0x40B2B8C3, 0x00000000,
    0x460CA000, 0x00000000, 0x460CA000, 0x00000000,
    0x00000008, 0x00000040, 0x40B2B8C3, 0x00000000,
    0x46241000, 0x00000000, 0x46241000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63530_stage236[2] = {
    { 10, 0, 0x80, 0x00, &D_09D634F0_stage236 },
    { 10, 0, 0x80, 0x00, &D_09D634F0_stage236 },
};

Unk09A4F060_0_48 D_09D63540_stage236 = {
    4, 2, D_09D634D0_stage236, D_09D63530_stage236,
};

u32 D_09D6354C_stage236[1] = { 0 };

UnkRec20 D_09D63550_stage236 = {
    { 1, 5, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0 },
};

u32 D_09D63570_stage236[36] = {
    0x463C4800, 0xC2480000, 0x46185800, 0x00000000,
    0x43CD0000, 0x0000000B, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
