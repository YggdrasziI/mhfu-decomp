/* unit_09D63280: module stage100 (ULES01213), data 0x09D63280-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634A0_stage100;
extern u32 D_09D63280_stage100[4];
extern u32 D_09D63290_stage100[12];
extern u32 D_09D632C0_stage100[24];
extern u32 D_09D63320_stage100[40];
extern UnkRec20_A D_09D633C0_stage100[1];
extern Unk09A4F060_0_64 D_09D63428_stage100[2];
extern Unk09A4F060_0_64 D_09D63434_stage100[2];
extern UnkRec8 D_09D63440_stage100;
extern Unk09A4F060_0_48_4 D_09D63448_stage100[11];

u32 D_09D63280_stage100[4] = {
    0x00000000, 0x00000080, 0x00000081, 0x00000001,
};

u32 D_09D63290_stage100[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C0_stage100[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3ECCCCCD, 0x3ED9999A, 0x3EE66666, 0x00000000,
    0x3E99999A, 0x3EA66666, 0x3EB33333, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63320_stage100[40] = {
    0x0000005D, 0x451C4000, 0xC3FA0000, 0x45E01000,
    0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46309000, 0x44BB8000, 0x45A5A000,
    0x0000D555, 0x00000060, 0x45624000, 0xC3FA0000,
    0x464D0000, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x464B2000, 0x00000000,
    0x4627F800, 0x0000C000, 0x00000061, 0x4626B800,
    0xC3FA0000, 0x44960000, 0x44FA0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x466BF000,
    0x43B40000, 0x45DAC000, 0x0000F1C7, 0x00000000,
};

UnkRec20_A D_09D633C0_stage100[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x00000018,
        { 3516.2f, 132.8f, 14065.6f, 0.0f },
    },
};

UnkRec48_A D_09D633E0_stage100 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage100, 0, -1, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63290_stage100, &D_09D632C0_stage100,
    &D_09D63320_stage100, &D_09D633C0_stage100, 0, 0x04, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63428_stage100[2] = {
    { 8, 0x800, 0 },
    { 0, 0x400, 0 },
};

Unk09A4F060_0_64 D_09D63434_stage100[2] = {
    { 0, 0, 0x400 },
    { 0, 0, 0x100 },
};

UnkRec8 D_09D63440_stage100 = {
    { 0, 0x400, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63448_stage100[11] = {
    { 6, 6, 0x00, 0x00, D_09D63428_stage100 },
    { 6, 2, 0x00, 0x01, (char *)D_09D63428_stage100 + 6 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, D_09D63434_stage100 },
    { 6, 0, 0x00, 0x04, (char *)D_09D63434_stage100 + 6 },
    { 6, 0, 0x00, 0x05, &D_09D63440_stage100.unk0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 2, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x00, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D634A0_stage100 = {
    11, 0, D_09D63448_stage100, 0,
};

u32 D_09D634AC_stage100[1] = { 0 };

Unk089BE370_34 D_09D634B0_stage100[4] = {
    { 3, 1, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
};
