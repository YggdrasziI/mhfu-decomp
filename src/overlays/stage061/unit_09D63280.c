/* unit_09D63280: module stage061 (ULES01213), data 0x09D63280-0x09D63580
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

extern Unk09A4F060_0_48 D_09D63440_stage061;
extern u32 D_09D63280_stage061[26];
extern u32 D_09D63330_stage061[4];
extern Unk09A4F060_0_48_4 D_09D63340_stage061[12];
extern u32 D_09D633A0_stage061[8];
extern u32 D_09D633C0_stage061[8];
extern u32 D_09D633E0_stage061[8];
extern u32 D_09D63400_stage061[8];
extern Unk09A4F060_0_48_4 D_09D63420_stage061[4];
extern Unk09A4F060_0_C D_09D639F0_stage061[];

u32 D_09D63280_stage061[26] = {
    0x0000003A, 0x45CA3000, 0xC3FA0000, 0x46769000,
    0x447A0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46121800, 0x42F00000, 0x45BD1000,
    0x00000000, 0x0000003E, 0x463AB800, 0x00000000,
    0x458DE000, 0x447A0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x464CD800, 0x00000000,
    0x46656000, 0x000098E4,
};

UnkRec48_A D_09D632E8_stage061 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage061, 0, 1, 0x0004, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63280_stage061, 0, 0, 0x00, 0x02, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63330_stage061[4] = {
    0x02000000, 0x00000000, 0x00000100, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63340_stage061[12] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x00, 0x01, 0 },
    { 6, 0, 0x80, 0x02, &D_09D63330_stage061 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 6, 0, 0x00, 0x0B, (char *)&D_09D63330_stage061 + 6 },
};

u32 D_09D633A0_stage061[8] = {
    0x00000002, 0x3EB2B8C3, 0x00000000, 0x00000000,
    0x46237000, 0xC2480000, 0x46179000, 0x00000000,
};

u32 D_09D633C0_stage061[8] = {
    0x00000002, 0x3F5F66F4, 0x00000000, 0x00000000,
    0x4657F000, 0xC2480000, 0x460AC000, 0x00000000,
};

u32 D_09D633E0_stage061[8] = {
    0x00000002, 0x40AA5819, 0x00000000, 0x00000000,
    0x45CA3000, 0xC2480000, 0x45EDD000, 0x00000000,
};

u32 D_09D63400_stage061[8] = {
    0x00000002, 0x402D22FC, 0x00000000, 0x00000000,
    0x45AF0000, 0xC2480000, 0x4618D000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63420_stage061[4] = {
    { 4, 0, 0x80, 0x00, &D_09D633A0_stage061 },
    { 4, 0, 0x80, 0x00, &D_09D633C0_stage061 },
    { 4, 0, 0x80, 0x00, &D_09D633E0_stage061 },
    { 4, 0, 0x80, 0x00, &D_09D63400_stage061 },
};

Unk09A4F060_0_48 D_09D63440_stage061 = {
    12, 4, D_09D63340_stage061, D_09D63420_stage061,
};

u32 D_09D6344C_stage061[1] = { 0 };

u32 D_09D63450_stage061[44] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x00800000, 0x00000004, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
