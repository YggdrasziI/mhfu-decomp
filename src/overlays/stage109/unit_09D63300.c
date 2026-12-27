/* unit_09D63300: module stage109 (ULES01213), data 0x09D63300-0x09D63600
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
    Unk089BE370_34 unk0[3];
    u32 unk3C[3]; /* zero, read by no code */
} UnkRec48;

extern Unk09A4F060_0_48 D_09D63520_stage109;
extern u32 D_09D63300_stage109[4];
extern u32 D_09D63310_stage109[12];
extern u32 D_09D63340_stage109[24];
extern u32 D_09D633A0_stage109[40];
extern UnkRec20_A D_09D63440_stage109[1];
extern Unk09A4F060_0_64 D_09D634A8_stage109[2];
extern Unk09A4F060_0_64 D_09D634B4_stage109[2];
extern UnkRec8 D_09D634C0_stage109;
extern Unk09A4F060_0_48_4 D_09D634C8_stage109[11];

u32 D_09D63300_stage109[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
};

u32 D_09D63310_stage109[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63340_stage109[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3ECCCCCD, 0x00000000,
    0x3E4CCCCD, 0x3E99999A, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D633A0_stage109[40] = {
    0x00000066, 0x451C4000, 0xC3FA0000, 0x45E01000,
    0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46309000, 0x44BB8000, 0x45A5A000,
    0x0000D555, 0x00000069, 0x45624000, 0xC3FA0000,
    0x464D0000, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x464B2000, 0x00000000,
    0x4627F800, 0x0000C000, 0x0000006A, 0x4626B800,
    0xC3FA0000, 0x44960000, 0x44FA0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x466BF000,
    0x43B40000, 0x45DAC000, 0x0000F1C7, 0x00000000,
};

UnkRec20_A D_09D63440_stage109[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x00000018,
        { 3516.2f, 132.8f, 14065.6f, 0.0f },
    },
};

UnkRec48_A D_09D63460_stage109 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage109, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63310_stage109, &D_09D63340_stage109,
    &D_09D633A0_stage109, &D_09D63440_stage109, 0, 0x04, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D634A8_stage109[2] = {
    { 8, 0x800, 0 },
    { 0, 0x400, 0 },
};

Unk09A4F060_0_64 D_09D634B4_stage109[2] = {
    { 0, 0, 0x400 },
    { 0, 0, 0x100 },
};

UnkRec8 D_09D634C0_stage109 = {
    { 0, 0x400, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D634C8_stage109[11] = {
    { 6, 6, 0x00, 0x00, D_09D634A8_stage109 },
    { 6, 2, 0x00, 0x01, (char *)D_09D634A8_stage109 + 6 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, D_09D634B4_stage109 },
    { 6, 0, 0x00, 0x04, (char *)D_09D634B4_stage109 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D634C0_stage109.unk0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 2, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x00, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D63520_stage109 = {
    11, 0, D_09D634C8_stage109, 0,
};

u32 D_09D6352C_stage109[1] = { 0 };

u32 D_09D63530_stage109[2] = {
    0x000080FF, 0x00000000,
};

UnkRec48 D_09D63538_stage109 = {
    {
        { 3, 1, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    { 0 },
};
