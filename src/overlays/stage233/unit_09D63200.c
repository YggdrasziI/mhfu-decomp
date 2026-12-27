/* unit_09D63200: module stage233 (ULES01213), data 0x09D63200-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63508_stage233;
extern u32 D_09D63200_stage233[40];
extern u32 D_09D632F0_stage233[4];
extern Unk09A4F060_0_54 D_09D63300_stage233;
extern Unk09A4F060_0_5C D_09D63320_stage233;
extern Unk09A4F060_0_5C D_09D63340_stage233;
extern Unk09A4F060_0_48_4 D_09D63360_stage233[8];
extern Unk09A4F060_0_5C D_09D633A0_stage233;
extern Unk09A4F060_0_5C D_09D633C0_stage233;
extern Unk09A4F060_0_5C D_09D633E0_stage233[3];
extern Unk09A4F060_0_5C D_09D63440_stage233;
extern Unk09A4F060_0_5C D_09D63460_stage233;
extern Unk09A4F060_0_5C D_09D63480_stage233;
extern Unk09A4F060_0_5C D_09D634A0_stage233;
extern Unk09A4F060_0_48_4 D_09D634C0_stage233[9];
extern Unk09A4F060_0_C D_09D63A70_stage233[];

u32 D_09D63200_stage233[40] = {
    0x000000E2, 0x4670A000, 0xC2C80000, 0x46241000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45C99000, 0x00000000, 0x4600E800,
    0x0000238E, 0x000000EA, 0x46192000, 0x00000000,
    0x458CA000, 0x43FA0000, 0x43FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45E10000, 0x00000000,
    0x464CB000, 0x00006000, 0x000000EB, 0x4588E000,
    0xC2C80000, 0x46160000, 0x447A0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x462D9C00,
    0x00000000, 0x464AD000, 0x00008000, 0x00000000,
};

UnkRec50_B D_09D632A0_stage233 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63A70_stage233, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage233, 0,
        0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D632F0_stage233[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_54 D_09D63300_stage233 = { 2, { 0 }, 0x800, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63320_stage233 = { 2, { 0 }, 5.2359877f, { 0 }, { 10000.0f, 0.0f, 9500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63340_stage233 = { 2, { 0 }, 2.0943952f, { 0 }, { 8800.0f, 0.0f, 11000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63360_stage233[8] = {
    { 3, 6, 0x80, 0x00, &D_09D632F0_stage233 },
    { 2, 0, 0x00, 0x01, &D_09D63300_stage233 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 4, 0, 0x80, 0x06, &D_09D63320_stage233 },
    { 4, 0, 0x80, 0x06, &D_09D63340_stage233 },
    { 1, 0, 0x00, 0x03, 0 },
};

Unk09A4F060_0_5C D_09D633A0_stage233 = { 2, { 0 }, 2.6179938f, { 0 }, { 12000.0f, 0.0f, 7500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633C0_stage233 = { 2, { 0 }, 0.0f, { 0 }, { 13000.0f, 0.0f, 11000.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633E0_stage233[3] = {
    { 2, { 0 }, 5.2359877f, { 0 }, { 12000.0f, 0.0f, 9000.0f, 0.0f } },
    { 2, { 0 }, 1.2217306f, { 0 }, { 7500.0f, 0.0f, 7500.0f, 0.0f } },
    { 2, { 0 }, 2.6179938f, { 0 }, { 10500.0f, 0.0f, 6000.0f, 0.0f } },
};

Unk09A4F060_0_5C D_09D63440_stage233 = { 2, { 0 }, 3.4906588f, { 0 }, { 6200.0f, 0.0f, 9600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63460_stage233 = { 2, { 0 }, 2.268928f, { 0 }, { 7200.0f, 0.0f, 13300.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63480_stage233 = { 2, { 0 }, 2.6179938f, { 0 }, { 8500.0f, 0.0f, 13500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage233 = { 2, { 0 }, 0.8726647f, { 0 }, { 13700.0f, 0.0f, 11600.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D634C0_stage233[9] = {
    { 4, 0, 0x80, 0x00, &D_09D633A0_stage233 },
    { 4, 0, 0x80, 0x00, &D_09D633C0_stage233 },
    { 4, 0, 0x80, 0x00, D_09D633E0_stage233 },
    { 4, 0, 0x80, 0x02, &D_09D63440_stage233 },
    { 4, 0, 0x80, 0x02, &D_09D63460_stage233 },
    { 4, 0, 0x80, 0x02, &D_09D63480_stage233 },
    { 4, 0, 0x80, 0x02, &D_09D634A0_stage233 },
    { 4, 0, 0x80, 0x02, &D_09D634C0_stage233 },
    { 4, 0, 0x80, 0x02, &D_09D634C0_stage233[4] },
};


Unk09A4F060_0_48 D_09D63508_stage233 = {
    8, 9, D_09D63360_stage233, D_09D634C0_stage233,
};
