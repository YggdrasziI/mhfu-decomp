/* unit_09D63280: module stage245 (ULES01213), data 0x09D63280-0x09D63500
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

extern Unk09A4F060_0_48 D_09D63440_stage245;
extern u32 D_09D63280_stage245[4];
extern u32 D_09D632C0_stage245[24];
extern u32 D_09D63320_stage245[26];
extern Unk09A4F060_0_54 D_09D633D0_stage245;
extern Unk09A4F060_0_64 D_09D633F0_stage245[2];
extern Unk09A4F060_0_64 D_09D633FC_stage245[2];
extern Unk09A4F060_0_48_4 D_09D63408_stage245[7];

u32 D_09D63280_stage245[4] = {
    0x00000000, 0x00000204, 0x00000010, 0x00000000,
};

Unk09A4F060_0_28_28 D_09D63290_stage245[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9000.0f, 0.0f, 9000.0f, 11900.0f, 12000.0f, 1, 2 },
};

u32 D_09D632C0_stage245[24] = {
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3DA3D70A, 0x3DB851EC, 0x3DCCCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F000000, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F800000, 0x3F000000, 0x3ECCCCCD, 0x00000000,
};

u32 D_09D63320_stage245[26] = {
    0x000000EF, 0x46516000, 0xC3FA0000, 0x46723000,
    0x447A0000, 0x44FA0000, 0x00000000, 0x00000000,
    0x00000000, 0x4557A000, 0xC2A00000, 0x4512E000,
    0x00001B06, 0x000000F6, 0x45B3B000, 0x00000000,
    0x4573C000, 0x43FA0000, 0x44FA0000, 0x00000000,
    0x00000000, 0x00000000, 0x45E74000, 0x00000000,
    0x465DE000, 0x00008000,
};

UnkRec48_A D_09D63388_stage245 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage245, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632C0_stage245, &D_09D63320_stage245,
    0, 0, 0x02, 0x02, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_54 D_09D633D0_stage245 = { 2, { 0 }, 0x2000, { 0 }, { 11500.0f, 0.0f, 3000.0f, 0.0f } };

Unk09A4F060_0_64 D_09D633F0_stage245[2] = {
    { 0, 0x400, 0 },
    { 0, 0x200, 0 },
};

Unk09A4F060_0_64 D_09D633FC_stage245[2] = {
    { 0, 0, 0x100 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D63408_stage245[7] = {
    { 2, 6, 0x80, 0x00, &D_09D633D0_stage245 },
    { 6, 0, 0x00, 0x01, D_09D633F0_stage245 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, (char *)D_09D633F0_stage245 + 6 },
    { 1, 0, 0x80, 0x04, 0 },
    { 1, 0, 0x80, 0x05, 0 },
    { 6, 0, 0x00, 0x06, D_09D633FC_stage245 },
};

Unk09A4F060_0_48 D_09D63440_stage245 = {
    7, 0, D_09D63408_stage245, 0,
};
