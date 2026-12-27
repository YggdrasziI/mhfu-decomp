/* unit_09D63280: module stage024 (ULES01213), data 0x09D63280-0x09D63500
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
    Unk089BE1F0_34 unk0[3];
    u32 unk60[4]; /* zero, read by no code */
} UnkRec70;

extern Unk09A4F060_0_48 D_09D63400_stage024;
extern u32 D_09D63280_stage024[2];
extern u32 D_09D63288_stage024[12];
extern u32 D_09D632B8_stage024[24];
extern u32 D_09D63318_stage024[14];
extern Unk09A4F060_0_48_4 D_09D63398_stage024[7];
extern Unk09A4F060_0_64 D_09D633D0_stage024[2];
extern Unk09A4F060_0_64 D_09D633DC_stage024[2];
extern Unk09A4F060_0_48_4 D_09D633E8_stage024[3];

u32 D_09D63280_stage024[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage024[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D632B8_stage024[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage024[14] = {
    0x00000033, 0x46509000, 0xC2C80000, 0x4617B800,
    0x43C80000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0xC1200000, 0x4681B000,
    0x00004E39, 0x00000000,
};

UnkRec48_A D_09D63350_stage024 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage024, 0, -1, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63288_stage024, &D_09D632B8_stage024,
    &D_09D63318_stage024, 0, 0, 0x00, 0x01, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63398_stage024[7] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 2, 0x00, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
};

Unk09A4F060_0_64 D_09D633D0_stage024[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x200 },
};

Unk09A4F060_0_64 D_09D633DC_stage024[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D633E8_stage024[3] = {
    { 6, 0, 0x00, 0x00, D_09D633D0_stage024 },
    { 6, 0, 0x00, 0x01, (char *)D_09D633D0_stage024 + 6 },
    { 6, 0, 0x00, 0x02, D_09D633DC_stage024 },
};

Unk09A4F060_0_48 D_09D63400_stage024 = {
    7, 3, D_09D63398_stage024, D_09D633E8_stage024,
};

u32 D_09D6340C_stage024[1] = { 0 };

UnkRec70 D_09D63410_stage024 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 4, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
