/* unit_09D63280: module stage033 (ULES01213), data 0x09D63280-0x09D63800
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
#include "unk_effects.h"

extern Unk09A4F060_0_48 D_09D635E8_stage033;
extern u32 D_09D63280_stage033[2];
extern u32 D_09D63288_stage033[12];
extern u32 D_09D632B8_stage033[24];
extern u32 D_09D63318_stage033[52];
extern Unk09A4F060_0_54 D_09D63430_stage033;
extern Unk09A4F060_0_48_4 D_09D63450_stage033[5];
extern Unk09A4F060_0_5C D_09D63480_stage033;
extern Unk09A4F060_0_5C D_09D634A0_stage033;
extern Unk09A4F060_0_5C D_09D634C0_stage033;
extern Unk09A4F060_0_5C D_09D634E0_stage033;
extern Unk09A4F060_0_5C D_09D63500_stage033;
extern Unk09A4F060_0_5C D_09D63520_stage033;
extern Unk09A4F060_0_5C D_09D63540_stage033;
extern Unk09A4F060_0_5C D_09D63560_stage033;
extern Unk09A4F060_0_5C D_09D63580_stage033;
extern Unk09A4F060_0_48_4 D_09D635A0_stage033[9];
extern Unk089BE1F0_1C D_09D63600_stage033[8];

u32 D_09D63280_stage033[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage033[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46386000, 0x00000000,
    0x46115000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage033[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage033[52] = {
    0x00000022, 0x46072800, 0xC37A0000, 0x463EA000,
    0x442F0000, 0x442F0000, 0x00000000, 0x00000000,
    0x00000000, 0x46435000, 0x00000000, 0x45FB9000,
    0x0000CE39, 0x00000024, 0x46273000, 0xC3FA0000,
    0x467D2000, 0x442F0000, 0x442F0000, 0x00000000,
    0x00000000, 0x00000000, 0x46473800, 0x00000000,
    0x45A41000, 0x0000E38E, 0x00000025, 0x465AC000,
    0x428C0000, 0x46872800, 0x442F0000, 0x442F0000,
    0x00000000, 0x00000000, 0x00000000, 0x46108800,
    0xC1200000, 0x45979000, 0x00000000, 0x00000026,
    0x46827800, 0xC3AF0000, 0x46A7F800, 0x442F0000,
    0x442F0000, 0x00000000, 0x00000000, 0x00000000,
    0x4652F000, 0x00000000, 0x46354000, 0x00000000,
};

UnkRec48_A D_09D633E8_stage033 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage033, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage033, &D_09D632B8_stage033,
    &D_09D63318_stage033, 0, 0, 0x00, 0x04, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_54 D_09D63430_stage033 = { 2, { 0 }, 0x4000, { 0 }, { 13000.0f, 0.0f, 11500.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63450_stage033[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 2, 0, 0x00, 0x02, &D_09D63430_stage033 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

u32 D_09D63478_stage033[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63480_stage033 = { 2, { 0 }, 6.021386f, { 0 }, { 14050.0f, 0.0f, 15080.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage033 = { 2, { 0 }, 4.328417f, { 0 }, { 15640.0f, 0.0f, 17420.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634C0_stage033 = { 2, { 0 }, 5.323254f, { 0 }, { 15840.0f, 0.0f, 19450.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634E0_stage033 = { 2, { 0 }, 0.0f, { 0 }, { 12600.0f, 0.0f, 11900.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63500_stage033 = { 2, { 0 }, 0.0f, { 0 }, { 14100.0f, 0.0f, 13800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63520_stage033 = { 2, { 0 }, 3.1415927f, { 0 }, { 17100.0f, 0.0f, 17400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63540_stage033 = { 2, { 0 }, 0.0f, { 0 }, { 18140.0f, 0.0f, 17400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63560_stage033 = { 2, { 0 }, 5.4105206f, { 0 }, { 12400.0f, 0.0f, 13450.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63580_stage033 = { 2, { 0 }, 3.1415927f, { 0 }, { 17270.0f, 0.0f, 20040.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D635A0_stage033[9] = {
    { 4, 0, 0x80, 0x04, &D_09D63480_stage033 },
    { 4, 0, 0x80, 0x04, &D_09D634A0_stage033 },
    { 4, 0, 0x80, 0x04, &D_09D634C0_stage033 },
    { 4, 0, 0x80, 0x05, &D_09D634E0_stage033 },
    { 4, 0, 0x80, 0x05, &D_09D63500_stage033 },
    { 4, 0, 0x80, 0x05, &D_09D63520_stage033 },
    { 4, 0, 0x80, 0x05, &D_09D63540_stage033 },
    { 4, 0, 0x80, 0x07, &D_09D63560_stage033 },
    { 4, 0, 0x80, 0x07, &D_09D63580_stage033 },
};

Unk09A4F060_0_48 D_09D635E8_stage033 = {
    5, 9, D_09D63450_stage033, D_09D635A0_stage033,
};

u32 D_09D635F4_stage033[3] = { 0 };

Unk089BE1F0_1C D_09D63600_stage033[8] = {
    { { 13000.0f, -200.0f, 17500.0f, 0.0f }, 2000.0f, { 0 } },
    { { 14300.0f, 0.0f, 15800.0f, 0.0f }, 1000.0f, { 0 } },
    { { 14600.0f, 217.0f, 17000.0f, 0.0f }, 1000.0f, { 0 } },
    { { 14100.0f, 280.0f, 19000.0f, 0.0f }, 1000.0f, { 0 } },
    { { 15400.0f, -340.0f, 21600.0f, 0.0f }, 1000.0f, { 0 } },
    { { 15200.0f, 100.0f, 20200.0f, 0.0f }, 1000.0f, { 0 } },
    { { 14500.0f, 1300.0f, 17900.0f, 0.0f }, 500.0f, { 0 } },
    { { 15500.0f, 400.0f, 16800.0f, 0.0f }, 400.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63700_stage033 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 8, { 0 }, D_09D63600_stage033 };

Unk089BE4B0_34 D_09D63720_stage033[2] = {
    { 8, { 0 }, { { 12400.0f, 1000.0f, 13450.0f, 0.0f }, { 17270.0f, 1000.0f, 20040.0f, 0.0f } } },
    { 0, { 0 }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } },
};
