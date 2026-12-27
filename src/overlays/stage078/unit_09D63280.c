/* unit_09D63280: module stage078 (ULES01213), data 0x09D63280-0x09D63700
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
#include "unk_vec.h"

typedef struct {
    Unk09A4F060_0_94 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10;

typedef struct {
    Unk089BE370_34 unk0;
    u32 unk14[3]; /* zero, read by no code */
} UnkRec20;

extern Unk09A4F060_0_48 D_09D635A0_stage078;
extern u32 D_09D63280_stage078[6];
extern u32 D_09D63298_stage078[12];
extern u32 D_09D632C8_stage078[24];
extern u32 D_09D63328_stage078[26];
extern UnkRec20_A D_09D63390_stage078[2];
extern UnkRec40_A D_09D633D0_stage078[2];
extern Unk09A4F060_0_64 D_09D63498_stage078[2];
extern Unk09A4F060_0_64 D_09D634A4_stage078[2];
extern UnkRec10 D_09D634B0_stage078;
extern Unk09A4F060_0_48_4 D_09D634C0_stage078[15];
extern Unk09A4F060_0_64 D_09D63538_stage078[2];
extern Unk09A4F060_0_64 D_09D63544_stage078[2];
extern Unk09A4F060_0_64 D_09D63550_stage078[2];
extern Unk09A4F060_0_64 D_09D6355C_stage078[2];
extern Unk09A4F060_0_48_4 D_09D63568_stage078[7];
extern Vec D_09D635D0_stage078[5];

u32 D_09D63280_stage078[6] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000081,
    0x00000020, 0x00000000,
};

u32 D_09D63298_stage078[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C8_stage078[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63328_stage078[26] = {
    0x00000040, 0x460D9000, 0xC4020000, 0x4593D000,
    0x43FA0000, 0x451C4000, 0x00000000, 0x00000000,
    0x00000000, 0x465F7000, 0x00000000, 0x464B2000,
    0x0000A000, 0x0000004F, 0x462F0000, 0xC4368000,
    0x46674000, 0x43C80000, 0x451C4000, 0x00000000,
    0x00000000, 0x00000000, 0x45DCF000, 0xC2B40000,
    0x458CA000, 0x00000000,
};

UnkRec20_A D_09D63390_stage078[2] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 11200.0f, -200.0f, 14800.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 9000.0f, -200.0f, 4600.0f, 0.0f },
    },
};

UnkRec40_A D_09D633D0_stage078[2] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9000.0f, -200.0f, 4600.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 11200.0f, -200.0f, 14800.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63450_stage078 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage078, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63298_stage078, &D_09D632C8_stage078,
    &D_09D63328_stage078, &D_09D63390_stage078, &D_09D633D0_stage078, 0x01, 0x02, 0,
    0x02, 0x02, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63498_stage078[2] = {
    { 0, 0x800, 0 },
    { 0, 0x400, 0 },
};

Unk09A4F060_0_64 D_09D634A4_stage078[2] = {
    { 0, 0x200, 0 },
    { 0, 0, 0 },
};

UnkRec10 D_09D634B0_stage078 = {
    {
        { 0, 255, 0, 0, 0 },
        { 0, 255, 0, 0, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D634C0_stage078[15] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 6, 2, 0x00, 0x01, D_09D63498_stage078 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 2, 0x00, 0x04, (char *)D_09D63498_stage078 + 6 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 6, 2, 0x00, 0x0A, D_09D634A4_stage078 },
    { 1, 0, 0x00, 0x0B, 0 },
    { 18, 2, 0x00, 0x0C, D_09D634B0_stage078.unk0 },
    { 18, 2, 0x00, 0x0D, (char *)D_09D634B0_stage078.unk0 + 6 },
    { 1, 0, 0x00, 0x0E, 0 },
};

Unk09A4F060_0_64 D_09D63538_stage078[2] = {
    { 0, 0, 0x400 },
    { 0, 0, 0x400 },
};

Unk09A4F060_0_64 D_09D63544_stage078[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x400 },
};

Unk09A4F060_0_64 D_09D63550_stage078[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x400 },
};

Unk09A4F060_0_64 D_09D6355C_stage078[2] = {
    { 0, 0x200, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D63568_stage078[7] = {
    { 6, 0, 0x00, 0x03, D_09D63538_stage078 },
    { 6, 0, 0x00, 0x04, (char *)D_09D63538_stage078 + 6 },
    { 6, 0, 0x00, 0x05, D_09D63544_stage078 },
    { 6, 0, 0x00, 0x06, (char *)D_09D63544_stage078 + 6 },
    { 6, 0, 0x00, 0x07, D_09D63550_stage078 },
    { 6, 0, 0x00, 0x08, (char *)D_09D63550_stage078 + 6 },
    { 6, 2, 0x00, 0x0A, D_09D6355C_stage078 },
};

Unk09A4F060_0_48 D_09D635A0_stage078 = {
    15, 7, D_09D634C0_stage078, D_09D63568_stage078,
};

u32 D_09D635AC_stage078[1] = { 0 };

UnkRec20 D_09D635B0_stage078 = {
    { 11, 11, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0 },
};

Vec D_09D635D0_stage078[5] = {
    { 12617.0f, -90.0f, 11060.0f, 0.0f },
    { 8440.0f, -90.0f, 6880.0f, 0.0f },
    { 9630.0f, -90.0f, 8697.0f, 0.0f },
    { 10280.0f, -90.0f, 10816.0f, 0.0f },
    { 13060.0f, -90.0f, 6962.0f, 0.0f },
};

Unk089BE550_34 D_09D63620_stage078[8] = {
    { 0, 0, 5, D_09D635D0_stage078 },
    { 0, 0, 0, 0 },
    { 0, 0, 0, 0 },
    { 0, 0, 0, 0 },
    { 0, 0, 0, 0 },
    { 0, 0, 0, 0 },
    { 0, 0, 0, 0 },
    { 0, 0, 0, 0 },
};
