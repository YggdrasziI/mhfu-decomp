/* unit_09D63280: module stage025 (ULES01213), data 0x09D63280-0x09D63700
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_vec.h"
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_88 unk0;
    u32 unkC; /* zero, read by no code */
} UnkRec10;

typedef struct {
    Unk089BE590_34 unk0;
    u32 unk20[4]; /* zero, read by no code */
} UnkRec30;

extern Unk09A4F060_0_48 D_09D635E0_stage025;
extern UnkRec18_B D_09D63280_stage025[5];
extern u32 D_09D632F8_stage025[26];
extern Unk09A4F060_0_54 D_09D633B0_stage025;
extern Unk09A4F060_0_6C D_09D633D0_stage025;
extern f32 D_09D633F0_stage025[108];
extern UnkRec10 D_09D635A0_stage025;
extern Unk09A4F060_0_48_4 D_09D635B0_stage025[6];
extern Vec D_09D635F0_stage025;
extern Unk09A4F060_0_C D_09D63B70_stage025[];

UnkRec18_B D_09D63280_stage025[5] = {
    { 0x0000, 0x001F, 15245.0f, 350.0f, 21170.0f, 200.0f, 0x0000, 0x0000 },
    { 0x0001, 0x001F, 13185.0f, 598.0f, 18884.0f, 200.0f, 0xA38F, 0x0001 },
    { 0x0000, 0x0022, 10880.0f, 490.0f, 21330.0f, 200.0f, 0x1A50, 0x0000 },
    { 0x0001, 0x0022, 10880.0f, 330.0f, 18710.0f, 200.0f, 0x5B06, 0x0000 },
    { 0x0000, 0x0023, 16060.0f, 900.0f, 28830.0f, 130.0f, 0x9556, 0x0000 },
};

u32 D_09D632F8_stage025[26] = {
    0x00000014, 0x46129000, 0x43870000, 0x4697E000,
    0x43480000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45B9F000, 0x40400000, 0x45AF0000,
    0x00000000, 0x00000014, 0x46293800, 0x43AF0000,
    0x46A0F000, 0x43480000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45B9F000, 0x40A00000,
    0x45CE4000, 0x00008000,
};

UnkRec50_B D_09D63360_stage025 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63B70_stage025, &D_09D63280_stage025,
        -1, 0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0,
        &D_09D632F8_stage025, 0, 0, 0x00, 0x02, 5, 0x00, 0x00, { 0x00, 0x00, 0x00 },
        0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D633B0_stage025 = { 2, { 0 }, 0x1000, { 0 }, { 13000.0f, 0.0f, 20800.0f, 0.0f } };

Unk09A4F060_0_6C D_09D633D0_stage025 = { 10, 0, 128, 2048, { 0 }, { 13200.0f, 0.0f, 21000.0f, 0.0f } };

f32 D_09D633F0_stage025[108] = {
    10000.0f, 0.0f, 12000.0f, 0.0f, 12000.0f, 0.0f, 12000.0f, 0.0f,
    14000.0f, 0.0f, 12000.0f, 0.0f, 8000.0f, 0.0f, 14000.0f, 0.0f,
    10000.0f, 0.0f, 14000.0f, 0.0f, 12000.0f, 0.0f, 14000.0f, 0.0f,
    14000.0f, 0.0f, 14000.0f, 0.0f, 16000.0f, 0.0f, 14000.0f, 0.0f,
    8000.0f, 0.0f, 16000.0f, 0.0f, 10000.0f, 0.0f, 16000.0f, 0.0f,
    12000.0f, 0.0f, 16000.0f, 0.0f, 14000.0f, 0.0f, 16000.0f, 0.0f,
    16000.0f, 0.0f, 16000.0f, 0.0f, 10000.0f, 0.0f, 18000.0f, 0.0f,
    12000.0f, 0.0f, 18000.0f, 0.0f, 14000.0f, 0.0f, 18000.0f, 0.0f,
    12000.0f, 0.0f, 20000.0f, 0.0f, 12000.0f, 0.0f, 22000.0f, 0.0f,
    14000.0f, 0.0f, 22000.0f, 0.0f, 12000.0f, 0.0f, 24000.0f, 0.0f,
    14000.0f, 0.0f, 24000.0f, 0.0f, 16000.0f, 0.0f, 24000.0f, 0.0f,
    12000.0f, 0.0f, 26000.0f, 0.0f, 14000.0f, 0.0f, 26000.0f, 0.0f,
    16000.0f, 0.0f, 26000.0f, 0.0f, 14000.0f, 0.0f, 28000.0f, 0.0f,
    16000.0f, 0.0f, 28000.0f, 0.0f,
};

UnkRec10 D_09D635A0_stage025 = {
    { 27, 6, 5, 1420.0f, D_09D633F0_stage025 },
    0,
};

Unk09A4F060_0_48_4 D_09D635B0_stage025[6] = {
    { 2, 6, 0x00, 0x00, &D_09D633B0_stage025 },
    { 8, 0, 0x00, 0x01, &D_09D633D0_stage025 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 15, 0, 0x80, 0x00, &D_09D635A0_stage025.unk0 },
};

Unk09A4F060_0_48 D_09D635E0_stage025 = {
    6, 0, D_09D635B0_stage025, 0,
};

u32 D_09D635EC_stage025[1] = { 0 };

Vec D_09D635F0_stage025 = { 15930.0f, 414.0f, 28653.0f, 0.0f };

Unk089BE270_34 D_09D63600_stage025 = { 1, 2, { 0 }, 15, 0x127D, { 0 }, { 16235.0f, 416.0f, 29236.0f, 0.0f }, 0x9333, 3, 1, 2.0f, &D_09D635F0_stage025 };

Unk089BE590_34 D_09D63630_stage025 = { 0, { 0, 0, 14, 0 }, 58, 84, 0, { 0, 0, 0, 0 }, { 15245.0f, 350.0f, 21170.0f, 0.0f } };

UnkRec30 D_09D63650_stage025 = {
    { 0, { 0, 0, 14, 0 }, 59, 85, 0xA38F, { 0, 0, 0, 0 }, { 13185.0f, 598.0f, 18884.0f, 0.0f } },
    { 0 },
};
