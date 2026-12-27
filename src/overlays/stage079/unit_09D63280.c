/* unit_09D63280: module stage079 (ULES01213), data 0x09D63280-0x09D63680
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
    Unk09A4F060_0_64 unk0[2];
    u32 unkC; /* zero, read by no code */
} UnkRec10_C;

typedef struct {
    Unk089BE370_34 unk0;
    u32 unk14[3]; /* zero, read by no code */
} UnkRec20;

typedef struct {
    Unk089BE550_34 unk0[5];
    u32 unk3C; /* zero, read by no code */
} UnkRec40_D;

extern Unk09A4F060_0_48 D_09D63530_stage079;
extern u32 D_09D63280_stage079[4];
extern u32 D_09D63290_stage079[12];
extern u32 D_09D632C0_stage079[24];
extern u32 D_09D63320_stage079[28];
extern UnkRec20_A D_09D63390_stage079[1];
extern UnkRec40_A D_09D633B0_stage079[1];
extern Unk09A4F060_0_64 D_09D63438_stage079[2];
extern Unk09A4F060_0_64 D_09D63444_stage079[2];
extern UnkRec10 D_09D63450_stage079;
extern Unk09A4F060_0_48_4 D_09D63460_stage079[15];
extern Unk09A4F060_0_64 D_09D634D8_stage079[2];
extern Unk09A4F060_0_64 D_09D634E4_stage079[2];
extern UnkRec10_C D_09D634F0_stage079;
extern Unk09A4F060_0_48_4 D_09D63500_stage079[6];
extern Vec D_09D63560_stage079[6];

u32 D_09D63280_stage079[4] = {
    0x00000000, 0x00000020, 0x00000001, 0x00000080,
};

u32 D_09D63290_stage079[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632C0_stage079[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
};

u32 D_09D63320_stage079[28] = {
    0x0000003E, 0x46031800, 0xC3B90000, 0x46432800,
    0x44160000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x46548000, 0x00000000, 0x4601B000,
    0x0000EAAB, 0x0000004E, 0x45DED000, 0xC35C0000,
    0x454BC000, 0x43C80000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x462EB000, 0xC2B40000,
    0x465DE000, 0x00008000, 0x00000000, 0x00000000,
};

UnkRec20_A D_09D63390_stage079[1] = {
    {
        0x00000000, 0x00000006, 0x0000007A, 0x0000001C,
        { 7100.0f, -200.0f, 3800.0f, 0.0f },
    },
};

UnkRec40_A D_09D633B0_stage079[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 7130.0f, -220.0f, 3260.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000001,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D633F0_stage079 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage079, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 10, &D_09D63290_stage079, &D_09D632C0_stage079,
    &D_09D63320_stage079, &D_09D63390_stage079, &D_09D633B0_stage079, 0x01, 0x02, 0,
    0x01, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63438_stage079[2] = {
    { 0, 0x800, 0 },
    { 0, 0x200, 0 },
};

Unk09A4F060_0_64 D_09D63444_stage079[2] = {
    { 0, 0x200, 0 },
    { 0, 0x200, 0 },
};

UnkRec10 D_09D63450_stage079 = {
    {
        { 0, 255, 0, 0, 0 },
        { 0, 255, 0, 0, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63460_stage079[15] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 6, 0, 0x00, 0x01, D_09D63438_stage079 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 2, 0x00, 0x04, (char *)D_09D63438_stage079 + 6 },
    { 1, 0, 0x80, 0x05, 0 },
    { 6, 2, 0x00, 0x06, D_09D63444_stage079 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x08, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
    { 18, 0, 0x00, 0x0B, D_09D63450_stage079.unk0 },
    { 6, 2, 0x00, 0x0C, (char *)D_09D63444_stage079 + 6 },
    { 18, 0, 0x00, 0x0D, (char *)D_09D63450_stage079.unk0 + 6 },
    { 1, 0, 0x00, 0x0E, 0 },
};

Unk09A4F060_0_64 D_09D634D8_stage079[2] = {
    { 0, 0, 0x400 },
    { 0, 0, 0x400 },
};

Unk09A4F060_0_64 D_09D634E4_stage079[2] = {
    { 0, 0, 0x200 },
    { 0, 0, 0x400 },
};

UnkRec10_C D_09D634F0_stage079 = {
    {
        { 0, 0, 0x200 },
        { 0, 0x200, 0 },
    },
    0,
};

Unk09A4F060_0_48_4 D_09D63500_stage079[6] = {
    { 6, 0, 0x00, 0x03, D_09D634D8_stage079 },
    { 6, 0, 0x00, 0x04, (char *)D_09D634D8_stage079 + 6 },
    { 6, 0, 0x00, 0x05, D_09D634E4_stage079 },
    { 6, 0, 0x00, 0x06, (char *)D_09D634E4_stage079 + 6 },
    { 6, 0, 0x00, 0x07, D_09D634F0_stage079.unk0 },
    { 6, 2, 0x00, 0x09, (char *)D_09D634F0_stage079.unk0 + 6 },
};

Unk09A4F060_0_48 D_09D63530_stage079 = {
    15, 6, D_09D63460_stage079, D_09D63500_stage079,
};

u32 D_09D6353C_stage079[1] = { 0 };

UnkRec20 D_09D63540_stage079 = {
    { 11, 11, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0 },
};

Vec D_09D63560_stage079[6] = {
    { 8100.0f, -90.0f, 6290.0f, 0.0f },
    { 7800.0f, -90.0f, 7720.0f, 0.0f },
    { 9850.0f, -90.0f, 6150.0f, 0.0f },
    { 9290.0f, -90.0f, 9300.0f, 0.0f },
    { 10620.0f, -90.0f, 8450.0f, 0.0f },
    { 11980.0f, -90.0f, 10200.0f, 0.0f },
};

UnkRec40_D D_09D635C0_stage079 = {
    {
        { 0, 0, 6, D_09D63560_stage079 },
        { 0, 0, 0, 0 },
        { 0, 0, 0, 0 },
        { 0, 0, 0, 0 },
        { 0, 0, 0, 0 },
    },
    0,
};
