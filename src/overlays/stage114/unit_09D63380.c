/* unit_09D63380: module stage114 (ULES01213), data 0x09D63380-0x09D63780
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
#include "unk_vec.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D635E8_stage114;
extern u32 D_09D63380_stage114[4];
extern u32 D_09D63390_stage114[12];
extern u32 D_09D633C0_stage114[24];
extern UnkRec18_B D_09D63420_stage114[1];
extern u32 D_09D63438_stage114[42];
extern UnkRec40_A D_09D634E0_stage114[1];
extern Unk09A4F060_0_48_4 D_09D63568_stage114[8];
extern Unk09A4F060_0_54 D_09D635B0_stage114;
extern UnkRec8 D_09D635D0_stage114;
extern Unk09A4F060_0_48_4 D_09D635D8_stage114[2];
extern Unk089BE1F0_1C D_09D63600_stage114[3];

u32 D_09D63380_stage114[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63390_stage114[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633C0_stage114[24] = {
    0x3F666666, 0x41100000, 0x3F800000, 0x00000000,
    0x3F19999A, 0x3F333333, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3ED9999A, 0x3EE66666, 0x00000000,
    0x3E99999A, 0x3EA66666, 0x3EB33333, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
};

UnkRec18_B D_09D63420_stage114[1] = {
    { 0x0000, 0x0017, 7900.0f, -100.0f, 8700.0f, 200.0f, 0xE800, 0x0000 },
};

u32 D_09D63438_stage114[42] = {
    0x0000006E, 0x45F3C000, 0xC2960000, 0x466B2800,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x460CA000, 0xC2C80000, 0x46480000,
    0x00005555, 0x00000071, 0x45E01000, 0xC2960000,
    0x458F7000, 0x442F0000, 0x44480000, 0x00000000,
    0x00000000, 0x00000000, 0x45E10000, 0xC1C80000,
    0x4601B000, 0x00004000, 0x00000071, 0x45A5A000,
    0xC3480000, 0x459C4000, 0x442F0000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45EA6000,
    0xC2960000, 0x45E42000, 0x00002AAB, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec40_A D_09D634E0_stage114[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7000.0f, -43.0f, 4500.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63520_stage114 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63380_stage114, &D_09D63420_stage114, 6,
    0x0009, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63390_stage114,
    &D_09D633C0_stage114, &D_09D63438_stage114, 0, &D_09D634E0_stage114, 0x00, 0x03, 1,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63568_stage114[8] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

u32 D_09D635A8_stage114[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_54 D_09D635B0_stage114 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

UnkRec8 D_09D635D0_stage114 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D635D8_stage114[2] = {
    { 2, 0, 0x00, 0x00, &D_09D635B0_stage114 },
    { 6, 0, 0x00, 0x05, &D_09D635D0_stage114.unk0 },
};

Unk09A4F060_0_48 D_09D635E8_stage114 = {
    8, 2, D_09D63568_stage114, D_09D635D8_stage114,
};

u32 D_09D635F4_stage114[3] = { 0 };

Unk089BE1F0_1C D_09D63600_stage114[3] = {
    { { 9850.0f, 500.0f, 10800.0f, 0.0f }, 800.0f, { 0 } },
    { { 10800.0f, 800.0f, 7300.0f, 0.0f }, 500.0f, { 0 } },
    { { 8400.0f, 800.0f, 5550.0f, 0.0f }, 500.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63660_stage114 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 9, 0, 3, { 0 }, D_09D63600_stage114 };

Vec D_09D63680_stage114[8] = {
    { 5528.6f, -100.0f, 15080.2f, 0.0f },
    { 5682.1f, -100.0f, 10191.8f, 0.0f },
    { 3627.5f, -100.0f, 6631.5f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
};
