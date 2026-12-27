/* unit_09D63280: module stage069 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk089BE370_34 unk0;
    u32 unk14[3]; /* zero, read by no code */
} UnkRec20;

typedef struct {
    Unk089BE530_34 unk0[10];
    u32 unk78[2]; /* zero, read by no code */
} UnkRec80;

extern Unk09A4F060_0_48 D_09D63368_stage069;
extern u32 D_09D63280_stage069[26];
extern u32 D_09D63330_stage069[4];
extern Unk09A4F060_0_48_4 D_09D63340_stage069[5];
extern Unk089BE530_34_8 D_09D63440_stage069[2];
extern Unk09A4F060_0_C D_09D639F0_stage069[];

u32 D_09D63280_stage069[26] = {
    0x00000044, 0x46347800, 0xC43B8000, 0x464FD000,
    0x43C80000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46192000, 0xC1F00000, 0x45AB9000,
    0x00000000, 0x00000049, 0x46034000, 0xC43B8000,
    0x45929000, 0x43C80000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46403000, 0xC1F00000,
    0x4607F000, 0x0000C000,
};

UnkRec48_A D_09D632E8_stage069 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage069, 0, 4, 0x0003, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage069, 0, 0, 0x03, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63330_stage069[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63340_stage069[5] = {
    { 3, 4, 0x80, 0x00, &D_09D63330_stage069 },
    { 1, 0, 0x00, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
};

Unk09A4F060_0_48 D_09D63368_stage069 = {
    5, 0, D_09D63340_stage069, 0,
};

u32 D_09D63374_stage069[3] = { 0 };

Unk089BE1B0_34 D_09D63380_stage069 = { 1, { 0 }, { 7750.0f, 0.0f, 9167.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 100, 0, 0 };

Unk089BE1B0_34 D_09D633D0_stage069 = { 1, { 0 }, { 10690.0f, 0.0f, 9740.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 100, 0, 0 };

UnkRec20 D_09D63420_stage069 = {
    { 3, 3, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0 },
};

Unk089BE530_34_8 D_09D63440_stage069[2] = {
    { { 9850.0f, 0.0f, 8370.0f, 0.0f }, 5290000.0f },
    { { 10900.0f, 0.0f, 9780.0f, 0.0f }, 5290000.0f },
};

UnkRec80 D_09D63480_stage069 = {
    {
        { 2, 1, 2, { 0 }, D_09D63440_stage069 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
        { 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
