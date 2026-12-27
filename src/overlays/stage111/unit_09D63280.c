/* unit_09D63280: module stage111 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"

typedef struct {
    Unk089BE3F0_34 unk0;
    u32 unk24[13]; /* zero, read by no code */
} UnkRec58;

extern Unk09A4F060_0_48 D_09D634D8_stage111;
extern u32 D_09D63280_stage111[2];
extern u32 D_09D63288_stage111[12];
extern u32 D_09D632B8_stage111[24];
extern u32 D_09D63318_stage111[42];
extern UnkRec20_A D_09D633C0_stage111[2];
extern Unk09A4F060_0_54 D_09D63450_stage111;
extern Unk09A4F060_0_48_4 D_09D63470_stage111[8];
extern Unk09A4F060_0_54 D_09D634B0_stage111;
extern Unk09A4F060_0_48_4 D_09D634D0_stage111[1];
extern u8 D_09D63508_stage111[32];

u32 D_09D63280_stage111[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage111[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage111[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3ECF5C29, 0x3ECCCCCD, 0x3EE3D70A, 0x00000000,
    0x3E9C28F6, 0x3EA66666, 0x3EB0A3D7, 0x00000000,
    0x3DA3D70A, 0x3DCCCCCD, 0x3DF5C28F, 0x00000000,
    0x3E3851EC, 0x3E4CCCCD, 0x3E6147AE, 0x00000000,
};

u32 D_09D63318_stage111[42] = {
    0x0000006E, 0x45D42000, 0xC47A0000, 0x464A0000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x464FD000, 0xC1600000, 0x46309000,
    0x0000C000, 0x00000070, 0x468C7000, 0x00000000,
    0x45A46800, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46610000, 0xC1200000,
    0x46629000, 0x00008AAB, 0x00000074, 0x461C8C00,
    0x00000000, 0x444DC000, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x4641C000,
    0xC3340000, 0x467A0000, 0x00008000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage111[2] = {
    {
        0x0000002A, 0x00000006, 0x0000004D, 0x00000018,
        { 9000.3f, 1118.6f, 200.0f, 0.0f },
    },
    {
        0x0000002A, 0x00000006, 0x0000004D, 0x00000009,
        { 8710.3f, 1118.6f, 6500.0f, 0.0f },
    },
};

UnkRec50_B D_09D63400_stage111 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage111, 0, 0, 0x0003,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage111,
        &D_09D632B8_stage111, &D_09D63318_stage111, &D_09D633C0_stage111, 0, 0x00, 0x03,
        0, 0x02, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63450_stage111 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63470_stage111[8] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 2, 0, 0x00, 0x01, &D_09D63450_stage111 },
    { 1, 0, 0xFE, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_54 D_09D634B0_stage111 = { 2, { 0 }, 0x400, { 0 }, { 18000.0f, 0.0f, 20000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D634D0_stage111[1] = {
    { 2, 0, 0x80, 0x04, &D_09D634B0_stage111 },
};

Unk09A4F060_0_48 D_09D634D8_stage111 = {
    8, 1, D_09D63470_stage111, D_09D634D0_stage111,
};

u32 D_09D634E4_stage111[1] = { 0 };

Unk089BE1F0_34 D_09D634E8_stage111 = { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 3, 0, 0, { 0 }, 0 };

u8 D_09D63508_stage111[32] = {
    0xFF, 0xFF, 0x08, 0xFF, 0xFF,
    0xFF, 0xFF, 0x09, 0x07, 0x06,
    0xFF, 0xFF, 0x0A, 0x05, 0xFF,
    0x0E, 0x05, 0x05, 0x0B, 0xFF,
    0x0D, 0x0C, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00,
};

UnkRec58 D_09D63528_stage111 = {
    { 8000.0f, 4000.0f, 2000.0f, 2000.0f, 2828.0f, 4000.0f, 5, 5, D_09D63508_stage111, 0 },
    { 0 },
};
