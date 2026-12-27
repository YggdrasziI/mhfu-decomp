/* unit_09D63500: module stage080 (ULES01213), data 0x09D63500-0x09D63800
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE370_34 unk0[4];
    u32 unk50[4]; /* zero, read by no code */
} UnkRec60;

extern Unk09A4F060_0_48 D_09D63710_stage080;
extern u32 D_09D63500_stage080[2];
extern u32 D_09D63508_stage080[12];
extern u32 D_09D63538_stage080[24];
extern Unk09A4F060_0_64 D_09D635E0_stage080[2];
extern Unk09A4F060_0_64 D_09D635EC_stage080[2];
extern u32 D_09D63620_stage080[10];
extern u16 D_09D63648_stage080[6];
extern u32 D_09D63654_stage080[3];
extern Unk09A4F060_0_48_4 D_09D63660_stage080[12];
extern Unk09A4F060_0_5C D_09D636C0_stage080;
extern Unk09A4F060_0_5C D_09D636E0_stage080;
extern Unk09A4F060_0_48_4 D_09D63700_stage080[2];

u32 D_09D63500_stage080[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63508_stage080[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D63538_stage080[24] = {
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

UnkRec48_A D_09D63598_stage080 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63500_stage080, 0, -1, 0x0009, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63508_stage080, &D_09D63538_stage080, 0,
    0, 0, 0x03, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D635E0_stage080[2] = {
    { 8, 0x800, 0 },
    { 8, 0x400, 0 },
};

Unk09A4F060_0_64 D_09D635EC_stage080[2] = {
    { 0, 0, 0x100 },
    { 0, 0x400, 0 },
};

u32 D_09D635F8_stage080[10] = {
    0x00000000, 0x00000000, 0x41F00000, 0x3F800000,
    0x42700000, 0x3F800000, 0x42B40000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09D63620_stage080[10] = {
    0x00000000, 0x00000000, 0x41200000, 0x3F800000,
    0x42340000, 0x3F800000, 0x42700000, 0x00000000,
    0xBF800000, 0x00000000,
};

u16 D_09D63648_stage080[6] = {
    0x0000, 0x000A, 0x005A, 0x0000, 0x35F8, 0x09D6,
};

u32 D_09D63654_stage080[3] = {
    0x000B0001, 0x0000003C, (u32)&D_09D63620_stage080,
};

Unk09A4F060_0_48_4 D_09D63660_stage080[12] = {
    { 6, 6, 0x80, 0x00, D_09D635E0_stage080 },
    { 6, 2, 0x00, 0x01, (char *)D_09D635E0_stage080 + 6 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, D_09D635EC_stage080 },
    { 6, 0, 0x00, 0x04, (char *)D_09D635EC_stage080 + 6 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x00, 0x06, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x00, 0x09, 0 },
    { 19, 0, 0x00, 0x0A, &D_09D63648_stage080 },
    { 19, 0, 0x00, 0x0B, &D_09D63654_stage080 },
};

Unk09A4F060_0_5C D_09D636C0_stage080 = { 2, { 0 }, 0.0f, { 0 }, { 13100.0f, 0.0f, 8400.0f, 0.0f } };

Unk09A4F060_0_5C D_09D636E0_stage080 = { 2, { 0 }, 0.7853982f, { 0 }, { 12400.0f, 0.0f, 9800.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63700_stage080[2] = {
    { 4, 0, 0x80, 0x07, &D_09D636C0_stage080 },
    { 4, 0, 0x80, 0x07, &D_09D636E0_stage080 },
};

Unk09A4F060_0_48 D_09D63710_stage080 = {
    12, 2, D_09D63660_stage080, D_09D63700_stage080,
};

u32 D_09D6371C_stage080[1] = { 0 };

UnkRec60 D_09D63720_stage080 = {
    {
        { 3, 10, 0.0f, 0.0f, 65535.0f, 65535.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
        { 0, 0, 0.0f, 0.0f, 0.0f, 0.0f },
    },
    { 0 },
};
