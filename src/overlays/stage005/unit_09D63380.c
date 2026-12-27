/* unit_09D63380: module stage005 (ULES01213), data 0x09D63380-0x09D63700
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
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE370_34 unk0[2];
    u32 unk28[2]; /* zero, read by no code */
} UnkRec30;

extern Unk09A4F060_0_48 D_09D63608_stage005;
extern u32 D_09D63380_stage005[4];
extern u32 D_09D63390_stage005[12];
extern u32 D_09D633C0_stage005[24];
extern UnkRec18_B D_09D63420_stage005[1];
extern u32 D_09D63438_stage005[42];
extern UnkRec40_A D_09D634E0_stage005[1];
extern Unk09A4F060_0_54 D_09D63570_stage005;
extern Unk09A4F060_0_48_4 D_09D63590_stage005[8];
extern Unk09A4F060_0_54 D_09D635D0_stage005;
extern UnkRec8 D_09D635F0_stage005;
extern Unk09A4F060_0_48_4 D_09D635F8_stage005[2];

u32 D_09D63380_stage005[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage005[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633C0_stage005[24] = {
    0x3F666666, 0x41100000, 0x3F800000, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F19999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

UnkRec18_B D_09D63420_stage005[1] = {
    { 0x0000, 0x0017, 7900.0f, -100.0f, 8700.0f, 200.0f, 0xE800, 0x0000 },
};

u32 D_09D63438_stage005[42] = {
    0x00000001, 0x45F3C000, 0xC2960000, 0x466B2800,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460CA000, 0xC2C80000, 0x46480000,
    0x00005555, 0x00000004, 0x45E01000, 0xC2960000,
    0x458F7000, 0x442F0000, 0x44480000, 0x00000000,
    0x00000000, 0x00000000, 0x45E10000, 0xC1C80000,
    0x4601B000, 0x00004000, 0x00000004, 0x45A5A000,
    0xC3480000, 0x459C4000, 0x442F0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45EA6000,
    0xC2960000, 0x45E42000, 0x00002AAB, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D634E0_stage005[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7000.0f, -43.0f, 4500.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D63520_stage005 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage005, &D_09D63420_stage005,
        6, 0x000A, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63390_stage005,
        &D_09D633C0_stage005, &D_09D63438_stage005, 0, &D_09D634E0_stage005, 0x00, 0x03,
        1, 0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63570_stage005 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63590_stage005[8] = {
    { 2, 6, 0x00, 0x00, &D_09D63570_stage005 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_54 D_09D635D0_stage005 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

UnkRec8 D_09D635F0_stage005 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D635F8_stage005[2] = {
    { 2, 0, 0x00, 0x00, &D_09D635D0_stage005 },
    { 6, 0, 0x00, 0x05, &D_09D635F0_stage005.unk0 },
};

Unk09A4F060_0_48 D_09D63608_stage005 = {
    8, 2, D_09D63590_stage005, D_09D635F8_stage005,
};

u32 D_09D63614_stage005[3] = { 0 };

Vec D_09D63620_stage005[3] = {
    { 5528.6f, -100.0f, 15080.2f, 0.0f },
    { 5682.1f, -100.0f, 10191.8f, 0.0f },
    { 3627.5f, -100.0f, 6631.5f, 0.0f },
};

UnkRec30 D_09D63650_stage005 = {
    {
        { 10, 7, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    { 0 },
};
