/* unit_09D63200: module stage234 (ULES01213), data 0x09D63200-0x09D63500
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

extern u32 D_09D63200_stage234[40];
extern u32 D_09D632F0_stage234[4];
extern Unk09A4F060_0_54 D_09D63300_stage234;
extern Unk09A4F060_0_5C D_09D63320_stage234;
extern Unk09A4F060_0_5C D_09D63340_stage234;
extern Unk09A4F060_0_48_4 D_09D63360_stage234[8];
extern Unk09A4F060_0_5C D_09D633A0_stage234;
extern Unk09A4F060_0_5C D_09D633C0_stage234[3];
extern Unk09A4F060_0_48_4 D_09D63420_stage234[4];
extern Unk09A4F060_0_48 D_09D63440_stage234;
extern Unk09A4F060_0_C D_09D63970_stage234[];

u32 D_09D63200_stage234[40] = {
    0x000000E1, 0x462BE000, 0xC2C80000, 0x465DE000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45FA0000, 0x00000000, 0x45BB8000,
    0x00000000, 0x000000E9, 0x45BD1000, 0xC2C80000,
    0x46561000, 0x447A0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46192000, 0x00000000,
    0x45A28000, 0x00000000, 0x000000EC, 0x462A5000,
    0x00000000, 0x45BB8000, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x460A4800,
    0x00000000, 0x46322000, 0x0000671C, 0x00000000,
};

UnkRec50_B D_09D632A0_stage234 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63970_stage234, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage234, 0,
        0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D632F0_stage234[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_54 D_09D63300_stage234 = { 2, { 0 }, 0x800, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63320_stage234 = { 2, { 0 }, 5.4977875f, { 0 }, { 9200.0f, 0.0f, 11100.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63340_stage234 = { 2, { 0 }, 3.4906588f, { 0 }, { 11400.0f, 0.0f, 9100.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63360_stage234[8] = {
    { 3, 6, 0x80, 0x00, &D_09D632F0_stage234 },
    { 2, 0, 0x00, 0x01, &D_09D63300_stage234 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 4, 0, 0x80, 0x06, &D_09D63320_stage234 },
    { 4, 0, 0x80, 0x06, &D_09D63340_stage234 },
    { 1, 0, 0x00, 0x03, 0 },
};

Unk09A4F060_0_5C D_09D633A0_stage234 = { 2, { 0 }, 0.0f, { 0 }, { 9000.0f, 0.0f, 8300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633C0_stage234[3] = {
    { 2, { 0 }, 0.0f, { 0 }, { 11111.0f, 0.0f, 12222.0f, 0.0f } },
    { 2, { 0 }, 4.363323f, { 0 }, { 7200.0f, 0.0f, 13000.0f, 0.0f } },
    { 2, { 0 }, 2.0943952f, { 0 }, { 11200.0f, 0.0f, 7300.0f, 0.0f } },
};

Unk09A4F060_0_48_4 D_09D63420_stage234[4] = {
    { 4, 0, 0x80, 0x00, &D_09D633A0_stage234 },
    { 4, 0, 0x80, 0x00, D_09D633C0_stage234 },
    { 4, 0, 0x80, 0x02, &D_09D63420_stage234 },
    { 4, 0, 0x80, 0x02, &D_09D63440_stage234 },
};

Unk09A4F060_0_48 D_09D63440_stage234 = {
    8, 4, D_09D63360_stage234, D_09D63420_stage234,
};
