/* unit_09D63280: module stage186 (ULES01213), data 0x09D63280-0x09D63800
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

typedef struct {
    Unk089BE4B0_34 unk0[2];
    u32 unk60[8]; /* zero, read by no code */
} UnkRec80;

extern Unk09A4F060_0_48 D_09D635C8_stage186;
extern u32 D_09D63280_stage186[2];
extern u32 D_09D63288_stage186[12];
extern u32 D_09D632B8_stage186[24];
extern u32 D_09D63318_stage186[52];
extern Unk09A4F060_0_48_4 D_09D63430_stage186[5];
extern Unk09A4F060_0_5C D_09D63460_stage186;
extern Unk09A4F060_0_5C D_09D63480_stage186;
extern Unk09A4F060_0_5C D_09D634A0_stage186;
extern Unk09A4F060_0_5C D_09D634C0_stage186;
extern Unk09A4F060_0_5C D_09D634E0_stage186;
extern Unk09A4F060_0_5C D_09D63500_stage186;
extern Unk09A4F060_0_5C D_09D63520_stage186;
extern Unk09A4F060_0_5C D_09D63540_stage186;
extern Unk09A4F060_0_5C D_09D63560_stage186;
extern Unk09A4F060_0_48_4 D_09D63580_stage186[9];
extern Unk089BE1F0_1C D_09D635E0_stage186[8];

u32 D_09D63280_stage186[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage186[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46386000, 0x00000000,
    0x46115000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage186[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage186[52] = {
    0x000000BB, 0x46072800, 0xC37A0000, 0x463EA000,
    0x442F0000, 0x442F0000, 0x00000000, 0x00000000,
    0x00000000, 0x46435000, 0x00000000, 0x45FB9000,
    0x0000CE39, 0x000000BD, 0x46273000, 0xC3FA0000,
    0x467D2000, 0x442F0000, 0x442F0000, 0x00000000,
    0x00000000, 0x00000000, 0x46473800, 0x00000000,
    0x45A41000, 0x0000E38E, 0x000000BE, 0x465AC000,
    0x428C0000, 0x46872800, 0x442F0000, 0x442F0000,
    0x00000000, 0x00000000, 0x00000000, 0x46108800,
    0xC1200000, 0x45979000, 0x00000000, 0x000000BF,
    0x46827800, 0xC3AF0000, 0x46A7F800, 0x442F0000,
    0x442F0000, 0x00000000, 0x00000000, 0x00000000,
    0x4652F000, 0x00000000, 0x46354000, 0x00000000,
};

UnkRec48_A D_09D633E8_stage186 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage186, 0, 0, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage186, &D_09D632B8_stage186,
    &D_09D63318_stage186, 0, 0, 0x00, 0x04, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63430_stage186[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

u32 D_09D63458_stage186[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_5C D_09D63460_stage186 = { 2, { 0 }, 6.021386f, { 0 }, { 14050.0f, 0.0f, 15080.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63480_stage186 = { 2, { 0 }, 4.328417f, { 0 }, { 15640.0f, 0.0f, 17420.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage186 = { 2, { 0 }, 5.323254f, { 0 }, { 15840.0f, 0.0f, 19450.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634C0_stage186 = { 2, { 0 }, 0.0f, { 0 }, { 12600.0f, 0.0f, 11900.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634E0_stage186 = { 2, { 0 }, 0.0f, { 0 }, { 14100.0f, 0.0f, 13800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63500_stage186 = { 2, { 0 }, 3.1415927f, { 0 }, { 17100.0f, 0.0f, 17400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63520_stage186 = { 2, { 0 }, 0.0f, { 0 }, { 18140.0f, 0.0f, 17400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63540_stage186 = { 2, { 0 }, 5.4105206f, { 0 }, { 12400.0f, 0.0f, 13450.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63560_stage186 = { 2, { 0 }, 3.1415927f, { 0 }, { 17270.0f, 0.0f, 20040.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63580_stage186[9] = {
    { 4, 0, 0x80, 0x04, &D_09D63460_stage186 },
    { 4, 0, 0x80, 0x04, &D_09D63480_stage186 },
    { 4, 0, 0x80, 0x04, &D_09D634A0_stage186 },
    { 4, 0, 0x80, 0x05, &D_09D634C0_stage186 },
    { 4, 0, 0x80, 0x05, &D_09D634E0_stage186 },
    { 4, 0, 0x80, 0x05, &D_09D63500_stage186 },
    { 4, 0, 0x80, 0x05, &D_09D63520_stage186 },
    { 4, 0, 0x80, 0x07, &D_09D63540_stage186 },
    { 4, 0, 0x80, 0x07, &D_09D63560_stage186 },
};

Unk09A4F060_0_48 D_09D635C8_stage186 = {
    5, 9, D_09D63430_stage186, D_09D63580_stage186,
};

u32 D_09D635D4_stage186[3] = { 0 };

Unk089BE1F0_1C D_09D635E0_stage186[8] = {
    { { 14600.0f, -880.0f, 20400.0f, 0.0f }, 1890.0f, { 0 } },
    { { 13680.0f, -120.0f, 18380.0f, 0.0f }, 1600.0f, { 0 } },
    { { 15570.0f, 415.0f, 16815.0f, 0.0f }, 350.0f, { 0 } },
    { { 14730.0f, 1220.0f, 17980.0f, 0.0f }, 410.0f, { 0 } },
    { { 14080.0f, 0.0f, 15880.0f, 0.0f }, 800.0f, { 0 } },
    { { 10000.0f, -520.0f, 14260.0f, 0.0f }, 1600.0f, { 0 } },
    { { 9160.0f, -340.0f, 13260.0f, 0.0f }, 1300.0f, { 0 } },
    { { 15100.0f, 250.0f, 17350.0f, 0.0f }, 600.0f, { 0 } },
};

Unk089BE1F0_34 D_09D636E0_stage186 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 8, { 0 }, D_09D635E0_stage186 };

UnkRec80 D_09D63700_stage186 = {
    {
        { 8, { 0 }, { { 12400.0f, 1000.0f, 13450.0f, 0.0f }, { 17270.0f, 1000.0f, 20040.0f, 0.0f } } },
        { 0, { 0 }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } },
    },
    { 0 },
};
