/* unit_09D63280: module stage260 (ULES01213), data 0x09D63280-0x09D63B00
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
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE470_34 unk0;
    u32 unk30[4]; /* zero, read by no code */
} UnkRec40_D;

extern Unk09A4F060_0_48 D_09D639D8_stage260;
extern u32 D_09D63280_stage260[2];
extern u32 D_09D63288_stage260[12];
extern u32 D_09D632B8_stage260[24];
extern u32 D_09D63318_stage260[42];
extern UnkRec20_A D_09D633C0_stage260[1];
extern UnkRec8 D_09D63428_stage260;
extern Unk09A4F060_0_54 D_09D63430_stage260;
extern Unk09A4F060_0_48_4 D_09D63450_stage260[42];
extern Unk09A4F060_0_5C D_09D635A0_stage260;
extern Unk09A4F060_0_5C D_09D635C0_stage260;
extern Unk09A4F060_0_5C D_09D635E0_stage260;
extern Unk09A4F060_0_5C D_09D63600_stage260;
extern Unk09A4F060_0_5C D_09D63620_stage260;
extern Unk09A4F060_0_5C D_09D63640_stage260;
extern Unk09A4F060_0_5C D_09D63660_stage260;
extern Unk09A4F060_0_5C D_09D63680_stage260;
extern Unk09A4F060_0_5C D_09D636A0_stage260;
extern Unk09A4F060_0_5C D_09D636C0_stage260;
extern Unk09A4F060_0_5C D_09D636E0_stage260;
extern Unk09A4F060_0_5C D_09D63700_stage260;
extern Unk09A4F060_0_5C D_09D63720_stage260;
extern Unk09A4F060_0_5C D_09D63740_stage260;
extern Unk09A4F060_0_5C D_09D63760_stage260;
extern Unk09A4F060_0_5C D_09D63780_stage260;
extern Unk09A4F060_0_5C D_09D637A0_stage260;
extern Unk09A4F060_0_5C D_09D637C0_stage260;
extern Unk09A4F060_0_5C D_09D637E0_stage260;
extern Unk09A4F060_0_5C D_09D63800_stage260;
extern Unk09A4F060_0_5C D_09D63820_stage260;
extern Unk09A4F060_0_5C D_09D63840_stage260;
extern Unk09A4F060_0_5C D_09D63860_stage260;
extern Unk09A4F060_0_5C D_09D63880_stage260;
extern Unk09A4F060_0_5C D_09D638A0_stage260;
extern Unk09A4F060_0_5C D_09D638C0_stage260;
extern Unk09A4F060_0_5C D_09D638E0_stage260;
extern Unk09A4F060_0_48_4 D_09D63900_stage260[27];

u32 D_09D63280_stage260[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage260[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage260[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63318_stage260[42] = {
    0x00000105, 0x4646C000, 0x43C80000, 0x45BF6800,
    0x43960000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x45A1B800, 0x41880000, 0x4619E800,
    0x00006000, 0x00000102, 0x4619E800, 0xC3160000,
    0x466A6000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46526400, 0x43510000,
    0x46063000, 0x0000DC72, 0x00000108, 0x465B9C00,
    0xC3160000, 0x4620DC00, 0x43960000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x45CE4000,
    0x3F800000, 0x46130800, 0x00003C72, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage260[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001C,
        { 14080.0f, -162.0f, 10210.0f, 0.0f },
    },
};

UnkRec48_A D_09D633E0_stage260 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage260, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 10, &D_09D63288_stage260, &D_09D632B8_stage260,
    &D_09D63318_stage260, &D_09D633C0_stage260, 0, 0x00, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

UnkRec8 D_09D63428_stage260 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_54 D_09D63430_stage260 = { 2, { 0 }, 0x2000, { 0 }, { 9700.0f, 0.0f, 10400.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63450_stage260[42] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 6, 0, 0x80, 0x02, &D_09D63428_stage260.unk0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 2, 2, 0x00, 0x07, &D_09D63430_stage260 },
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
    { 1, 0, 0x00, 0x1D, 0 },
    { 1, 2, 0x80, 0x1E, 0 },
    { 1, 2, 0x80, 0x1F, 0 },
    { 1, 0, 0x80, 0x20, 0 },
    { 1, 0, 0x80, 0x21, 0 },
    { 1, 0, 0x80, 0x22, 0 },
    { 1, 0, 0x80, 0x24, 0 },
    { 1, 0, 0x80, 0x25, 0 },
    { 1, 0, 0x80, 0x26, 0 },
    { 1, 0, 0x80, 0x27, 0 },
    { 1, 0, 0x80, 0x28, 0 },
    { 1, 0, 0x80, 0x29, 0 },
    { 1, 0, 0x80, 0x2A, 0 },
};

Unk09A4F060_0_5C D_09D635A0_stage260 = { 2, { 0 }, 2.3561945f, { 0 }, { 21810.0f, 4200.0f, 1935.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635C0_stage260 = { 2, { 0 }, 2.3561945f, { 0 }, { 16550.0f, 1650.0f, 1990.0f, 0.0f } };

Unk09A4F060_0_5C D_09D635E0_stage260 = { 2, { 0 }, 0.0f, { 0 }, { 14050.0f, 1300.0f, 40700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63600_stage260 = { 2, { 0 }, -0.06981318f, { 0 }, { 5100.0f, 850.0f, 37880.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63620_stage260 = { 2, { 0 }, 0.0f, { 0 }, { 17450.0f, 1300.0f, 35000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63640_stage260 = { 2, { 0 }, -0.48869222f, { 0 }, { 2740.0f, 850.0f, 29757.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63660_stage260 = { 2, { 0 }, -0.08726647f, { 0 }, { 10250.0f, 1850.0f, 28200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63680_stage260 = { 2, { 0 }, 0.8377581f, { 0 }, { 20900.0f, 2840.0f, 24800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636A0_stage260 = { 2, { 0 }, 0.8377581f, { 0 }, { 18600.0f, 2840.0f, 16860.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636C0_stage260 = { 2, { 0 }, 5.8817596f, { 0 }, { 17680.0f, 3200.0f, 8200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636E0_stage260 = { 2, { 0 }, 5.4977875f, { 0 }, { 18500.0f, 3400.0f, 12600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63700_stage260 = { 2, { 0 }, 0.36651915f, { 0 }, { 15900.0f, 2800.0f, 11600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63720_stage260 = { 2, { 0 }, 0.36651915f, { 0 }, { 15100.0f, 2200.0f, 7500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63740_stage260 = { 2, { 0 }, 1.0471976f, { 0 }, { 12300.0f, 3100.0f, 6000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63760_stage260 = { 2, { 0 }, 3.8397243f, { 0 }, { 9942.0f, 2120.0f, 7136.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63780_stage260 = { 2, { 0 }, 0.0f, { 0 }, { 12700.0f, 2845.0f, 8545.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637A0_stage260 = { 2, { 0 }, 0.0f, { 0 }, { 13088.0f, 2400.0f, 7657.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637C0_stage260 = { 2, { 0 }, -1.553343f, { 0 }, { 10860.0f, 2965.0f, 16375.0f, 0.0f } };

Unk09A4F060_0_5C D_09D637E0_stage260 = { 2, { 0 }, 2.4783676f, { 0 }, { 9111.0f, 1800.0f, 16059.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63800_stage260 = { 2, { 0 }, 1.3613569f, { 0 }, { 10618.0f, 3300.0f, 8165.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63820_stage260 = { 2, { 0 }, 0.0f, { 0 }, { 10675.0f, 0.0f, 12315.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63840_stage260 = { 2, { 0 }, 1.5707964f, { 0 }, { 11606.0f, 0.0f, 11310.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63860_stage260 = { 2, { 0 }, 0.7853982f, { 0 }, { 11185.0f, 0.0f, 10400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63880_stage260 = { 2, { 0 }, 0.0f, { 0 }, { 11061.0f, 800.0f, 8817.0f, 0.0f } };

Unk09A4F060_0_5C D_09D638A0_stage260 = { 2, { 0 }, 0.7853982f, { 0 }, { 11286.0f, 800.0f, 7500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D638C0_stage260 = { 2, { 0 }, 1.5707964f, { 0 }, { 12150.0f, 800.0f, 6860.0f, 0.0f } };

Unk09A4F060_0_5C D_09D638E0_stage260 = { 2, { 0 }, 0.0f, { 0 }, { 9630.0f, 0.0f, 14400.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63900_stage260[27] = {
    { 4, 0, 0x80, 0x03, &D_09D635A0_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D635C0_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D635E0_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D63600_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D63620_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D63640_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D63660_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D63680_stage260 },
    { 4, 0, 0x80, 0x03, &D_09D636A0_stage260 },
    { 4, 0, 0x80, 0x04, &D_09D636C0_stage260 },
    { 4, 0, 0x80, 0x04, &D_09D636E0_stage260 },
    { 4, 0, 0x80, 0x04, &D_09D63700_stage260 },
    { 4, 0, 0x80, 0x04, &D_09D63720_stage260 },
    { 4, 0, 0x80, 0x04, &D_09D63740_stage260 },
    { 4, 0, 0x80, 0x04, &D_09D63760_stage260 },
    { 4, 0, 0x80, 0x05, &D_09D63780_stage260 },
    { 4, 0, 0x80, 0x05, &D_09D637A0_stage260 },
    { 4, 0, 0x80, 0x05, &D_09D637C0_stage260 },
    { 4, 0, 0x80, 0x05, &D_09D637E0_stage260 },
    { 4, 0, 0x80, 0x05, &D_09D63800_stage260 },
    { 4, 0, 0x80, 0x0B, &D_09D63820_stage260 },
    { 4, 0, 0x80, 0x0B, &D_09D63840_stage260 },
    { 4, 0, 0x80, 0x0B, &D_09D63860_stage260 },
    { 4, 0, 0x80, 0x0B, &D_09D63880_stage260 },
    { 4, 0, 0x80, 0x0B, &D_09D638A0_stage260 },
    { 4, 0, 0x80, 0x0B, &D_09D638C0_stage260 },
    { 4, 0, 0x80, 0x0B, &D_09D638E0_stage260 },
};

Unk09A4F060_0_48 D_09D639D8_stage260 = {
    42, 27, D_09D63450_stage260, D_09D63900_stage260,
};

u32 D_09D639E4_stage260[3] = { 0 };

Unk089BE410_34 D_09D639F0_stage260 = { 7, { 0 }, 10, { 0 }, { 12473.0f, 983.0f, 7682.0f, 0.0f } };

Unk089BE470_34 D_09D63A10_stage260 = { 6, { 0 }, -4.0f, { 0 }, { 10100.0f, 2500.0f, 10650.0f, 0.0f }, { 2600.0f, 0.0f, 2150.0f, 0.0f } };

UnkRec40_D D_09D63A40_stage260 = {
    { 6, { 0 }, -4.0f, { 0 }, { 10850.0f, 2500.0f, 7250.0f, 0.0f }, { 1650.0f, 0.0f, 1900.0f, 0.0f } },
    { 0 },
};
