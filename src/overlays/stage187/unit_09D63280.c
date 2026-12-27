/* unit_09D63280: module stage187 (ULES01213), data 0x09D63280-0x09D63700
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE5B0_34 unk0[3];
    u32 unk60[4]; /* zero, read by no code */
} UnkRec70;

extern Unk09A4F060_0_48 D_09D635F0_stage187;
extern u32 D_09D63280_stage187[4];
extern u32 D_09D632C0_stage187[24];
extern u32 D_09D63320_stage187[40];
extern Unk09A4F060_0_68 D_09D63408_stage187;
extern Unk09A4F060_0_48_4 D_09D63420_stage187[8];
extern u32 D_09D63460_stage187[8];
extern Unk09A4F060_0_5C D_09D63480_stage187;
extern Unk09A4F060_0_5C D_09D634A0_stage187;
extern Unk09A4F060_0_5C D_09D634C0_stage187;
extern Unk09A4F060_0_5C D_09D634E0_stage187;
extern Unk09A4F060_0_5C D_09D63500_stage187;
extern Unk09A4F060_0_5C D_09D63520_stage187;
extern Unk09A4F060_0_5C D_09D63540_stage187;
extern Unk09A4F060_0_5C D_09D63560_stage187;
extern Unk09A4F060_0_5C D_09D63580_stage187;
extern Unk09A4F060_0_48_4 D_09D635A0_stage187[10];

u32 D_09D63280_stage187[4] = {
    0x00000000, 0x00000004, 0x00000000, 0x00000060,
};

Unk09A4F060_0_28_28 D_09D63290_stage187[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9600.0f, 0.0f, 10180.0f, 1500.0f, 1600.0f, 1, 2 },
};

u32 D_09D632C0_stage187[24] = {
    0x3EBD70A4, 0x3EF0A3D7, 0x3F000000, 0x00000000,
    0x3E0F5C29, 0x3E570A3D, 0x3E6147AE, 0x00000000,
    0x3F733333, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E851EB8, 0x3E947AE1, 0x3E99999A, 0x00000000,
    0x3F333333, 0x3F400000, 0x3F400000, 0x00000000,
    0x3E75C28F, 0x3E8A3D71, 0x3E8F5C29, 0x00000000,
};

u32 D_09D63320_stage187[40] = {
    0x000000BA, 0x46642000, 0x00000000, 0x45ED8000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46228000, 0x00000000, 0x463B8000,
    0x00004000, 0x000000BC, 0x461DD000, 0xC3960000,
    0x46642000, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46034000, 0x43480000,
    0x45E29000, 0x00000000, 0x000000C3, 0x45BEA000,
    0xC3960000, 0x45CFD000, 0x44160000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x45E42000,
    0x00000000, 0x45FA0000, 0x00008000, 0x00000000,
};

UnkRec48_A D_09D633C0_stage187 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage187, 0, 0, 0x0005, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632C0_stage187, &D_09D63320_stage187,
    0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_68 D_09D63408_stage187 = { { 0, 0, 0.0f, 0.0f }, { 0x1FF, 128, 0.02f, 0.02f } };

Unk09A4F060_0_48_4 D_09D63420_stage187[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63408_stage187 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

u32 D_09D63460_stage187[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x46034000, 0x00000000, 0x4601B000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63480_stage187 = { 2, { 0 }, 2.9496067f, { 0 }, { 11421.0f, 0.0f, 10730.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage187 = { 2, { 0 }, 5.166175f, { 0 }, { 9656.0f, 0.0f, 7366.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634C0_stage187 = { 2, { 0 }, 3.8920844f, { 0 }, { 8432.0f, 0.0f, 12395.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634E0_stage187 = { 2, { 0 }, 0.47123894f, { 0 }, { 12462.0f, 5.0f, 7770.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63500_stage187 = { 2, { 0 }, 4.55531f, { 0 }, { 8345.0f, 0.0f, 11230.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63520_stage187 = { 2, { 0 }, 4.790929f, { 0 }, { 10788.0f, 0.0f, 10658.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63540_stage187 = { 2, { 0 }, 1.1519173f, { 0 }, { 11699.0f, 0.0f, 9009.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63560_stage187 = { 2, { 0 }, 3.4732053f, { 0 }, { 10261.0f, 0.0f, 12605.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63580_stage187 = { 2, { 0 }, 0.0f, { 0 }, { 10164.0f, 5.0f, 7343.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635A0_stage187[10] = {
    { 16, 0, 0x80, 0x06, &D_09D63460_stage187 },
    { 4, 0, 0x80, 0x03, &D_09D63480_stage187 },
    { 4, 0, 0x80, 0x03, &D_09D634A0_stage187 },
    { 4, 0, 0x80, 0x04, &D_09D634C0_stage187 },
    { 4, 0, 0x80, 0x04, &D_09D634E0_stage187 },
    { 4, 0, 0x80, 0x08, &D_09D63500_stage187 },
    { 4, 0, 0x80, 0x08, &D_09D63520_stage187 },
    { 4, 0, 0x80, 0x08, &D_09D63540_stage187 },
    { 4, 0, 0x80, 0x09, &D_09D63560_stage187 },
    { 4, 0, 0x80, 0x09, &D_09D63580_stage187 },
};

Unk09A4F060_0_48 D_09D635F0_stage187 = {
    8, 10, D_09D63420_stage187, D_09D635A0_stage187,
};

u32 D_09D635FC_stage187[1] = { 0 };

Vec D_09D63600_stage187 = { 7450.0f, 0.0f, 7405.0f, 0.0f };

UnkRec70 D_09D63610_stage187 = {
    {
        { 5, { 0 }, 0x1F4, 0.1f, 0.4f, 2000.0f, { 9600.0f, 0.0f, 10180.0f, 0.0f } },
        { 0, { 0 }, 0, 0.0f, 0.0f, 0.0f, { 0.0f, 0.0f, 0.0f, 0.0f } },
        { 0, { 0 }, 0, 0.0f, 0.0f, 0.0f, { 0.0f, 0.0f, 0.0f, 0.0f } },
    },
    { 0 },
};
