/* unit_09D63300: module stage203 (ULES01213), data 0x09D63300-0x09D63680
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
    Unk089BE3F0_34 unk0;
    u32 unk24[1]; /* zero, read by no code */
} UnkRec28;

extern Unk09A4F060_0_48 D_09D63598_stage203;
extern u32 D_09D63300_stage203[4];
extern u32 D_09D63310_stage203[4];
extern u32 D_09D63320_stage203[4];
extern u32 D_09D63330_stage203[2];
extern u32 D_09D63338_stage203[2];
extern u32 D_09D63340_stage203[4];
extern u32 D_09D63368_stage203[4];
extern u32 D_09D63378_stage203[12];
extern u32 D_09D633A8_stage203[24];
extern UnkRec18_B D_09D63408_stage203[1];
extern u32 D_09D63420_stage203[40];
extern UnkRec20_A D_09D634C0_stage203[2];
extern UnkRec40_A D_09D63500_stage203[1];
extern Unk09A4F060_0_48_4 D_09D63588_stage203[2];
extern u8 D_09D635A8_stage203[16];

u32 D_09D63300_stage203[4] = {
    0x02100114, 0x05140409, 0x031E0D05, 0x000000FF,
};

u32 D_09D63310_stage203[4] = {
    0x02100114, 0x05140409, 0x031E0D05, 0x000000FF,
};

u32 D_09D63320_stage203[4] = {
    0x02110105, 0x0D08051E, 0x03230E05, 0x000000FF,
};

u32 D_09D63330_stage203[2] = {
    0x00FF0064, 0x00000000,
};

u32 D_09D63338_stage203[2] = {
    0x02320132, 0x000000FF,
};

u32 D_09D63340_stage203[4] = {
    0x02110105, 0x0D08051E, 0x03200E08, 0x000000FF,
};

void *D_09D63350_stage203[6] = {
    D_09D63300_stage203, D_09D63310_stage203, D_09D63320_stage203, D_09D63330_stage203,
    D_09D63338_stage203, D_09D63340_stage203,
};

u32 D_09D63368_stage203[4] = {
    0x00000000, 0x00000001, 0x00000060, 0x00000000,
};

u32 D_09D63378_stage203[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0x4639F000, 0x463B8000, 0x00020001,
};

u32 D_09D633A8_stage203[24] = {
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
    0x3E99999A, 0x3E99999A, 0x3E99999A, 0x00000000,
    0x3F19999A, 0x3F19999A, 0x3F19999A, 0x00000000,
};

UnkRec18_B D_09D63408_stage203[1] = {
    { 0x0000, 0x0017, 11510.0f, -25.0f, 9740.0f, 450.0f, 0x4000, 0x0000 },
};

u32 D_09D63420_stage203[40] = {
    0x000000D2, 0x461AB000, 0x00000000, 0x46610000,
    0x447A0000, 0x43FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x458FC000, 0x42180000, 0x460D6800,
    0x0000638E, 0x000000C9, 0x462BE000, 0xC2C80000,
    0x457A0000, 0x43FA0000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x4670A000, 0x00000000,
    0x460D6800, 0x0000C000, 0x000000CF, 0x4592E000,
    0x442F0000, 0x460BD800, 0x43FA0000, 0x43FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x463D1000,
    0x00000000, 0x462A5000, 0x0000C000, 0x00000000,
};

UnkRec20_A D_09D634C0_stage203[2] = {
    {
        0x00000000, 0x00000006, 0x00000079, 0x0000001A,
        { 9900.0f, 20.4f, 14400.0f, 0.0f },
    },
    {
        0x00000000, 0x00000006, 0x0000007B, 0x0000000B,
        { 12200.0f, 0.0f, 13500.0f, 0.0f },
    },
};

UnkRec40_A D_09D63500_stage203[1] = {
    {
        0x00000000, 0x00000000, 0x00000000, 0x00000000,
        { 9900.0f, 20.4f, 14400.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, 0x00000002,
        0x00000000, 0x00000000, 0x00000000,
    },
};

UnkRec48_A D_09D63540_stage203 = {
    0x00000000, 0x00000001, 0x00000000, &D_09D63368_stage203, &D_09D63408_stage203, 0,
    0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, &D_09D63378_stage203,
    &D_09D633A8_stage203, &D_09D63420_stage203, &D_09D634C0_stage203,
    &D_09D63500_stage203, 0x00, 0x03, 1, 0x02, 0x01, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63588_stage203[2] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
};

Unk09A4F060_0_48 D_09D63598_stage203 = {
    2, 0, D_09D63588_stage203, 0,
};

u32 D_09D635A4_stage203[1] = { 0 };

u8 D_09D635A8_stage203[16] = {
    0xFF, 0x05, 0xFF,
    0x05, 0x05, 0xFF,
    0x05, 0x05, 0xFF,
    0xFF, 0x05, 0xFF,
    0x00, 0x00, 0x00,
    0x00,
};

UnkRec28 D_09D635B8_stage203 = {
    { 8000.0f, 6000.0f, 2000.0f, 2000.0f, 2828.0f, 1500.0f, 3, 4, D_09D635A8_stage203, 0 },
    { 0 },
};

u32 D_09D635E0_stage203[8] = {
    0x4633D800, 0xC3350000, 0x46183000, 0x00000000,
    0x43E10000, 0x00000001, 0x00000005, 0x00000000,
};
