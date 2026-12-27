/* unit_09D63300: module stage201 (ULES01213), data 0x09D63300-0x09D63600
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
#include "unk_effects.h"

typedef struct {
    Unk089BE3F0_34 unk0;
    u32 unk24[3]; /* zero, read by no code */
} UnkRec30;

extern Unk09A4F060_0_48 D_09D63518_stage201;
extern u32 D_09D63300_stage201[4];
extern u32 D_09D63310_stage201[4];
extern u32 D_09D63320_stage201[4];
extern u32 D_09D63330_stage201[2];
extern u32 D_09D63338_stage201[2];
extern u32 D_09D63340_stage201[4];
extern u32 D_09D63368_stage201[4];
extern u32 D_09D63378_stage201[12];
extern u32 D_09D633A8_stage201[24];
extern UnkRec18_B D_09D63408_stage201[1];
extern u32 D_09D63420_stage201[40];
extern Unk09A4F060_0_48_4 D_09D63508_stage201[2];
extern u8 D_09D63528_stage201[8];

u32 D_09D63300_stage201[4] = {
    0x020A0113, 0x051A040F, 0x00FF031E, 0x00000000,
};

u32 D_09D63310_stage201[4] = {
    0x020A0113, 0x051A040F, 0x00FF031E, 0x00000000,
};

u32 D_09D63320_stage201[4] = {
    0x0414010C, 0x0328051C, 0x000000FF, 0x00000000,
};

u32 D_09D63330_stage201[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage201[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage201[4] = {
    0x0414010C, 0x0328051C, 0x000000FF, 0x00000000,
};

void *D_09D63350_stage201[6] = {
    D_09D63300_stage201, D_09D63310_stage201, D_09D63320_stage201, D_09D63330_stage201,
    D_09D63338_stage201, D_09D63340_stage201,
};

u32 D_09D63368_stage201[4] = {
    0x00000000, 0x00000001, 0x00000060, 0x00000000,
};

u32 D_09D63378_stage201[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A8_stage201[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18_B D_09D63408_stage201[1] = {
    { 0x0000, 0x0017, 9210.0f, -20.0f, 8390.0f, 350.0f, 0x8000, 0x0000 },
};

u32 D_09D63420_stage201[40] = {
    0x000000CA, 0x459C4000, 0x00000000, 0x4619E800,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x464B2000, 0x00000000, 0x466E4800,
    0x00008000, 0x000000CB, 0x467EB000, 0xC1200000,
    0x460D6800, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46273000, 0xC0D66666,
    0x45A8C000, 0x0000F1C8, 0x000000D3, 0x45F65000,
    0x00000000, 0x45FC5000, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x45834000,
    0x00000000, 0x46840800, 0x000078E4, 0x00000000,
};

UnkRec48_A D_09D634C0_stage201 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63368_stage201, &D_09D63408_stage201, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63378_stage201,
    &D_09D633A8_stage201, &D_09D63420_stage201, 0, 0, 0x00, 0x03, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63508_stage201[2] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
};

Unk09A4F060_0_48 D_09D63518_stage201 = {
    2, 0, D_09D63508_stage201, 0,
};

u32 D_09D63524_stage201[1] = { 0 };

u8 D_09D63528_stage201[8] = {
    0x05, 0x05, 0x05, 0x05,
    0x00, 0x00, 0x00, 0x00,
};

UnkRec30 D_09D63530_stage201 = {
    { 8000.0f, 10000.0f, 2000.0f, 0.0f, 2828.0f, 1500.0f, 4, 1, D_09D63528_stage201, 0 },
    { 0 },
};

u32 D_09D63560_stage201[8] = {
    0x460FE800, 0xC3100000, 0x46031800, 0x00000000,
    0x43AF0000, 0x00000000, 0x00000005, 0x00000000,
};
