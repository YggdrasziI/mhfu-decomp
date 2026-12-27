/* unit_09D63400: module stage017 (ULES01213), data 0x09D63400-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63550_stage017;
extern u32 D_09D63400_stage017[2];
extern u32 D_09D63408_stage017[12];
extern u32 D_09D63438_stage017[24];
extern UnkRec18_B D_09D63498_stage017[1];
extern Unk09A4F060_0_48_4 D_09D634F8_stage017[3];
extern u32 D_09D63510_stage017[4];
extern u32 D_09D63520_stage017[8];
extern Unk09A4F060_0_48_4 D_09D63540_stage017[2];
extern u32 D_09D63580_stage017[32];

u32 D_09D63400_stage017[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63408_stage017[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x462BE000, 0x00020001,
};

u32 D_09D63438_stage017[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63498_stage017[1] = {
    { 0x0000, 0x0001, 15200.0f, 0.0f, 3600.0f, 200.0f, 0x0000, 0x0001 },
};

UnkRec48_A D_09D634B0_stage017 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63400_stage017, &D_09D63498_stage017, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63408_stage017,
    &D_09D63438_stage017, 0, 0, 0, 0x00, 0x00, 1, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D634F8_stage017[3] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x07, 0 },
};

u32 D_09D63510_stage017[4] = {
    0x08000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63520_stage017[8] = {
    0x00270000, 0x00000001, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63540_stage017[2] = {
    { 6, 2, 0x00, 0x20, &D_09D63510_stage017 },
    { 19, 0, 0x00, 0x00, &D_09D63520_stage017 },
};

Unk09A4F060_0_48 D_09D63550_stage017 = {
    3, 2, D_09D634F8_stage017, D_09D63540_stage017,
};

u32 D_09D6355C_stage017[9] = { 0 };

u32 D_09D63580_stage017[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843610, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843610, 0x24A530B8, 0x0E2430B6, 0x24C63600,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63580_stage017, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
