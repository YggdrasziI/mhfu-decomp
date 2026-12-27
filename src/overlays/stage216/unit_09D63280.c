/* unit_09D63280: module stage216 (ULES01213), data 0x09D63280-0x09D63580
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
    Unk089BE1F0_34 unk0[2];
    u32 unk40[2]; /* zero, read by no code */
} UnkRec48;

extern Unk09A4F060_0_48 D_09D634A8_stage216;
extern u32 D_09D63280_stage216[2];
extern u32 D_09D63288_stage216[12];
extern u32 D_09D632B8_stage216[24];
extern UnkRec18_B D_09D63318_stage216[3];
extern u32 D_09D63360_stage216[28];
extern UnkRec40_A D_09D633D0_stage216[1];
extern Unk09A4F060_0_48_4 D_09D63458_stage216[5];
extern Unk09A4F060_0_70 D_09D63480_stage216;
extern Unk09A4F060_0_48_4 D_09D634A0_stage216[1];

u32 D_09D63280_stage216[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage216[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x45CB2000, 0x00000000,
    0x459C4000, 0x459AB000, 0x459C4000, 0x00020001,
};

u32 D_09D632B8_stage216[24] = {
    0x3F800000, 0x3F6147AE, 0x3F75C28F, 0x00000000,
    0x3E99999A, 0x3E8F5C29, 0x3ECCCCCD, 0x00000000,
    0x3D4CCCCD, 0x3D8F5C29, 0x3D8F5C29, 0x00000000,
    0x3D4CCCCD, 0x3D8F5C29, 0x3DB851EC, 0x00000000,
    0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DF5C28F, 0x3E0F5C29, 0x00000000,
};

UnkRec18_B D_09D63318_stage216[3] = {
    { 0x0000, 0x0018, 11670.0f, 500.0f, 5930.0f, 200.0f, 0x7000, 0x0000 },
    { 0x0000, 0x001E, 9423.0f, 500.0f, 6456.0f, 300.0f, 0xC001, 0x0000 },
    { 0x0000, 0x0021, 9624.0f, 500.0f, 6994.0f, 190.0f, 0x7000, 0x0000 },
};

u32 D_09D63360_stage216[28] = {
    0x000000D4, 0x46236000, 0x43FA0000, 0x4604A000,
    0x43580000, 0x43960000, 0x00000000, 0x00000000,
    0x00000000, 0x46840800, 0x00000000, 0x46840800,
    0x0000A000, 0x000000D9, 0x4625B400, 0x43FA0000,
    0x459F6000, 0x43340000, 0x43C80000, 0x00000000,
    0x00000000, 0x00000000, 0x46188000, 0x41200000,
    0x4648C800, 0x0000871C, 0x00000000, 0x00000000,
};

UnkRec40_A D_09D633D0_stage216[1] = {
    {
        0x00000001, 0x00000000, 0x00000000, 0x00000000,
        { 8643.5f, 500.0f, 8018.2f, 0.0f }, { 12537.5f, 500.0f, 8778.0f, 0.0f },
        0x00000008, 0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63410_stage216 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage216, &D_09D63318_stage216, -1,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage216,
    &D_09D632B8_stage216, &D_09D63360_stage216, 0, &D_09D633D0_stage216, 0x00, 0x02, 3,
    0x00, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63458_stage216[5] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

Unk09A4F060_0_70 D_09D63480_stage216 = { 0, 64, 64, { 0 }, { 0 }, { 9265.0f, 50.0f, 12636.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D634A0_stage216[1] = {
    { 9, 0, 0x00, 0x01, &D_09D63480_stage216 },
};

Unk09A4F060_0_48 D_09D634A8_stage216 = {
    5, 1, D_09D63458_stage216, D_09D634A0_stage216,
};

u32 D_09D634B4_stage216[1] = { 0 };

UnkRec48 D_09D634B8_stage216 = {
    {
        { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 0, 0, 0, { 0 }, 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, { 0 }, 0 },
    },
    { 0 },
};
