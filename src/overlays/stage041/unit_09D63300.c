/* unit_09D63300: module stage041 (ULES01213), data 0x09D63300-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63468_stage041;
extern u32 D_09D63300_stage041[2];
extern u32 D_09D63308_stage041[12];
extern u32 D_09D63338_stage041[24];
extern u32 D_09D63398_stage041[14];
extern Unk09A4F060_0_68 D_09D63418_stage041;
extern Unk09A4F060_0_48_4 D_09D63430_stage041[7];

u32 D_09D63300_stage041[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage041[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x46333800, 0x41A00000,
    0x46333800, 0x455AC000, 0x45610000, 0x00020001,
};

u32 D_09D63338_stage041[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3EE66666, 0x3F000000, 0x3EE66666, 0x00000000,
    0x3ECCCCCD, 0x3ED9999A, 0x3ECCCCCD, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63398_stage041[14] = {
    0x00000023, 0x463B8000, 0xC3960000, 0x45FA0000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x46067C00, 0x43848000, 0x463B8000,
    0x00006000, 0x00000000,
};

UnkRec48_A D_09D633D0_stage041 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage041, 0, -1, 0xFFFF, 0x00030002,
    0x00050004, 0x00080006, 0xFFFF, -1, &D_09D63308_stage041, &D_09D63338_stage041,
    &D_09D63398_stage041, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_68 D_09D63418_stage041 = { { 0, 0, 0.0f, 0.0f }, { 0x1FF, 128, 0.02f, 0.02f } };

Unk09A4F060_0_48_4 D_09D63430_stage041[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 7, 0, 0x80, 0x01, &D_09D63418_stage041 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
};

Unk09A4F060_0_48 D_09D63468_stage041 = {
    7, 0, D_09D63430_stage041, 0,
};

u32 D_09D63474_stage041[3] = { 0 };

Unk089BE1B0_34 D_09D63480_stage041 = { 1, { 0 }, { 10000.0f, 100.0f, 10100.0f, 0.0f }, { -0.5235988f, 0.0f, -0.2617994f, 0.0f }, { 2.0f, 1.5f, 2.0f, 0.0f }, 100, 0, 1 };

Unk089BE410_34 D_09D634D0_stage041 = { 8, { 0 }, 10, { 0 }, { 10700.0f, 120.0f, 10200.0f, 0.0f } };

Unk089BE510_34 D_09D634F0_stage041 = { { 9773.0f, -150.0f, 8030.0f, 0.0f }, { 11174.0f, 2000.0f, 10576.0f, 0.0f }, { 11100.0f, 150.0f, 9173.0f, 0.0f }, 0x800, 0, 0x400, 0, 6, { 0 } };

Unk089BE5F0_34 D_09D63540_stage041 = { 4, { 0 }, { 9773.0f, 0.0f, 9173.0f, 0.0f }, { 11174.0f, 2000.0f, 10576.0f, 0.0f }, 2048.0f, 300.0f, 1024.0f };
