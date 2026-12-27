/* unit_09D63300: module stage205 (ULES01213), data 0x09D63300-0x09D63780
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
#include "unk_vec.h"


typedef struct {
    Unk089BE4F0_34 unk0;
    u32 unkC; /* zero, read by no code */
} UnkRec10;
typedef struct {
    Unk089BE510_34 unk0;
    u32 unk50[16]; /* zero, read by no code */
} UnkRec90;

extern Unk09A4F060_0_48 D_09D63498_stage205;
extern u32 D_09D63300_stage205[4];
extern u32 D_09D63310_stage205[12];
extern u32 D_09D63340_stage205[24];
extern u32 D_09D633A0_stage205[14];
extern u32 D_09D63420_stage205[4];
extern u32 D_09D63430_stage205[4];
extern u32 D_09D63440_stage205[4];
extern Unk09A4F060_0_48_4 D_09D63450_stage205[5];
extern Unk09A4F060_0_68 D_09D63478_stage205;
extern Unk09A4F060_0_48_4 D_09D63490_stage205[1];
extern Unk089BE1F0_1C D_09D634B0_stage205[6];
extern u16 D_09D635C0_stage205[16];
extern Vec D_09D635E0_stage205[8];

u32 D_09D63300_stage205[4] = {
    0x00000001, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63310_stage205[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x469C4000, 0x00000000,
    0x469C4000, 0x469C4000, 0x469D0800, 0x00020001,
};

u32 D_09D63340_stage205[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D633A0_stage205[14] = {
    0x000000D3, 0x46153800, 0x00000000, 0x466F1000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46360800, 0x00000000, 0x459C4000,
    0x0000F8E5, 0x00000000,
};

UnkRec48_A D_09D633D8_stage205 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage205, 0, -1, 0x000B, 0xFFFF0001,
    0xFFFFFFFF, 0xFFFF0002, 0xFFFF, -1, &D_09D63310_stage205, &D_09D63340_stage205,
    &D_09D633A0_stage205, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

u32 D_09D63420_stage205[4] = {
    0x461C4000, 0x00000000, 0x4633B000, 0x00000000,
};

u32 D_09D63430_stage205[4] = {
    0x461C4000, 0x00000000, 0x46629000, 0x00000000,
};

u32 D_09D63440_stage205[4] = {
    0x461C4000, 0x00000000, 0x4604D000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63450_stage205[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 3, 0, 0x80, 0x02, &D_09D63420_stage205 },
    { 3, 0, 0x80, 0x02, &D_09D63430_stage205 },
    { 3, 0, 0x80, 0x03, &D_09D63440_stage205 },
};

Unk09A4F060_0_68 D_09D63478_stage205 = { { 0, 0, 0.0f, 0.0f }, { 0x168, 182, 0.02f, 0.02f } };

Unk09A4F060_0_48_4 D_09D63490_stage205[1] = {
    { 7, 0, 0x00, 0x00, &D_09D63478_stage205 },
};

Unk09A4F060_0_48 D_09D63498_stage205 = {
    5, 1, D_09D63450_stage205, D_09D63490_stage205,
};

u32 D_09D634A4_stage205[3] = { 0 };

Unk089BE1F0_1C D_09D634B0_stage205[6] = {
    { { 8400.0f, 0.0f, 9400.0f, 0.0f }, 400.0f, { 0 } },
    { { 8700.0f, 0.0f, 12750.0f, 0.0f }, 400.0f, { 0 } },
    { { 9400.0f, 0.0f, 10900.0f, 0.0f }, 400.0f, { 0 } },
    { { 9400.0f, 0.0f, 13900.0f, 0.0f }, 400.0f, { 0 } },
    { { 5800.0f, 0.0f, 11200.0f, 0.0f }, 600.0f, { 0 } },
    { { 6000.0f, 0.0f, 7200.0f, 0.0f }, 600.0f, { 0 } },
};

Unk089BE1F0_34 D_09D63570_stage205 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 11, 0, 6, { 0 }, D_09D634B0_stage205 };

Unk089BE470_34 D_09D63590_stage205 = { 1, { 0 }, -4.0f, { 0 }, { 9650.0f, 1500.0f, 5500.0f, 0.0f }, { 1023.0f, 0.0f, 8191.0f, 0.0f } };

u16 D_09D635C0_stage205[16] = {
    0x4000, 0x471C, 0xD556, 0xFDDF, 0xC71D, 0xCE3A, 0x71C8, 0x8001,
    0x7BBC, 0x7DDE, 0xAC18, 0xA940, 0x1555, 0x1E94, 0x7A50, 0x7DDE,
};

Vec D_09D635E0_stage205[8] = {
    { 8800.0f, 0.0f, 13300.0f, 0.0f },
    { 9250.0f, 0.0f, 11250.0f, 0.0f },
    { 11200.0f, 0.0f, 11300.0f, 0.0f },
    { 11000.0f, 0.0f, 14600.0f, 0.0f },
    { 10900.0f, 0.0f, 10000.0f, 0.0f },
    { 12350.0f, 0.0f, 8800.0f, 0.0f },
    { 8900.0f, 0.0f, 6600.0f, 0.0f },
    { 8800.0f, 0.0f, 10250.0f, 0.0f },
};

UnkRec10 D_09D63660_stage205 = { { 4, 8, D_09D635C0_stage205, D_09D635E0_stage205 }, 0 };

UnkRec90 D_09D63670_stage205 = {
    { { 9150.0f, -100.0f, 4500.0f, 0.0f }, { 10850.0f, 2000.0f, 15500.0f, 0.0f }, { 9150.0f, 200.0f, 4500.0f, 0.0f }, 0x3FF, 0, 0x1FFF, 0, 2, { 0 } },
    { 0 },
};
