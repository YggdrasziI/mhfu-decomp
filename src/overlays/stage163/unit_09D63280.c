/* unit_09D63280: module stage163 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63408_stage163;
extern u32 D_09D63280_stage163[4];
extern u32 D_09D63290_stage163[40];
extern u32 D_09D63378_stage163[6];
extern Unk09A4F060_0_48_4 D_09D63390_stage163[11];
extern u32 D_09D633E8_stage163[4];
extern Unk09A4F060_0_48_4 D_09D633F8_stage163[2];
extern u32 D_09D63420_stage163[12];
extern u32 D_09D63480_stage163[32];

u32 D_09D63280_stage163[4] = {
    0x00000000, 0x00000200, 0x00000010, 0x00000000,
};

u32 D_09D63290_stage163[40] = {
    0x000000A2, 0x4576E000, 0xC3FA0000, 0x46803400,
    0x44FA0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x460FC000, 0xC2C80000, 0x458DE000,
    0x0000F1C7, 0x000000A6, 0x4667B800, 0xC3FA0000,
    0x466DA800, 0x44FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x457DC000, 0xC2200000,
    0x4597E000, 0x00002AAB, 0x000000A8, 0x46822800,
    0x00000000, 0x4582F000, 0x44FA0000, 0x44FA0000,
    0x00000000, 0x00000000, 0x00000000, 0x452AA000,
    0xC4020000, 0x4666F000, 0x00006AAB, 0x00000000,
};

UnkRec48_A D_09D63330_stage163 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage163, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, &D_09D63290_stage163, 0, 0, 0x01, 0x03, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

u32 D_09D63378_stage163[6] = {
    0x02000000, 0x00080000, 0x00000100, 0x02000008,
    0x00000000, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D63390_stage163[11] = {
    { 1, 4, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x80, 0x02, 0 },
    { 1, 0, 0x80, 0x03, 0 },
    { 6, 0, 0x00, 0x04, &D_09D63378_stage163 },
    { 1, 0, 0x00, 0x05, 0 },
    { 6, 0, 0x00, 0x06, &D_09D63378_stage163 },
    { 1, 0, 0x00, 0x07, 0 },
    { 6, 0, 0x00, 0x08, &D_09D63378_stage163 },
    { 1, 0, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

u32 D_09D633E8_stage163[4] = {
    0x00000008, 0x00000200, 0x00000100, 0x00000000,
};

Unk09A4F060_0_48_4 D_09D633F8_stage163[2] = {
    { 6, 0, 0x00, 0x03, &D_09D633E8_stage163 },
    { 6, 2, 0x00, 0x04, (char *)&D_09D633E8_stage163 + 6 },
};

Unk09A4F060_0_48 D_09D63408_stage163 = {
    11, 2, D_09D63390_stage163, D_09D633F8_stage163,
};

u32 D_09D63414_stage163[3] = { 0 };

u32 D_09D63420_stage163[12] = {
    0x4627F400, 0x40000000, 0x4619BC00, 0x00000000,
    0x46477800, 0x40000000, 0x4621A800, 0x00000000,
    0x45E1A000, 0x40000000, 0x4611FC00, 0x00000000,
};

u32 D_09D63450_stage163[12] = {
    0x00000000, 0x00000003, (u32)&D_09D63420_stage163, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09D63480_stage163[32] = {
    0x27BDFFF0, 0x3C0409D6, 0xAFBF000C, 0x0E758C20,
    0x24843510, 0x3C0409D6, 0x3C0509D6, 0x3C0609D6,
    0x24843510, 0x24A530B8, 0x0E2430B6, 0x24C63500,
    0x8FBF000C, 0x03E00008, 0x27BD0010, 0x00000000,
    (u32)&D_09D63480_stage163, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
