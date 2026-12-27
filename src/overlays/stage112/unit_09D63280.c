/* unit_09D63280: module stage112 (ULES01213), data 0x09D63280-0x09D63600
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
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE1F0_34 unk0[4];
    u32 unk80[4]; /* zero, read by no code */
} UnkRec90;

extern Unk09A4F060_0_48 D_09D634E0_stage112;
extern u32 D_09D63280_stage112[2];
extern u32 D_09D63288_stage112[12];
extern u32 D_09D632B8_stage112[16];
extern UnkRec18_B D_09D632F8_stage112[1];
extern u32 D_09D63310_stage112[40];
extern Unk09A4F060_0_54 D_09D63400_stage112;
extern UnkRec8 D_09D63420_stage112;
extern Unk09A4F060_0_48_4 D_09D63428_stage112[10];
extern u32 D_09D63480_stage112[4];
extern u32 D_09D63490_stage112[4];
extern u32 D_09D634A0_stage112[4];
extern u32 D_09D634B0_stage112[4];
extern Unk09A4F060_0_48_4 D_09D634C0_stage112[4];

u32 D_09D63280_stage112[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage112[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x464B2000, 0x464B2000, 0x00010001,
};

u32 D_09D632B8_stage112[16] = {
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F066666, 0x3F066666, 0x3F0CCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ED9999A, 0x3EE66666, 0x00000000,
};

UnkRec18_B D_09D632F8_stage112[1] = {
    { 0x0000, 0x0019, 16350.0f, 0.0f, 9250.0f, 300.0f, 0x2F00, 0x0000 },
};

u32 D_09D63310_stage112[40] = {
    0x0000006F, 0x46723000, 0xC3A50000, 0x46827800,
    0x44960000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46688C00, 0x00000000, 0x45D64000,
    0x0000D8E4, 0x00000071, 0x46040800, 0xC3960000,
    0x45C99000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x4668D000, 0x00000000,
    0x46147000, 0x0000C000, 0x00000073, 0x462A5000,
    0x43700000, 0x4688B800, 0x44480000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x46610000,
    0xC3200000, 0x460CA000, 0x0000C71C, 0x00000000,
};

UnkRec50_B D_09D633B0_stage112 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage112, &D_09D632F8_stage112,
        2, 0x0000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 5, &D_09D63288_stage112,
        &D_09D632B8_stage112, &D_09D63310_stage112, 0, 0, 0x00, 0x03, 1, 0x00, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63400_stage112 = { 2, { 0 }, 0x2000, { 0 }, { 10700.0f, 0.0f, 9600.0f, 0.0f } };

UnkRec8 D_09D63420_stage112 = {
    { 0, 0x100, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63428_stage112[10] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 2, 0, 0x00, 0x03, &D_09D63400_stage112 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0xA0, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 6, 0, 0x00, 0x09, &D_09D63420_stage112.unk0 },
};

u32 D_09D63478_stage112[2] = {
    0x00000000, 0x00000000,
};

u32 D_09D63480_stage112[4] = {
    0x462F0000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D63490_stage112[4] = {
    0x464CB000, 0x00000000, 0x461C4000, 0x00000000,
};

u32 D_09D634A0_stage112[4] = {
    0x462D7000, 0x00000000, 0x463B8000, 0x00000000,
};

u32 D_09D634B0_stage112[4] = {
    0x464CB000, 0x00000000, 0x463B8000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634C0_stage112[4] = {
    { 3, 0, 0x80, 0x01, &D_09D63480_stage112 },
    { 3, 0, 0x80, 0x01, &D_09D63490_stage112 },
    { 3, 0, 0x80, 0x01, &D_09D634A0_stage112 },
    { 3, 0, 0x80, 0x01, &D_09D634B0_stage112 },
};

Unk09A4F060_0_48 D_09D634E0_stage112 = {
    10, 4, D_09D63428_stage112, D_09D634C0_stage112,
};

u32 D_09D634EC_stage112[1] = { 0 };

UnkRec90 D_09D634F0_stage112 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
