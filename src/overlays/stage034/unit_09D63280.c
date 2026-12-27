/* unit_09D63280: module stage034 (ULES01213), data 0x09D63280-0x09D63700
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

extern Unk09A4F060_0_48 D_09D63620_stage034;
extern u32 D_09D63280_stage034[4];
extern u32 D_09D632C0_stage034[12];
extern u32 D_09D632F0_stage034[24];
extern u32 D_09D63350_stage034[40];
extern Unk09A4F060_0_68 D_09D63438_stage034;
extern Unk09A4F060_0_48_4 D_09D63450_stage034[8];
extern u32 D_09D63490_stage034[8];
extern Unk09A4F060_0_5C D_09D634B0_stage034;
extern Unk09A4F060_0_5C D_09D634D0_stage034;
extern Unk09A4F060_0_5C D_09D634F0_stage034;
extern Unk09A4F060_0_5C D_09D63510_stage034;
extern Unk09A4F060_0_5C D_09D63530_stage034;
extern Unk09A4F060_0_5C D_09D63550_stage034;
extern Unk09A4F060_0_5C D_09D63570_stage034;
extern Unk09A4F060_0_5C D_09D63590_stage034;
extern Unk09A4F060_0_5C D_09D635B0_stage034;
extern Unk09A4F060_0_48_4 D_09D635D0_stage034[10];

u32 D_09D63280_stage034[4] = {
    0x00000000, 0x00000004, 0x00000000, 0x00000060,
};

Unk09A4F060_0_28_28 D_09D63290_stage034[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9600.0f, 0.0f, 10180.0f, 1500.0f, 1600.0f, 1, 2 },
};

u32 D_09D632C0_stage034[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46160000, 0x00000000,
    0x461F1000, 0x44BB8000, 0x44C80000, 0x00020001,
};

u32 D_09D632F0_stage034[24] = {
    0x3EBD70A4, 0x3EF0A3D7, 0x3F000000, 0x00000000,
    0x3E0F5C29, 0x3E570A3D, 0x3E6147AE, 0x00000000,
    0x3F733333, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E851EB8, 0x3E947AE1, 0x3E99999A, 0x00000000,
    0x3F333333, 0x3F400000, 0x3F400000, 0x00000000,
    0x3E75C28F, 0x3E8A3D71, 0x3E8F5C29, 0x00000000,
};

u32 D_09D63350_stage034[40] = {
    0x00000021, 0x46642000, 0x00000000, 0x45ED8000,
    0x44160000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46228000, 0x00000000, 0x463B8000,
    0x00004000, 0x00000023, 0x461DD000, 0xC3960000,
    0x46642000, 0x44160000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x46034000, 0x43480000,
    0x45E29000, 0x00000000, 0x0000002A, 0x45BEA000,
    0xC3960000, 0x45CFD000, 0x44160000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x45E42000,
    0x00000000, 0x45FA0000, 0x00008000, 0x00000000,
};

UnkRec48_A D_09D633F0_stage034 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage034, 0, 0, 0x0005, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D632C0_stage034, &D_09D632F0_stage034,
    &D_09D63350_stage034, 0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_68 D_09D63438_stage034 = { { 0, 0, 0.0f, 0.0f }, { 0x1FF, 128, 0.02f, 0.02f } };

Unk09A4F060_0_48_4 D_09D63450_stage034[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63438_stage034 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

u32 D_09D63490_stage034[8] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x46034000, 0x00000000, 0x4601B000, 0x00000000,
};

Unk09A4F060_0_5C D_09D634B0_stage034 = { 2, { 0 }, 2.9496067f, { 0 }, { 11421.0f, 0.0f, 10730.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634D0_stage034 = { 2, { 0 }, 5.166175f, { 0 }, { 9656.0f, 0.0f, 7366.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634F0_stage034 = { 2, { 0 }, 3.8920844f, { 0 }, { 8432.0f, 0.0f, 12395.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63510_stage034 = { 2, { 0 }, 0.47123894f, { 0 }, { 12462.0f, 5.0f, 7770.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63530_stage034 = { 2, { 0 }, 4.55531f, { 0 }, { 8345.0f, 0.0f, 11230.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63550_stage034 = { 2, { 0 }, 4.790929f, { 0 }, { 10788.0f, 0.0f, 10658.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63570_stage034 = { 2, { 0 }, 1.1519173f, { 0 }, { 11699.0f, 0.0f, 9009.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63590_stage034 = { 2, { 0 }, 3.4732053f, { 0 }, { 10261.0f, 0.0f, 12605.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635B0_stage034 = { 2, { 0 }, 0.0f, { 0 }, { 10164.0f, 5.0f, 7343.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635D0_stage034[10] = {
    { 16, 0, 0x80, 0x06, &D_09D63490_stage034 },
    { 4, 0, 0x80, 0x03, &D_09D634B0_stage034 },
    { 4, 0, 0x80, 0x03, &D_09D634D0_stage034 },
    { 4, 0, 0x80, 0x04, &D_09D634F0_stage034 },
    { 4, 0, 0x80, 0x04, &D_09D63510_stage034 },
    { 4, 0, 0x80, 0x08, &D_09D63530_stage034 },
    { 4, 0, 0x80, 0x08, &D_09D63550_stage034 },
    { 4, 0, 0x80, 0x08, &D_09D63570_stage034 },
    { 4, 0, 0x80, 0x09, &D_09D63590_stage034 },
    { 4, 0, 0x80, 0x09, &D_09D635B0_stage034 },
};

Unk09A4F060_0_48 D_09D63620_stage034 = {
    8, 10, D_09D63450_stage034, D_09D635D0_stage034,
};

u32 D_09D6362C_stage034[1] = { 0 };

Vec D_09D63630_stage034 = { 7450.0f, 0.0f, 7405.0f, 0.0f };

Unk089BE5B0_34 D_09D63640_stage034[2] = {
    { 5, { 0 }, 0x1F4, 0.1f, 0.4f, 2000.0f, { 9600.0f, 0.0f, 10180.0f, 0.0f } },
    { 0, { 0 }, 0, 0.0f, 0.0f, 0.0f, { 0.0f, 0.0f, 0.0f, 0.0f } },
};
