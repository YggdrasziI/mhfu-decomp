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
#include "unk_effects.h"

typedef struct {
    Unk09A4F060_0_64 unk0;
    u16 unk6; /* zero, read by no code */
} UnkRec8;

extern Unk09A4F060_0_48 D_09D63538_stage266;
extern u32 D_09D63300_stage266[4];
extern u32 D_09D63310_stage266[12];
extern u32 D_09D63340_stage266[24];
extern u32 D_09D633A0_stage266[16];
extern UnkRec20_A D_09D633E0_stage266[1];
extern Unk09A4F060_0_64 D_09D63448_stage266[4];
extern Unk09A4F060_0_54 D_09D63460_stage266;
extern Unk09A4F060_0_48_4 D_09D63480_stage266[20];
extern UnkRec8 D_09D63520_stage266;
extern Unk09A4F060_0_48_4 D_09D63528_stage266[2];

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

Unk09A4F060_0_64 D_09D63448_stage266[4] = {
    { 0, 0xBB8, 0 },
    { 0, 0xBB8, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_54 D_09D63460_stage266 = { 2, { 0 }, 0x2000, { 0 }, { 12500.0f, 0.0f, 12500.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63480_stage266[20] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 2, 2, 0x00, 0x03, &D_09D63460_stage266 },
    { 6, 2, 0x00, 0x04, D_09D63448_stage266 },
    { 6, 2, 0x00, 0x05, (char *)D_09D63448_stage266 + 6 },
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

UnkRec8 D_09D63520_stage266 = {
    { 0, 0x200, 0 },
    0,
};

Unk09A4F060_0_48_4 D_09D63528_stage266[2] = {
    { 1, 0, 0x80, 0x07, 0 },
    { 6, 0, 0x80, 0x08, &D_09D63520_stage266.unk0 },
};

Unk09A4F060_0_48 D_09D63538_stage266 = {
    20, 2, D_09D63480_stage266, D_09D63528_stage266,
};

u32 D_09D63544_stage266[3] = { 0 };

Unk089BE410_34 D_09D63550_stage266 = { 4, { 0 }, 10, { 0 }, { 7379.0f, 70.0f, 11113.0f, 0.0f } };

Unk089BE690_34 D_09D63570_stage266 = { 5, { 0 }, { 10300.0f, 50.0f, 8700.0f, 0.0f }, { 2400.0f, 1000.0f, 1000.0f, 0.0f } };

Unk089BE690_34 D_09D635A0_stage266[2] = {
    { 5, { 0 }, { 7900.0f, 50.0f, 13000.0f, 0.0f }, { 6300.0f, 1000.0f, 1000.0f, 0.0f } },
    { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
};
