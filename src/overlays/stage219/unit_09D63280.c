/* unit_09D63280: module stage219 (ULES01213), data 0x09D63280-0x09D63600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"
#include "unk_effects.h"
#include "unk_vec.h"

typedef struct {
    Unk089BE1F0_34 unk0;
    u32 unk20[2]; /* zero, read by no code */
} UnkRec28_C;

extern Unk09A4F060_0_48 D_09D63438_stage219;
extern u32 D_09D63280_stage219[4];
extern u32 D_09D63290_stage219[12];
extern u32 D_09D632C0_stage219[24];
extern u32 D_09D63320_stage219[40];
extern Unk09A4F060_0_48_4 D_09D63408_stage219[6];
extern Vec D_09D634A0_stage219[5];

u32 D_09D63280_stage219[4] = {
    0x00000000, 0x00000001, 0x00000080, 0x00000081,
};

u32 D_09D63290_stage219[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x462A5000, 0x00000000,
    0x46160000, 0x461B7800, 0x461C4000, 0x00020001,
};

u32 D_09D632C0_stage219[24] = {
    0x3F800000, 0x3F547AE1, 0x3F59999A, 0x00000000,
    0x3F000000, 0x3EF5C28F, 0x3ED1EB85, 0x00000000,
    0x3E4CCCCD, 0x3E4CCCCD, 0x3E4CCCCD, 0x00000000,
    0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD, 0x00000000,
    0x3F0CCCCD, 0x3F000000, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E3851EC, 0x3E23D70A, 0x00000000,
};

u32 D_09D63320_stage219[40] = {
    0x000000DA, 0x465B0800, 0x41200000, 0x461AB000,
    0x43E70000, 0x44160000, 0x00000000, 0x00000000,
    0x00000000, 0x45EF4000, 0x42480000, 0x4649F000,
    0x00006000, 0x000000DD, 0x45C5F000, 0x439A0000,
    0x4615C400, 0x43830000, 0x44160000, 0x00000000,
    0x00000000, 0x00000000, 0x45F3A800, 0x41200000,
    0x45C17800, 0x0000C000, 0x000000DE, 0x461C4400,
    0x41200000, 0x46532000, 0x44250000, 0x44160000,
    0x00000000, 0x00000000, 0x00000000, 0x4670A000,
    0x00000000, 0x44C80000, 0x0000071C, 0x00000000,
};

UnkRec48_A D_09D633C0_stage219 = {
    0x00000000, 0x00000002, 0x00000000, &D_09D63280_stage219, 0, 3, 0x0001, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0002, -1, &D_09D63290_stage219, &D_09D632C0_stage219,
    &D_09D63320_stage219, 0, 0, 0x00, 0x03, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 },
    0x00000000,
};

Unk09A4F060_0_48_4 D_09D63408_stage219[6] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
};

Unk09A4F060_0_48 D_09D63438_stage219 = {
    6, 0, D_09D63408_stage219, 0,
};

u32 D_09D63444_stage219[1] = { 0 };

UnkRec28_C D_09D63448_stage219 = {
    { 0.0f, 0.0f, 65535.0f, 65535.0f, 1.0f, 1, 0, 0, { 0 }, 0 },
    { 0 },
};

u32 D_09D63470_stage219[12] = {
    0x01000002, 0x44FA0000, 0x3F800000, 0x00000000,
    0x461BE000, 0x451C4000, 0x46047000, 0x00000000,
    0x45000000, 0x45000000, 0x45000000, 0x00000000,
};

Vec D_09D634A0_stage219[5] = {
    { 8800.0f, 13.0f, 10400.0f, 0.0f },
    { 10000.0f, 13.0f, 7500.0f, 0.0f },
    { 9400.0f, 15.0f, 11400.0f, 0.0f },
    { 9600.0f, 17.0f, 9700.0f, 0.0f },
    { 10300.0f, 15.0f, 8400.0f, 0.0f },
};

Unk089BE390_34 D_09D634F0_stage219[3] = {
    { 5, 1000.0f, 10, 35, 10, 0, 5, { 0 }, D_09D634A0_stage219, { 0 }, { 8800.0f, 13.0f, 10400.0f, 0.0f } },
    { 0, 0.0f, 0, 0, 0, 0, 0, { 0 }, 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { 0, 0.0f, 0, 0, 0, 0, 0, { 0 }, 0, { 0 }, { 0.0f, 0.0f, 0.0f, 0.0f } },
};
