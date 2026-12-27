/* unit_09D63280: module stage213 (ULES01213), data 0x09D63280-0x09D63500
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
#include "unk_vec.h"

typedef struct {
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

typedef struct {
    Unk089BE230_34 unk0[2];
    u32 unk18[2]; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D633F8_stage213;
extern u32 D_09D63280_stage213[2];
extern u32 D_09D63288_stage213[12];
extern u32 D_09D632B8_stage213[24];
extern u32 D_09D63318_stage213[14];
extern UnkRec20_A D_09D63350_stage213[1];
extern Unk09A4F060_0_48_4 D_09D633B8_stage213[8];
extern Vec D_09D63430_stage213[3];

u32 D_09D63280_stage213[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage213[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage213[24] = {
    0x3F428F5C, 0x3F4CCCCD, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E0F5C29, 0x3E23D70A, 0x3E19999A, 0x00000000,
    0x3E4CCCCD, 0x3E6147AE, 0x3E851EB8, 0x00000000,
    0x3E0F5C29, 0x3E23D70A, 0x3E4CCCCD, 0x00000000,
};

u32 D_09D63318_stage213[14] = {
    0x000000D4, 0x4648DC00, 0xC2C80000, 0x45DF2000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x459CB800, 0x00000000, 0x46740800,
    0x00006000, 0x00000000,
};

UnkRec20_A D_09D63350_stage213[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001D,
        { 12855.0f, 3.1f, 7140.0f, 0.0f },
    },
};

UnkRec48_A D_09D63370_stage213 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage213, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage213, &D_09D632B8_stage213,
    &D_09D63318_stage213, &D_09D63350_stage213, 0, 0x00, 0x01, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633B8_stage213[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D633F8_stage213 = {
    8, 0, D_09D633B8_stage213, 0,
};

u32 D_09D63404_stage213[1] = { 0 };

UnkRec28_C D_09D63408_stage213 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0x190, 0, { 0 }, 0 },
    { 0 },
};

Vec D_09D63430_stage213[3] = {
    { 10111.0f, 100.0f, 10433.0f, 0.0f },
    { 10288.0f, 200.0f, 9726.0f, 0.0f },
    { 9635.0f, 0.0f, 9939.0f, 0.0f },
};

UnkRec20 D_09D63460_stage213 = {
    {
        { 1, { 0 }, 100, 3, { 0 }, D_09D63430_stage213 },
        { 0, { 0 }, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
