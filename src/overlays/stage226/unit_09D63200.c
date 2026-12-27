/* unit_09D63200: module stage226 (ULES01213), data 0x09D63200-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63570_stage226;
extern u32 D_09D63200_stage226[40];
extern Unk09A4F060_0_54 D_09D632F0_stage226;
extern Unk09A4F060_0_48_4 D_09D63310_stage226[6];
extern Unk09A4F060_0_5C D_09D63340_stage226;
extern Unk09A4F060_0_5C D_09D63360_stage226;
extern Unk09A4F060_0_5C D_09D63380_stage226;
extern Unk09A4F060_0_5C D_09D633A0_stage226;
extern Unk09A4F060_0_5C D_09D633C0_stage226;
extern Unk09A4F060_0_5C D_09D633E0_stage226;
extern Unk09A4F060_0_5C D_09D63400_stage226;
extern Unk09A4F060_0_5C D_09D63420_stage226;
extern Unk09A4F060_0_5C D_09D63440_stage226;
extern Unk09A4F060_0_5C D_09D63460_stage226;
extern Unk09A4F060_0_5C D_09D63480_stage226;
extern Unk09A4F060_0_5C D_09D634A0_stage226;
extern Unk09A4F060_0_5C D_09D634C0_stage226;
extern Unk09A4F060_0_5C D_09D634E0_stage226;
extern Unk09A4F060_0_48_4 D_09D63500_stage226[14];
extern Unk09A4F060_0_C D_09D63A70_stage226[];

u32 D_09D63200_stage226[40] = {
    0x000000E6, 0x465EA800, 0x00000000, 0x4656B000,
    0x43FA0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x45CE6800, 0x00000000, 0x46127400,
    0x0000238E, 0x000000E7, 0x45AF0000, 0xC2C80000,
    0x464B2000, 0x442F0000, 0x442F0000, 0x00000000,
    0x00000000, 0x00000000, 0x4614EC00, 0x00000000,
    0x45B20800, 0x00000AAB, 0x000000E9, 0x45B22000,
    0xC2C80000, 0x45EF1000, 0x442F0000, 0x442F0000,
    0x00000000, 0x00000000, 0x00000000, 0x465AC000,
    0x00000000, 0x46241000, 0x0000C000, 0x00000000,
};

UnkRec50_B D_09D632A0_stage226 = {
    {
        0x00000000, 0x00000000, 0x00000000, &D_09D63A70_stage226, 0, -1, 0xFFFF,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63200_stage226, 0,
        0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D632F0_stage226 = { 2, { 0 }, 0x1000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63310_stage226[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D632F0_stage226 },
    { 1, 0, 0xC0, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x00, 0x05, 0 },
};

Unk09A4F060_0_5C D_09D63340_stage226 = { 2, { 0 }, 0.0f, { 0 }, { 10100.0f, 0.0f, 13400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63360_stage226 = { 2, { 0 }, -0.9424779f, { 0 }, { 12500.0f, 0.0f, 8340.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63380_stage226 = { 2, { 0 }, 0.0f, { 0 }, { 8100.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633A0_stage226 = { 2, { 0 }, 1.3962635f, { 0 }, { 6470.0f, 0.0f, 9500.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633C0_stage226 = { 2, { 0 }, 0.296706f, { 0 }, { 7040.0f, 0.0f, 11600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D633E0_stage226 = { 2, { 0 }, 0.0f, { 0 }, { 9500.0f, 0.0f, 12600.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63400_stage226 = { 2, { 0 }, 2.0943952f, { 0 }, { 12000.0f, 0.0f, 9940.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63420_stage226 = { 2, { 0 }, 3.4906588f, { 0 }, { 7900.0f, 0.0f, 10200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63440_stage226 = { 2, { 0 }, 0.0f, { 0 }, { 7560.0f, 0.0f, 12800.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63460_stage226 = { 2, { 0 }, 0.0f, { 0 }, { 12800.0f, 0.0f, 13360.0f, 0.0f } };

Unk09A4F060_0_5C D_09D63480_stage226 = { 2, { 0 }, 1.8849558f, { 0 }, { 13350.0f, 0.0f, 11200.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634A0_stage226 = { 2, { 0 }, 3.5953784f, { 0 }, { 9090.0f, 0.0f, 7720.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634C0_stage226 = { 2, { 0 }, 5.2359877f, { 0 }, { 6000.0f, 0.0f, 8740.0f, 0.0f } };

Unk09A4F060_0_5C D_09D634E0_stage226 = { 2, { 0 }, 4.712389f, { 0 }, { 6000.0f, 0.0f, 11600.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63500_stage226[14] = {
    { 4, 0, 0x80, 0x00, &D_09D63340_stage226 },
    { 4, 0, 0x80, 0x00, &D_09D63360_stage226 },
    { 4, 0, 0x80, 0x00, &D_09D63380_stage226 },
    { 4, 0, 0x80, 0x00, &D_09D633A0_stage226 },
    { 4, 0, 0x80, 0x00, &D_09D633C0_stage226 },
    { 4, 0, 0x80, 0x01, &D_09D633E0_stage226 },
    { 4, 0, 0x80, 0x01, &D_09D63400_stage226 },
    { 4, 0, 0x80, 0x01, &D_09D63420_stage226 },
    { 4, 0, 0x80, 0x02, &D_09D63440_stage226 },
    { 4, 0, 0x80, 0x02, &D_09D63460_stage226 },
    { 4, 0, 0x80, 0x02, &D_09D63480_stage226 },
    { 4, 0, 0x80, 0x02, &D_09D634A0_stage226 },
    { 4, 0, 0x80, 0x02, &D_09D634C0_stage226 },
    { 4, 0, 0x80, 0x02, &D_09D634E0_stage226 },
};

Unk09A4F060_0_48 D_09D63570_stage226 = {
    6, 14, D_09D63310_stage226, D_09D63500_stage226,
};
