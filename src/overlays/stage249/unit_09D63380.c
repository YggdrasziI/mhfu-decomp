/* unit_09D63380: module stage249 (ULES01213), data 0x09D63380-0x09D63A00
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
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63880_stage249;
extern u32 D_09D63380_stage249[2];
extern u32 D_09D63388_stage249[2];
extern u32 D_09D63390_stage249[4];
extern u32 D_09D633A0_stage249[4];
extern u32 D_09D633B0_stage249[2];
extern u32 D_09D633B8_stage249[4];
extern u32 D_09D633E0_stage249[4];
extern u32 D_09D633F0_stage249[12];
extern u32 D_09D63420_stage249[24];
extern UnkRec18_B D_09D63480_stage249[1];
extern u32 D_09D63498_stage249[40];
extern Unk09A4F060_0_64 D_09D63580_stage249[2];
extern Unk09A4F060_0_64 D_09D6358C_stage249[2];
extern UnkRec10 D_09D63598_stage249;
extern Unk09A4F060_0_48_4 D_09D635A8_stage249[40];
extern Unk09A4F060_0_5C D_09D636F0_stage249;
extern Unk09A4F060_0_5C D_09D63710_stage249;
extern Unk09A4F060_0_5C D_09D63730_stage249;
extern Unk09A4F060_0_5C D_09D63750_stage249;
extern Unk09A4F060_0_5C D_09D63770_stage249;
extern Unk09A4F060_0_5C D_09D63790_stage249;
extern Unk09A4F060_0_5C D_09D637B0_stage249;
extern Unk09A4F060_0_5C D_09D637D0_stage249;
extern Unk09A4F060_0_5C D_09D637F0_stage249;
extern Unk09A4F060_0_5C D_09D63810_stage249;
extern Unk09A4F060_0_48_4 D_09D63830_stage249[10];

u32 D_09D63380_stage249[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63388_stage249[2] = {
    0x00FF0164, 0x00000000,
};

u32 D_09D63390_stage249[4] = {
    0x071E010A, 0x0314080F, 0x00FF0419, 0x00000000,
};

u32 D_09D633A0_stage249[4] = {
    0x21252014, 0x240F2219, 0x00FF2303, 0x00000000,
};

u32 D_09D633B0_stage249[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D633B8_stage249[4] = {
    0x071E010A, 0x0314080F, 0x00FF0419, 0x00000000,
};

void *D_09D633C8_stage249[6] = {
    D_09D63380_stage249, D_09D63388_stage249, D_09D63390_stage249, D_09D633A0_stage249,
    D_09D633B0_stage249, D_09D633B8_stage249,
};

u32 D_09D633E0_stage249[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D633F0_stage249[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63420_stage249[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63480_stage249[1] = {
    { 0x0000, 0x0017, 6600.0f, -50.0f, 8800.0f, 600.0f, 0xC71C, 0x0000 },
};

u32 D_09D63498_stage249[40] = {
    0x000000F8, 0x46117800, 0xC3480000, 0x46802000,
    0x44160000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46136C00, 0x43330000, 0x45B6D000,
    0x00000000, 0x000000FB, 0x46257800, 0xC2C80000,
    0x459E7000, 0x442F0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x45980800, 0x41A00000,
    0x45EB5000, 0x00002AAB, 0x000000FD, 0x463B8000,
    0xC2C80000, 0x4661F000, 0x43C80000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46181C00,
    0xC0C00000, 0x45D16000, 0x0000238E, 0x00000000,
};

UnkRec48_A D_09D63538_stage249 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D633E0_stage249, &D_09D63480_stage249, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D633F0_stage249,
    &D_09D63420_stage249, &D_09D63498_stage249, 0, 0, 0x00, 0x03, 1, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63580_stage249[2] = {
    { 0, 0x400, 0 },
    { 0, 0x100, 0 },
};

Unk09A4F060_0_64 D_09D6358C_stage249[2] = {
    { 0, 0x100, 0 },
    { 0, 0x200, 0 },
};

UnkRec10 D_09D63598_stage249 = {
    {
        { 0, 0x200, 0 },
        { 0, 0x200, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D635A8_stage249[40] = {
    { 6, 4, 0x80, 0x00, D_09D63580_stage249 },
    { 1, 0, 0x00, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 6, 0, 0x00, 0x05, (char *)D_09D63580_stage249 + 6 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 6, 0, 0x00, 0x0B, D_09D6358C_stage249 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x00, 0x0D, 0 },
    { 6, 0, 0x00, 0x0E, (char *)D_09D6358C_stage249 + 6 },
    { 6, 0, 0x00, 0x0F, D_09D63598_stage249.unk0 },
    { 1, 0, 0x00, 0x10, 0 },
    { 6, 0, 0x00, 0x12, (char *)D_09D63598_stage249.unk0 + 6 },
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
    { 1, 0, 0x80, 0x1F, 0 },
    { 1, 0, 0x80, 0x20, 0 },
    { 1, 0, 0x80, 0x21, 0 },
    { 1, 0, 0x80, 0x22, 0 },
    { 1, 0, 0x80, 0x23, 0 },
    { 1, 0, 0x80, 0x24, 0 },
    { 1, 0, 0x80, 0x25, 0 },
    { 1, 0, 0x80, 0x26, 0 },
    { 1, 0, 0x80, 0x27, 0 },
    { 1, 0, 0x80, 0x28, 0 },
    { 1, 0, 0x80, 0x29, 0 },
};

u32 D_09D636E8_stage249[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D636F0_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 9200.0f, 0.0f, 6800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63710_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 8000.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63730_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 10400.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63750_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 8400.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63770_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63790_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 8800.0f, 0.0f, 12800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637B0_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 9600.0f, 0.0f, 14000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637D0_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 10600.0f, 200.0f, 6350.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637F0_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 11150.0f, 0.0f, 10600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63810_stage249 = { 2, { 0 }, 0.0f, { 0 }, { 12100.0f, 300.0f, 15450.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63830_stage249[10] = {
    { 4, 0, 0x80, 0x05, &D_09D636F0_stage249 },
    { 4, 0, 0x80, 0x05, &D_09D63710_stage249 },
    { 4, 0, 0x80, 0x05, &D_09D63730_stage249 },
    { 4, 0, 0x80, 0x05, &D_09D63750_stage249 },
    { 4, 0, 0x80, 0x05, &D_09D63770_stage249 },
    { 4, 0, 0x80, 0x05, &D_09D63790_stage249 },
    { 4, 0, 0x80, 0x05, &D_09D637B0_stage249 },
    { 4, 0, 0x80, 0x06, &D_09D637D0_stage249 },
    { 4, 0, 0x80, 0x06, &D_09D637F0_stage249 },
    { 4, 0, 0x80, 0x06, &D_09D63810_stage249 },
};

Unk09A4F060_0_48 D_09D63880_stage249 = {
    40, 10, D_09D635A8_stage249, D_09D63830_stage249,
};

u32 D_09D6388C_stage249[1] = { 0 };

Unk089BE470_34 D_09D63890_stage249 = { 4, { 0 }, -4.0f, { 0 }, { 6550.0f, 900.0f, 7400.0f, 0.0f }, { 400.0f, 0.0f, 2950.0f, 0.0f } };

Unk089BE470_34 D_09D638C0_stage249 = { 4, { 0 }, -4.0f, { 0 }, { 7500.0f, 900.0f, 13100.0f, 0.0f }, { 2950.0f, 0.0f, 1650.0f, 0.0f } };

u32 D_09D638F0_stage249[36] = {
    0x45BE3000, 0xC2400000, 0x46098000, 0x00000000,
    0x44160000, 0x00000000, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
