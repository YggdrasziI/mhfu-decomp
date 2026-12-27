/* unit_09D63200: module stage076 (ULES01213), data 0x09D63200-0x09D63600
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

typedef struct {
    Unk09A4F060_0_94 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D63520_stage076;
extern u32 D_09D63200_stage076[6];
extern u32 D_09D63218_stage076[12];
extern u32 D_09D63248_stage076[24];
extern u32 D_09D632A8_stage076[26];
extern UnkRec20_A D_09D63310_stage076[2];
extern UnkRec40_A D_09D63350_stage076[2];
extern Unk09A4F060_0_64 D_09D63418_stage076[2];
extern Unk09A4F060_0_64 D_09D63424_stage076[2];
extern UnkRec10 D_09D63430_stage076;
extern Unk09A4F060_0_48_4 D_09D63440_stage076[15];
extern Unk09A4F060_0_64 D_09D634B8_stage076[2];
extern Unk09A4F060_0_64 D_09D634C4_stage076[2];
extern Unk09A4F060_0_64 D_09D634D0_stage076[2];
extern Unk09A4F060_0_64 D_09D634DC_stage076[2];
extern Unk09A4F060_0_48_4 D_09D634E8_stage076[7];

u32 D_09D63200_stage076[6] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000081,
    0x00000020, 0x00000000,
};

u32 D_09D63218_stage076[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63248_stage076[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D632A8_stage076[26] = {
    0x000000A7, 0x460D9000, 0xC4020000, 0x4593D000,
    0x43FA0000, 0x451C4000, 0x00000000, 0x00000000,
    0x00000000, 0x465F7000, 0x00000000, 0x464B2000,
    0x0000A000, 0x0000004D, 0x462F0000, 0xC4368000,
    0x46674000, 0x43C80000, 0x451C4000, 0x00000000,
    0x00000000, 0x00000000, 0x45DCF000, 0xC30C0000,
    0x458CA000, 0x00000000,
};

UnkRec20_A D_09D63310_stage076[2] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 11200.0f, -200.0f, 14800.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 9000.0f, -200.0f, 4600.0f, 0.0f },
    },
};

UnkRec40_A D_09D63350_stage076[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9000.0f, -200.0f, 4600.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11200.0f, -200.0f, 14800.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D633D0_stage076 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63200_stage076, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63218_stage076, &D_09D63248_stage076,
    &D_09D632A8_stage076, &D_09D63310_stage076, &D_09D63350_stage076, 0x01, 0x02, 0,
    0x02, 0x02, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63418_stage076[2] = {
    { 0, 0x800, 0 },
    { 0, 0x400, 0 },
};

Unk09A4F060_0_64 D_09D63424_stage076[2] = {
    { 0, 0x200, 0 },
    { 0, 0, 0 },
};

UnkRec10 D_09D63430_stage076 = {
    {
        { 0, 255, 0, 0, 0 },
        { 0, 255, 0, 0, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63440_stage076[15] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 6, 2, 0x00, 0x01, D_09D63418_stage076 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 2, 0x00, 0x04, (char *)D_09D63418_stage076 + 6 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 6, 2, 0x00, 0x0A, D_09D63424_stage076 },
    { 1, 0, 0x00, 0x0B, 0 },
    { 18, 2, 0x00, 0x0C, D_09D63430_stage076.unk0 },
    { 18, 2, 0x00, 0x0D, (char *)D_09D63430_stage076.unk0 + 6 },
    { 1, 0, 0x00, 0x0E, 0 },
};

Unk09A4F060_0_64 D_09D634B8_stage076[2] = {
    { 0, 0, 0x400 },
    { 0, 0, 0x400 },
};

Unk09A4F060_0_64 D_09D634C4_stage076[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x400 },
};

Unk09A4F060_0_64 D_09D634D0_stage076[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x400 },
};

Unk09A4F060_0_64 D_09D634DC_stage076[2] = {
    { 0, 0x200, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D634E8_stage076[7] = {
    { 6, 0, 0x00, 0x03, D_09D634B8_stage076 },
    { 6, 0, 0x00, 0x04, (char *)D_09D634B8_stage076 + 6 },
    { 6, 0, 0x00, 0x05, D_09D634C4_stage076 },
    { 6, 0, 0x00, 0x06, (char *)D_09D634C4_stage076 + 6 },
    { 6, 0, 0x00, 0x07, D_09D634D0_stage076 },
    { 6, 0, 0x00, 0x08, (char *)D_09D634D0_stage076 + 6 },
    { 6, 2, 0x00, 0x0A, D_09D634DC_stage076 },
};

Unk09A4F060_0_48 D_09D63520_stage076 = {
    15, 7, D_09D63440_stage076, D_09D634E8_stage076,
};
