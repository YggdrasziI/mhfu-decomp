/* unit_09D63300: module stage068 (ULES01213), data 0x09D63300-0x09D63700
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"
#include "unk_vec.h"

typedef struct {
    Unk089BE370_34 unk0;
    u32 unk14[3]; /* zero, read by no code */
} UnkRec20;

typedef struct {
    Unk089BE530_34 unk0;
    u32 unkC; /* zero, read by no code */
} UnkRec10;

extern Unk09A4F060_0_48 D_09D634D8_stage068;
extern u32 D_09D63300_stage068[4];
extern u32 D_09D63310_stage068[4];
extern u32 D_09D63320_stage068[6];
extern u32 D_09D63338_stage068[2];
extern u32 D_09D63340_stage068[2];
extern u32 D_09D63348_stage068[6];
extern UnkRec18_B D_09D63378_stage068[1];
extern u32 D_09D63390_stage068[40];
extern UnkRec20_A D_09D63430_stage068[1];
extern u32 D_09D634A0_stage068[4];
extern Unk09A4F060_0_48_4 D_09D634B0_stage068[5];
extern Unk089BE530_34_8 D_09D635C0_stage068[2];
extern Unk09A4F060_0_C D_09D63B70_stage068[];

u32 D_09D63300_stage068[4] = {
    0x020F0018, 0x070D0505, 0x0614080F, 0x00FF0D08,
};

u32 D_09D63310_stage068[4] = {
    0x020F0018, 0x070D0505, 0x0614080F, 0x00FF0D08,
};

u32 D_09D63320_stage068[6] = {
    0x020A001E, 0x07090506, 0x0616080A, 0x0E030D05,
    0x00FF0F05, 0x00000000,
};

u32 D_09D63338_stage068[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63340_stage068[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63348_stage068[6] = {
    0x020A0019, 0x07090506, 0x0616080A, 0x0E050D05,
    0x00FF0F08, 0x00000000,
};

void *D_09D63360_stage068[6] = {
    D_09D63300_stage068, D_09D63310_stage068, D_09D63320_stage068, D_09D63338_stage068,
    D_09D63340_stage068, D_09D63348_stage068,
};

UnkRec18_B D_09D63378_stage068[1] = {
    { 0x0000, 0x0017, 12149.0f, -50.0f, 11947.0f, 410.0f, 0x31C7, 0x0000 },
};

u32 D_09D63390_stage068[40] = {
    0x00000043, 0x4628C000, 0xC1F00000, 0x4657A000,
    0x43FA0000, 0x44BB8000, 0x00000000, 0x00000000,
    0x00000000, 0x46428800, 0xC2700000, 0x45DC5000,
    0x0000C000, 0x00000045, 0x46192000, 0xC1F00000,
    0x457A0000, 0x43FA0000, 0x44BB8000, 0x00000000,
    0x00000000, 0x00000000, 0x46354000, 0x00000000,
    0x463B8000, 0x00009555, 0x0000004B, 0x45D9D000,
    0x43E10000, 0x46309000, 0x44960000, 0x44BB8000,
    0x00000000, 0x00000000, 0x00000000, 0x464FD000,
    0xC2A60000, 0x46133000, 0x0000C000, 0x00000000,
};

UnkRec20_A D_09D63430_stage068[1] = {
    {
        0x00000000, 0x00000006, 0x00000078, 0x0000001A,
        { 6070.0f, 450.0f, 11720.0f, 0.0f },
    },
};

UnkRec50_B D_09D63450_stage068 = {
    {
        0x00000000, 0x00000001, 0x00000000, &D_09D63B70_stage068, &D_09D63378_stage068,
        4, 0x0003, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0,
        &D_09D63390_stage068, &D_09D63430_stage068, 0, 0x03, 0x03, 1, 0x01, 0x00,
        { 0x00, 0x00, 0x00 }, 0x00000000,
    },
    { 0x00000000, 0x00000000 },
};

u32 D_09D634A0_stage068[4] = {
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D634B0_stage068[5] = {
    { 3, 4, 0x80, 0x00, &D_09D634A0_stage068 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 1, 0, 0x00, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
};

Unk09A4F060_0_48 D_09D634D8_stage068 = {
    5, 0, D_09D634B0_stage068, 0,
};

u32 D_09D634E4_stage068[3] = { 0 };

Unk089BE1B0_34 D_09D634F0_stage068 = { 1, { 0 }, { 11760.0f, 0.0f, 11500.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 100, 0, 0 };

Unk089BE1B0_34 D_09D63540_stage068 = { 1, { 0 }, { 11260.0f, 0.0f, 12620.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 1.0f, 1.0f, 1.0f, 0.0f }, 100, 0, 0 };

UnkRec20 D_09D63590_stage068 = {
    { 3, 3, 0.0f, 0.0f, 65535.0f, 65535.0f },
    { 0 },
};

Vec D_09D635B0_stage068 = { 12400.0f, 0.0f, 12000.0f, 0.0f };

Unk089BE530_34_8 D_09D635C0_stage068[2] = {
    { { 10200.0f, 0.0f, 7450.0f, 0.0f }, 3240000.0f },
    { { 10800.0f, 0.0f, 10870.0f, 0.0f }, 3240000.0f },
};

UnkRec10 D_09D63600_stage068 = {
    { 2, 1, 2, { 0 }, D_09D635C0_stage068 },
    0,
};

u32 D_09D63610_stage068[28] = {
    0x463F0400, 0xC2700000, 0x463AB800, 0x00000000,
    0x43910000, 0x00000001, 0x00000005, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
