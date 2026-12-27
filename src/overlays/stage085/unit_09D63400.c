/* unit_09D63400: module stage085 (ULES01213), data 0x09D63400-0x09D63980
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
#include "unk_vec.h"
#include "unk_effects.h"

extern Unk09A4F060_0_48 D_09D635E8_stage085;
extern u32 D_09D63400_stage085[12];
extern u32 D_09D63430_stage085[24];
extern UnkRec18_B D_09D63490_stage085[8];
extern UnkRec20_A D_09D63550_stage085[1];
extern Unk09A4F060_0_48_4 D_09D635B8_stage085[4];
extern Unk09A4F060_0_48_4 D_09D635D8_stage085[2];
extern Unk09A4F060_0_C D_09D63DF0_stage085[];

u32 D_09D63400_stage085[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63430_stage085[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

UnkRec18_B D_09D63490_stage085[8] = {
    { 0x0000, 0x0001, 4340.0f, -25.0f, 5837.0f, 200.0f, 0x0000, 0x0005 },
    { 0x0000, 0x0008, 5030.0f, 25.0f, 5260.0f, 75.0f, 0xC001, 0x0000 },
    { 0x0001, 0x0008, 5030.0f, 25.0f, 5460.0f, 75.0f, 0xC001, 0x0000 },
    { 0x0002, 0x0008, 4790.0f, 25.0f, 5260.0f, 75.0f, 0x4000, 0x0000 },
    { 0x0003, 0x0008, 4790.0f, 25.0f, 5460.0f, 75.0f, 0x4000, 0x0000 },
    { 0x0000, 0x0009, 4546.0f, -20.0f, 4496.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0000, 0x0002, 5412.0f, 0.0f, 4459.0f, 200.0f, 0x0000, 0x0003 },
    { 0x0000, 0x0007, 5150.0f, -20.0f, 4570.0f, 100.0f, 0x0000, 0x0000 },
};

UnkRec20_A D_09D63550_stage085[1] = {
    {
        0x00000000, 0x00000006, 0x00000064, 0x00000016,
        { 4098.0f, 0.0f, 4700.0f, 0.0f },
    },
};

UnkRec48_A D_09D63570_stage085 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63DF0_stage085, &D_09D63490_stage085, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63400_stage085,
    &D_09D63430_stage085, 0, &D_09D63550_stage085, 0, 0x00, 0x00, 8, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D635B8_stage085[4] = {
    { 1, 0, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
};

Unk09A4F060_0_48_4 D_09D635D8_stage085[2] = {
    { 1, 0, 0x00, 0x00, 0 },
    { 1, 0, 0x00, 0x03, 0 },
};

Unk09A4F060_0_48 D_09D635E8_stage085 = {
    4, 2, D_09D635B8_stage085, D_09D635D8_stage085,
};

u32 D_09D635F4_stage085[3] = { 0 };

Vec D_09D63600_stage085 = { 4915.0f, 132.0f, 5476.0f, 0.0f };

Vec D_09D63610_stage085 = { 4879.0f, 201.0f, 5366.0f, 0.0f };

Vec D_09D63620_stage085 = { 4119.0f, 429.0f, 4765.0f, 0.0f };

Unk089BE4D0_34 D_09D63630_stage085 = { 6, 1, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 4153.0f, 106.0f, 5509.0f, 0.0f } };

Unk089BE4D0_34 D_09D63660_stage085 = { 5, 2, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 4153.0f, 106.0f, 5509.0f, 0.0f } };

Unk089BE4D0_34 D_09D63690_stage085 = { 6, 1, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 4802.0f, 106.0f, 5078.0f, 0.0f } };

Unk089BE4D0_34 D_09D636C0_stage085 = { 5, 2, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 4802.0f, 106.0f, 5078.0f, 0.0f } };

Unk089BE4D0_34 D_09D636F0_stage085 = { 6, 1, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5152.0f, 106.0f, 5619.0f, 0.0f } };

Unk089BE4D0_34 D_09D63720_stage085 = { 5, 2, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5152.0f, 106.0f, 5619.0f, 0.0f } };

Unk089BE4D0_34 D_09D63750_stage085 = { 6, 1, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5868.0f, 106.0f, 5232.0f, 0.0f } };

Unk089BE4D0_34 D_09D63780_stage085 = { 5, 2, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5868.0f, 106.0f, 5232.0f, 0.0f } };

Unk089BE4D0_34 D_09D637B0_stage085 = { 6, 1, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5557.0f, 106.0f, 4509.0f, 0.0f } };

Unk089BE4D0_34 D_09D637E0_stage085 = { 5, 2, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5557.0f, 106.0f, 4509.0f, 0.0f } };

Unk089BE4D0_34 D_09D63810_stage085 = { 6, 1, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5516.0f, 106.0f, 5072.0f, 0.0f } };

Unk089BE4D0_34 D_09D63840_stage085 = { 5, 2, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 5516.0f, 106.0f, 5072.0f, 0.0f } };

Unk089BE4D0_34 D_09D63870_stage085 = { 5, 2, { 0 }, { 3.5f, 3.0f, 1.0f, 0.0f }, { 4103.0f, 15.0f, 4726.0f, 0.0f } };

Unk089BE4D0_34 D_09D638A0_stage085[2] = {
    { 2, 4, { 0 }, { 1.0f, 1.0f, 1.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { 0, 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
};
