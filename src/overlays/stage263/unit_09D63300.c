/* unit_09D63300: module stage263 (ULES01213), data 0x09D63300-0x09D63780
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

typedef struct {
    Unk089BE690_34 unk0[3];
    u32 unk90[4]; /* zero, read by no code */
} UnkRecA0;

extern Unk09A4F060_0_48 D_09D635D0_stage263;
extern u32 D_09D63300_stage263[2];
extern u32 D_09D63308_stage263[12];
extern u32 D_09D63338_stage263[24];
extern u32 D_09D63398_stage263[54];
extern UnkRec20_A D_09D63470_stage263[1];
extern Unk09A4F060_0_48_4 D_09D634D8_stage263[31];
extern float D_09D63BF0_stage263[];

u32 D_09D63300_stage263[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage263[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63338_stage263[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63398_stage263[54] = {
    0x00000101, 0x460A2000, 0x42C80000, 0x466A6000,
    0x44160000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460EBC00, 0x00000000, 0x46069C00,
    0x0000071C, 0x00000103, 0x45FC3000, 0xC2C80000,
    0x45D89000, 0x44160000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x461FEC00, 0xC1300000,
    0x465F2000, 0x00009C72, 0x00000106, 0x466BF000,
    0xC2C80000, 0x461FB000, 0x44160000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46564C00,
    0xC1200000, 0x46819C00, 0x000078E4, 0x00000108,
    0x463EA000, 0xC3FA0000, 0x4575A000, 0x44160000,
    0x44BB8000, 0x00000000, 0x00000000, 0x00000000,
    0x4638EC00, 0xC0A00000, 0x4636A800, 0x00008AAB,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D63470_stage263[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001D,
        { 12200.0f, -149.0f, 4000.0f, 0.0f },
    },
};

UnkRec48_A D_09D63490_stage263 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage263, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63308_stage263, &D_09D63338_stage263,
    &D_09D63398_stage263, &D_09D63470_stage263, 0, 0x00, 0x04, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634D8_stage263[31] = {
    { 3, 4, 0x80, 0x00, &D_09D63BF0_stage263 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 2, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
    { 1, 0, 0x80, 0x14, 0 },
    { 1, 0, 0x80, 0x15, 0 },
    { 1, 0, 0x80, 0x16, 0 },
    { 1, 0, 0x80, 0x17, 0 },
    { 1, 0, 0x80, 0x18, 0 },
    { 1, 0, 0x80, 0x19, 0 },
    { 1, 0, 0x80, 0x1A, 0 },
    { 1, 0, 0x80, 0x1B, 0 },
    { 1, 0, 0x80, 0x1C, 0 },
    { 1, 0, 0x80, 0x1D, 0 },
    { 1, 0, 0x80, 0x1E, 0 },
};

Unk09A4F060_0_48 D_09D635D0_stage263 = {
    31, 0, D_09D634D8_stage263, 0,
};

u32 D_09D635DC_stage263[1] = { 0 };

Unk089BE410_34 D_09D635E0_stage263 = { 6, { 0 }, 10, { 0 }, { 9600.0f, 150.0f, 8000.0f, 0.0f } };

Unk089BE470_34 D_09D63600_stage263 = { 3, { 0 }, -4.0f, { 0 }, { 8000.0f, 1000.0f, 13200.0f, 0.0f }, { 5700.0f, 0.0f, 2400.0f, 0.0f } };

Unk089BE470_34 D_09D63630_stage263 = { 3, { 0 }, -4.0f, { 0 }, { 9700.0f, 1000.0f, 6300.0f, 0.0f }, { 2300.0f, 0.0f, 2300.0f, 0.0f } };

UnkRecA0 D_09D63660_stage263 = {
    {
        { 4, { 0 }, { 12200.0f, 50.0f, 12300.0f, 0.0f }, { 800.0f, 100.0f, 500.0f, 0.0f } },
        { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
        { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    },
    { 0 },
};
