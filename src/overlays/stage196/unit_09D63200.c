/* unit_09D63200: module stage196 (ULES01213), data 0x09D63200-0x09D63400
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

extern Unk09A4F060_0_48 D_09D63340_stage196;
extern UnkRec18_B D_09D63200_stage196[1];
extern u32 D_09D63218_stage196[14];
extern u32 D_09D63298_stage196[6];
extern Unk09A4F060_0_48_4 D_09D632B0_stage196[6];
extern u32 D_09D632E0_stage196[12];
extern u32 D_09D63310_stage196[8];
extern Unk09A4F060_0_48_4 D_09D63330_stage196[2];
extern u32 D_09D63380_stage196[32];
extern char D_09D63870_stage196[];

UnkRec18_B D_09D63200_stage196[1] = {
    { 0x0000, 0x0019, 9950.0f, 0.0f, 10000.0f, 300.0f, 0x4D90, 0x0000 },
};

u32 D_09D63218_stage196[14] = {
    0x000000C3, 0x45DAC000, 0xC3960000, 0x46202800,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x00000000, 0x457A0000,
    0x0000E71D, 0x00000000,
};

UnkRec48_A D_09D63250_stage196 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63870_stage196, &D_09D63200_stage196, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 2, 0, 0, &D_09D63218_stage196,
    0, 0, 0x00, 0x01, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63298_stage196[6] = {
    0x00000000, 0x00000000, 0x00000000, 0x008001FF,
    0x3CA3D70A, 0x3CA3D70A,
};

Unk09A4F060_0_48_4 D_09D632B0_stage196[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63298_stage196 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

u32 D_09D632E0_stage196[12] = {
    0x00000002, 0x3FFEADAF, 0x00000000, 0x00000000,
    0x46066000, 0x00000000, 0x4619E800, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

u32 D_09D63310_stage196[8] = {
    0x00000002, 0x00000000, 0x00000000, 0x00000000,
    0x4617E000, 0x00000000, 0x462F0000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63330_stage196[2] = {
    { 5, 0, 0x80, 0x01, &D_09D632E0_stage196 },
    { 4, 0, 0x80, 0x01, &D_09D63310_stage196 },
};

Unk09A4F060_0_48 D_09D63340_stage196 = {
    6, 2, D_09D632B0_stage196, D_09D63330_stage196,
};

u32 D_09D6334C_stage196[13] = { 0 };

u32 D_09D63380_stage196[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843410, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843410, 0x24A530B8, 0x0E2430B6, 0x24C63400,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63380_stage196, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
