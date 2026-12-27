/* unit_09D63280: module stage061 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

typedef struct {
    Unk089BE1B0_34 unk0[2];
    u32 unkA0[4]; /* zero, read by no code */
} UnkRecB0;

extern Unk09A4F060_0_48 D_09D63440_stage061;
extern u32 D_09D63280_stage061[26];
extern UnkRec10 D_09D63330_stage061;
extern Unk09A4F060_0_48_4 D_09D63340_stage061[12];
extern Unk09A4F060_0_5C D_09D633A0_stage061;
extern Unk09A4F060_0_5C D_09D633C0_stage061;
extern Unk09A4F060_0_5C D_09D633E0_stage061;
extern Unk09A4F060_0_5C D_09D63400_stage061;
extern Unk09A4F060_0_48_4 D_09D63420_stage061[4];
extern Unk09A4F060_0_C D_09D639F0_stage061[];

u32 D_09D63280_stage061[26] = {
    0x0000003A, 0x45CA3000, 0xC3FA0000, 0x46769000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46121800, 0x42F00000, 0x45BD1000,
    0x00000000, 0x0000003E, 0x463AB800, 0x00000000,
    0x458DE000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x464CD800, 0x00000000,
    0x46656000, 0x000098E4,
};

UnkRec48_A D_09D632E8_stage061 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage061, 0, 1, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage061, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

UnkRec10 D_09D63330_stage061 = {
    {
        { 0, 0x200, 0 },
        { 0, 0x100, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63340_stage061[12] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 6, 0, 0x80, 0x02, D_09D63330_stage061.unk0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 6, 0, 0x00, 0x0B, (char *)D_09D63330_stage061.unk0 + 6 },
};

Unk09A4F060_0_5C D_09D633A0_stage061 = { 2, { 0 }, 0.34906587f, { 0 }, { 10460.0f, -50.0f, 9700.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633C0_stage061 = { 2, { 0 }, 0.8726647f, { 0 }, { 13820.0f, -50.0f, 8880.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633E0_stage061 = { 2, { 0 }, 5.323254f, { 0 }, { 6470.0f, -50.0f, 7610.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63400_stage061 = { 2, { 0 }, 2.7052603f, { 0 }, { 5600.0f, -50.0f, 9780.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63420_stage061[4] = {
    { 4, 0, 0x80, 0x00, &D_09D633A0_stage061 },
    { 4, 0, 0x80, 0x00, &D_09D633C0_stage061 },
    { 4, 0, 0x80, 0x00, &D_09D633E0_stage061 },
    { 4, 0, 0x80, 0x00, &D_09D63400_stage061 },
};

Unk09A4F060_0_48 D_09D63440_stage061 = {
    12, 4, D_09D63340_stage061, D_09D63420_stage061,
};

u32 D_09D6344C_stage061[1] = { 0 };

UnkRecB0 D_09D63450_stage061 = {
    {
        { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 0, 128, 4 },
        { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0, 0, 0 },
    },
    { 0 },
};
