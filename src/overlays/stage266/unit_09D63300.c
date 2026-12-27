/* unit_09D63300: module stage266 (ULES01213), data 0x09D63300-0x09D63680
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

extern Unk09A4F060_0_48 D_09D63538_stage266;
extern u32 D_09D63300_stage266[4];
extern u32 D_09D63310_stage266[12];
extern u32 D_09D63340_stage266[24];
extern u32 D_09D633A0_stage266[16];
extern UnkRec20_A D_09D633E0_stage266[1];
extern u32 D_09D63448_stage266[6];
extern u32 D_09D63460_stage266[8];
extern Unk09A4F060_0_48_4 D_09D63480_stage266[20];
extern u32 D_09D63520_stage266[2];
extern Unk09A4F060_0_48_4 D_09D63528_stage266[2];
extern u32 D_09D63600_stage266[32];

u32 D_09D63300_stage266[4] = {
    0x00000000, 0x00000001, 0x00000020, 0x00000000,
};

u32 D_09D63310_stage266[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63340_stage266[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D633A0_stage266[16] = {
    0x00000108, 0x46160000, 0xC5C80000, 0x462F0000,
    0x44480000, 0x45B86000, 0x00000000, 0x00000000,
    0x00000000, 0x4622D000, 0xBF800000, 0x460EF800,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D633E0_stage266[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x00000018,
        { 11000.0f, 0.0f, 11500.0f, 0.0f },
    },
};

UnkRec48_A D_09D63400_stage266 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage266, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 6, &D_09D63310_stage266, &D_09D63340_stage266,
    &D_09D633A0_stage266, &D_09D633E0_stage266, 0, 0x00, 0x01, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63448_stage266[6] = {
    0x0BB80000, 0x00000000, 0x00000BB8, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D63460_stage266[8] = {
    0x00000002, 0x00002000, 0x00000000, 0x00000000,
    0x46435000, 0x00000000, 0x46435000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63480_stage266[20] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 2, 2, 0x00, 0x03, &D_09D63460_stage266 },
    { 6, 2, 0x00, 0x04, &D_09D63448_stage266 },
    { 6, 2, 0x00, 0x05, (char *)&D_09D63448_stage266 + 6 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 1, 0, 0x80, 0x0B, 0 },
    { 1, 2, 0x00, 0x0C, 0 },
    { 1, 2, 0x00, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
    { 1, 0, 0x80, 0x11, 0 },
    { 1, 0, 0x80, 0x12, 0 },
    { 1, 0, 0x80, 0x13, 0 },
};

u32 D_09D63520_stage266[2] = {
    0x02000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63528_stage266[2] = {
    { 1, 0, 0x80, 0x07, 0 },
    { 6, 0, 0x80, 0x08, &D_09D63520_stage266 },
};

Unk09A4F060_0_48 D_09D63538_stage266 = {
    20, 2, D_09D63480_stage266, D_09D63528_stage266,
};

u32 D_09D63544_stage266[3] = { 0 };

u32 D_09D63550_stage266[8] = {
    0x000A0004, 0x00000000, 0x00000000, 0x00000000,
    0x45E69800, 0x428C0000, 0x462DA400, 0x00000000,
};

u32 D_09D63570_stage266[12] = {
    0x00000005, 0x00000000, 0x00000000, 0x00000000,
    0x4620F000, 0x42480000, 0x4607F000, 0x00000000,
    0x45160000, 0x447A0000, 0x447A0000, 0x00000000,
};

u32 D_09D635A0_stage266[24] = {
    0x00000005, 0x00000000, 0x00000000, 0x00000000,
    0x45F6E000, 0x42480000, 0x464B2000, 0x00000000,
    0x45C4E000, 0x447A0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63600_stage266[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843690, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843690, 0x24A530B8, 0x0E2430B6, 0x24C63680,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63600_stage266, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
