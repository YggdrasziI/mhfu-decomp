/* unit_09D63280: module stage088 (ULES01213), data 0x09D63280-0x09D63480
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

extern Unk09A4F060_0_48 D_09D633D8_stage088;
extern u32 D_09D63280_stage088[2];
extern u32 D_09D632B8_stage088[24];
extern Unk09A4F060_0_54 D_09D63360_stage088;
extern Unk09A4F060_0_64 D_09D63380_stage088[2];
extern Unk09A4F060_0_64 D_09D6338C_stage088[2];
extern Unk09A4F060_0_48_4 D_09D63398_stage088[8];

u32 D_09D63280_stage088[2] = {
    0x00000000, 0x00000004,
};

Unk09A4F060_0_28_28 D_09D63288_stage088[2] = {
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0 },
    { 9000.0f, 0.0f, 9000.0f, 11900.0f, 12000.0f, 1, 2 },
};

u32 D_09D632B8_stage088[24] = {
    0x3F400000, 0x3F333333, 0x3F2B851F, 0x00000000,
    0x3E4CCCCD, 0x3E0F5C29, 0x3DCCCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F000000, 0x3E99999A, 0x3E4CCCCD, 0x00000000,
    0x3F000000, 0x3EE147AE, 0x3ED70A3D, 0x00000000,
    0x3F800000, 0x3F000000, 0x3ECCCCCD, 0x00000000,
};

UnkRec48_A D_09D63318_stage088 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63280_stage088, 0, -1, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, &D_09D632B8_stage088, 0, 0, 0, 0x01, 0x00, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_54 D_09D63360_stage088 = { 2, { 0 }, 0x2000, { 0 }, { 12000.0f, 0.0f, 8000.0f, 0.0f } };

Unk09A4F060_0_64 D_09D63380_stage088[2] = {
    { 0, 0x400, 0 },
    { 8, 0, 0x200 },
};

Unk09A4F060_0_64 D_09D6338C_stage088[2] = {
    { 0, 0x200, 0 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D63398_stage088[8] = {
    { 2, 6, 0x80, 0x00, &D_09D63360_stage088 },
    { 6, 0, 0x00, 0x01, D_09D63380_stage088 },
    { 1, 0, 0x80, 0x02, 0 },
    { 6, 0, 0x00, 0x03, (char *)D_09D63380_stage088 + 6 },
    { 6, 0, 0x00, 0x04, D_09D6338C_stage088 },
    { 1, 0, 0x80, 0x05, 0 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x07, 0 },
};

Unk09A4F060_0_48 D_09D633D8_stage088 = {
    8, 0, D_09D63398_stage088, 0,
};
