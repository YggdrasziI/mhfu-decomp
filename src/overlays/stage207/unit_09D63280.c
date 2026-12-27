/* unit_09D63280: module stage207 (ULES01213), data 0x09D63280-0x09D63500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

typedef struct {
    Unk089BE1F0_34 unk0[3];
    u32 unk60[2]; /* zero, read by no code */
} UnkRec68;

extern Unk09A4F060_0_48 D_09D63408_stage207;
extern u32 D_09D63280_stage207[28];
extern UnkRec20_A D_09D632F0_stage207[1];
extern UnkRec40_A D_09D63310_stage207[1];
extern Unk09A4F060_0_54 D_09D633A0_stage207;
extern UnkRec8 D_09D633C0_stage207;
extern Unk09A4F060_0_48_4 D_09D633C8_stage207[8];
extern Unk09A4F060_0_C D_09D63970_stage207[];

u32 D_09D63280_stage207[28] = {
    0x000000CB, 0x4644E000, 0x00000000, 0x462BE000,
    0x43AF0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45AF5000, 0x00000000, 0x460BEC00,
    0x00004000, 0x000000CE, 0x460D9000, 0x00000000,
    0x45E10000, 0x43960000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x460E3000, 0x00000000,
    0x464B2000, 0x00008000, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D632F0_stage207[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001C,
        { 9060.0f, 0.0f, 7200.0f, 0.0f },
    },
};

UnkRec40_A D_09D63310_stage207[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9060.0f, 0.0f, 7200.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000009,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec50_B D_09D63350_stage207 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63970_stage207, 0, 0, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage207,
        &D_09D632F0_stage207, &D_09D63310_stage207, 0x00, 0x02, 0, 0x01, 0x01,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D633A0_stage207 = { 2, { 0 }, 0x4000, { 0 }, { 9720.0f, 0.0f, 9300.0f, 0.0f } };

UnkRec8 D_09D633C0_stage207 = {
    { 0, 0x100, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D633C8_stage207[8] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 2, 0, 0x00, 0x02, &D_09D633A0_stage207 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 6, 0, 0x00, 0x07, &D_09D633C0_stage207.unk0 },
};

Unk09A4F060_0_48 D_09D63408_stage207 = {
    8, 0, D_09D633C8_stage207, 0,
};

u32 D_09D63414_stage207[1] = { 0 };

UnkRec68 D_09D63418_stage207 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
