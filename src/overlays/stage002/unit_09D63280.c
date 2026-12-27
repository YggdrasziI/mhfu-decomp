/* unit_09D63280: module stage002 (ULES01213), data 0x09D63280-0x09D63600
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
    Unk089BE370_34 unk0;
    u32 unk14; /* zero, read by no code */
} UnkRec18;

extern Unk09A4F060_0_48 D_09D634A8_stage002;
extern u32 D_09D63280_stage002[2];
extern u32 D_09D63288_stage002[12];
extern u32 D_09D632B8_stage002[24];
extern u32 D_09D63318_stage002[42];
extern UnkRec20_A D_09D633C0_stage002[2];
extern Unk09A4F060_0_54 D_09D63450_stage002;
extern Unk09A4F060_0_48_4 D_09D63470_stage002[7];
extern u32 D_09D634D0_stage002[8];

u32 D_09D63280_stage002[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage002[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D632B8_stage002[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E8F5C29, 0x3E99999A, 0x3EA3D70A, 0x00000000,
    0x3E8F5C29, 0x3E99999A, 0x3EA3D70A, 0x00000000,
    0x3DA3D70A, 0x3DCCCCCD, 0x3DF5C28F, 0x00000000,
    0x3E3851EC, 0x3E4CCCCD, 0x3E6147AE, 0x00000000,
};

u32 D_09D63318_stage002[42] = {
    0x00000001, 0x45D42000, 0xC47A0000, 0x464A0000,
    0x44BB8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x464FD000, 0xC1600000, 0x46309000,
    0x0000C000, 0x00000003, 0x468C7000, 0x00000000,
    0x45A46800, 0x44BB8000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x46610000, 0xC1200000,
    0x46629000, 0x00008AAB, 0x00000013, 0x461C8C00,
    0x00000000, 0x444DC000, 0x44BB8000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x4641C000,
    0xC3340000, 0x467A0000, 0x00008000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage002[2] = {
    {
        0x0000002A, 0x00000006, 0x0000004D, 0x00000018,
        { 9000.3f, 1118.6f, 200.0f, 0.0f },
    },
    {
        0x0000002A, 0x00000006, 0x0000004D, 0x00000009,
        { 8710.3f, 1118.6f, 6500.0f, 0.0f },
    },
};

UnkRec50_B D_09D63400_stage002 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage002, 0, 0, 0x000F,
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage002,
        &D_09D632B8_stage002, &D_09D63318_stage002, &D_09D633C0_stage002, 0, 0x00, 0x03,
        0, 0x02, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

Unk09A4F060_0_54 D_09D63450_stage002 = { 2, { 0 }, 0x2000, { 0 }, { 10000.0f, 0.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D63470_stage002[7] = {
    { 2, 6, 0x00, 0x00, &D_09D63450_stage002 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D634A8_stage002 = {
    7, 0, D_09D63470_stage002, 0,
};

u32 D_09D634B4_stage002[1] = { 0 };

UnkRec18 D_09D634B8_stage002 = {
    { 15, 7, 0.0f, 0.0f, 65535.0f, 65535.0f },
    0,
};

u32 D_09D634D0_stage002[8] = {
    0xFF08FFFF, 0x09FFFFFF, 0xFFFF0607, 0x0EFF050A,
    0xFF0B0505, 0xFFFF0C0D, 0x000000FF, 0x00000000,
};

u32 D_09D634F0_stage002[36] = {
    0x45FA0000, 0x457A0000, 0x44FA0000, 0x44FA0000,
    0x4530C000, 0x457A0000, 0x00050005, (u32)&D_09D634D0_stage002,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
