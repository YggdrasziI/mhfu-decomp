/* unit_09D63280: module stage031 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D633A0_stage031;
extern u32 D_09D63280_stage031[26];
extern Unk09A4F060_0_54 D_09D63330_stage031;
extern Unk09A4F060_0_54 D_09D63350_stage031;
extern Unk09A4F060_0_48_4 D_09D63370_stage031[6];
extern Unk09A4F060_0_C D_09D638F0_stage031[];

u32 D_09D63280_stage031[26] = {
    0x0000000A, 0x466A6000, 0x41C80000, 0x464A5800,
    0x43480000, 0x43480000, 0x00000000, 0x00000000,
    0x00000000, 0x458CA000, 0xBFE66666, 0x45DAC000,
    0x00004000, 0x0000000C, 0x461EE800, 0x41C80000,
    0x46192000, 0x43480000, 0x43480000, 0x00000000,
    0x00000000, 0x00000000, 0x45ED8000, 0x44D48000,
    0x46354000, 0x0000C000,
};

UnkRec48_A D_09D632E8_stage031 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D638F0_stage031, 0, -1, 0x0000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage031, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_54 D_09D63330_stage031 = { 2, { 0 }, 0x1000, { 0 }, { 10300.0f, 0.0f, 12800.0f, 0.0f } };

Unk09A4F060_0_54 D_09D63350_stage031 = { 2, { 0 }, 0x800, { 0 }, { 16600.0f, 0.0f, 6200.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63370_stage031[6] = {
    { 1, 6, 0x00, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 2, 0, 0x00, 0x02, &D_09D63330_stage031 },
    { 1, 0, 0x80, 0x03, 0 },
    { 2, 0, 0x00, 0x04, &D_09D63350_stage031 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D633A0_stage031 = {
    6, 0, D_09D63370_stage031, 0,
};

u32 D_09D633AC_stage031[1] = { 0 };

Unk089BE370_34 D_09D633B0_stage031[4] = {
    { 0, 8, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
};
