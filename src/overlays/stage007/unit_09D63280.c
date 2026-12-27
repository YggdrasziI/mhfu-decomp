/* unit_09D63280: module stage007 (ULES01213), data 0x09D63280-0x09D63500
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
    Unk089BE1F0_34 unk0[2];
    u32 unk40[4]; /* zero, read by no code */
} UnkRec50;

extern Unk09A4F060_0_48 D_09D63420_stage007;
extern u32 D_09D63280_stage007[2];
extern u32 D_09D63288_stage007[12];
extern u32 D_09D632B8_stage007[24];
extern u32 D_09D63318_stage007[14];
extern Unk09A4F060_0_48_4 D_09D63398_stage007[6];
extern Unk09A4F060_0_54 D_09D633D0_stage007;
extern Unk09A4F060_0_54 D_09D633F0_stage007;
extern Unk09A4F060_0_48_4 D_09D63410_stage007[2];

u32 D_09D63280_stage007[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage007[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage007[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage007[14] = {
    0x00000091, 0x46509000, 0xC2C80000, 0x4617B800,
    0x43C80000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x00000000, 0x4681B000,
    0x00004E39, 0x00000000,
};

UnkRec48_A D_09D63350_stage007 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage007, 0, -1, 0x0001, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63288_stage007, &D_09D632B8_stage007,
    &D_09D63318_stage007, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63398_stage007[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x05, 0 },
};

u32 D_09D633C8_stage007[2] = {
    0x00000000, 0x00000000,
};

Unk09A4F060_0_54 D_09D633D0_stage007 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_54 D_09D633F0_stage007 = { 2, { 0 }, 0x800, { 0 }, { 9500.0f, 0.0f, 13180.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63410_stage007[2] = {
    { 2, 0, 0x00, 0x00, &D_09D633D0_stage007 },
    { 2, 0, 0x80, 0x02, &D_09D633F0_stage007 },
};

Unk09A4F060_0_48 D_09D63420_stage007 = {
    6, 2, D_09D63398_stage007, D_09D63410_stage007,
};

u32 D_09D6342C_stage007[1] = { 0 };

UnkRec50 D_09D63430_stage007 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 0.7f, 1, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
