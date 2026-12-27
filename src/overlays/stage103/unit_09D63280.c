/* unit_09D63280: module stage103 (ULES01213), data 0x09D63280-0x09D63600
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

typedef struct {
    Unk089BE1B0_34 unk0[2];
    u32 unkA0[4]; /* zero, read by no code */
} UnkRecB0;

extern Unk09A4F060_0_48 D_09D634B8_stage103;
extern u32 D_09D63280_stage103[2];
extern u32 D_09D63288_stage103[12];
extern u32 D_09D632B8_stage103[24];
extern u32 D_09D63318_stage103[42];
extern UnkRec20_A D_09D633C0_stage103[1];
extern Unk09A4F060_0_48_4 D_09D63428_stage103[10];
extern UnkRec8 D_09D63478_stage103;
extern Unk09A4F060_0_70 D_09D63480_stage103;
extern Unk09A4F060_0_48_4 D_09D634A0_stage103[3];

u32 D_09D63280_stage103[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63288_stage103[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x461C4000, 0x462BE000, 0x00020001,
};

u32 D_09D632B8_stage103[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F19999A, 0x00000000,
    0x3ECCCCCD, 0x3F000000, 0x3F19999A, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
    0x3E99999A, 0x3ECCCCCD, 0x3F000000, 0x00000000,
};

u32 D_09D63318_stage103[42] = {
    0x00000066, 0x46435000, 0x44AF0000, 0x46386000,
    0x43FA0000, 0x447A0000, 0x00000000, 0x00000000,
    0x00000000, 0x45E42000, 0x00000000, 0x463EA000,
    0x000071C7, 0x00000066, 0x4607F000, 0xC2C80000,
    0x45EA6000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x45D16000, 0x44048000,
    0x46034000, 0x00005555, 0x00000068, 0x45ABE000,
    0x44AF0000, 0x4636D000, 0x43FA0000, 0x447A0000,
    0x00000000, 0x00000000, 0x00000000, 0x45D2F000,
    0x44B54000, 0x45EA6000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

UnkRec20_A D_09D633C0_stage103[1] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 5500.0f, 1400.0f, 11700.0f, 0.0f },
    },
};

UnkRec48_A D_09D633E0_stage103 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63280_stage103, 0, 5, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63288_stage103, &D_09D632B8_stage103,
    &D_09D63318_stage103, &D_09D633C0_stage103, 0, 0x03, 0x03, 0, 0x01, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63428_stage103[10] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x00, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 2, 0x00, 0x06, 0 },
    { 1, 0, 0x80, 0x08, 0 },
    { 1, 0, 0x00, 0x07, 0 },
    { 1, 0, 0x00, 0x09, 0 },
};

UnkRec8 D_09D63478_stage103 = {
    { 0, 0x100, 0 },
    0,
};

Unk09A4F060_0_70 D_09D63480_stage103 = { 0, 0x200, 0, { 0 }, { 0 }, { 1000.0f, 40000.0f, 10000.0f, 0.0f } };

Unk09A4F060_0_48_4 D_09D634A0_stage103[3] = {
    { 1, 0, 0x00, 0x00, 0 },
    { 6, 0, 0x80, 0x02, &D_09D63478_stage103.unk0 },
    { 9, 2, 0x00, 0x03, &D_09D63480_stage103 },
};

Unk09A4F060_0_48 D_09D634B8_stage103 = {
    10, 3, D_09D63428_stage103, D_09D634A0_stage103,
};

u32 D_09D634C4_stage103[3] = { 0 };

UnkRecB0 D_09D634D0_stage103 = {
    {
        { 0, { 0 }, { 10000.0f, 4000.0f, 10000.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 512, 0, 3 },
        { 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0, 0, 0 },
    },
    { 0 },
};
