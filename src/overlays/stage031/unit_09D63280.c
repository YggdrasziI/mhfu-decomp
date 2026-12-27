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

extern Unk09A4F060_0_48 D_09D633A0_stage031;
extern u32 D_09D63280_stage031[26];
extern u32 D_09D63330_stage031[8];
extern u32 D_09D63350_stage031[8];
extern Unk09A4F060_0_48_4 D_09D63370_stage031[6];
extern u32 D_09D63400_stage031[32];
extern char D_09D638F0_stage031[];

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

u32 D_09D63330_stage031[8] = {
    0x00000002, 0x00001000, 0x00000000, 0x00000000,
    0x4620F000, 0x00000000, 0x46480000, 0x00000000,
};

u32 D_09D63350_stage031[8] = {
    0x00000002, 0x00000800, 0x00000000, 0x00000000,
    0x4681B000, 0x00000000, 0x45C1C000, 0x00000000,
};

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

u32 D_09D633B0_stage031[20] = {
    0x00080000, 0x00000000, 0x00000000, 0x477FFF00,
    0x477FFF00, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63400_stage031[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843490, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843490, 0x24A530B8, 0x0E2430B6, 0x24C63480,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63400_stage031, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
