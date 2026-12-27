/* unit_09D63300: module stage209 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63430_stage209;
extern u32 D_09D63300_stage209[4];
extern u32 D_09D63310_stage209[4];
extern u32 D_09D63320_stage209[4];
extern u32 D_09D63330_stage209[2];
extern u32 D_09D63338_stage209[2];
extern u32 D_09D63340_stage209[4];
extern UnkRec18_B D_09D63368_stage209[1];
extern u32 D_09D63380_stage209[14];
extern Unk09A4F060_0_48_4 D_09D63400_stage209[6];
extern u32 D_09D63440_stage209[8];
extern u32 D_09D63480_stage209[16];
extern u32 D_09D63500_stage209[32];
extern char D_09D639F0_stage209[];

u32 D_09D63300_stage209[4] = {
    0x04260115, 0x080F071A, 0x000000FF, 0x00000000,
};

u32 D_09D63310_stage209[4] = {
    0x04260115, 0x080F071A, 0x000000FF, 0x00000000,
};

u32 D_09D63320_stage209[4] = {
    0x0428010A, 0x0813071D, 0x00FF0B02, 0x00000000,
};

u32 D_09D63330_stage209[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage209[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage209[4] = {
    0x0425010A, 0x0813071D, 0x00FF0B05, 0x00000000,
};

void *D_09D63350_stage209[6] = {
    D_09D63300_stage209, D_09D63310_stage209, D_09D63320_stage209, D_09D63330_stage209,
    D_09D63338_stage209, D_09D63340_stage209,
};

UnkRec18_B D_09D63368_stage209[1] = {
    { 0x0000, 0x0017, 8830.0f, 0.0f, 9050.0f, 370.0f, 0x871D, 0x0000 },
};

u32 D_09D63380_stage209[14] = {
    0x000000D0, 0x459E2000, 0x00000000, 0x461DD000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4637E800, 0x40D33333, 0x461F1000,
    0x0000C000, 0x00000000,
};

UnkRec48_A D_09D633B8_stage209 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage209, &D_09D63368_stage209, -1,
    0x0001, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63380_stage209,
    0, 0, 0x03, 0x01, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63400_stage209[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D63430_stage209 = {
    6, 0, D_09D63400_stage209, 0,
};

u32 D_09D6343C_stage209[1] = { 0 };

u32 D_09D63440_stage209[8] = {
    0x464B2000, 0x00000000, 0x45C5D000, 0x00000000,
    0x457A0000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63460_stage209[8] = {
    0x00000000, 0x00000000, 0x477FFF00, 0x477FFF00,
    0x3F800000, 0x01900001, 0x00000001, (u32)&D_09D63440_stage209,
};

u32 D_09D63480_stage209[16] = {
    0x45FA0000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x4604D000, 0x00000000,
    0x461C4000, 0x00000000, 0x46241000, 0x00000000,
    0x463B8000, 0x00000000, 0x46241000, 0x00000000,
};

u32 D_09D634C0_stage209[4] = {
    0x00040000, (u32)&D_09D63480_stage209, 0x00000000, 0x00000000,
};

u32 D_09D634D0_stage209[12] = {
    0x4609F800, 0xC2480000, 0x460D6800, 0x00000000,
    0x43B90000, 0x00000004, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63500_stage209[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843590, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843590, 0x24A530B8, 0x0E2430B6, 0x24C63580,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63500_stage209, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
