/* unit_09D63300: module stage129 (ULES01213), data 0x09D63300-0x09D63600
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

extern Unk09A4F060_0_48 D_09D63510_stage129;
extern u32 D_09D63300_stage129[2];
extern u32 D_09D63308_stage129[12];
extern u32 D_09D63338_stage129[24];
extern Unk09A4F060_0_64 D_09D634B0_stage129[2];
extern Unk09A4F060_0_64 D_09D634BC_stage129[2];
extern Unk09A4F060_0_48_4 D_09D634C8_stage129[9];

u32 D_09D63300_stage129[2] = {
    0x00000000, 0x00000001,
};

u32 D_09D63308_stage129[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x460CA000, 0x461C4000, 0x00020001,
};

u32 D_09D63338_stage129[24] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x00000000,
    0x3F000000, 0x3F000000, 0x3F000000, 0x00000000,
    0x3ECCCCCD, 0x3EE147AE, 0x3EF5C28F, 0x00000000,
    0x3E99999A, 0x3EAE147B, 0x3EC28F5C, 0x00000000,
    0x3ECCCCCD, 0x3EE147AE, 0x3EF5C28F, 0x00000000,
    0x3E4CCCCD, 0x3E75C28F, 0x3E8F5C29, 0x00000000,
};

Unk09A4F060_0_30 D_09D63398_stage129[2] = {
    { 130, 0, 5400.0f, -500.0f, 10845.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 9996.0f, -250.0f, 7700.0f }, 0 },
    { 128, 0, 15100.0f, -500.0f, 11779.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 6250.0f, -10.0f, 11820.0f }, 0x4000 },
};

Unk09A4F060_0_30 D_09D63400_stage129[2] = {
    { 130, 0, 5400.0f, -500.0f, 10845.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 9996.0f, -250.0f, 7700.0f }, 0 },
    { 128, 0, 15100.0f, -500.0f, 11779.0f, 500.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 6250.0f, -10.0f, 11820.0f }, 0x4000 },
};

UnkRec48_A D_09D63468_stage129 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63300_stage129, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, 3, &D_09D63308_stage129, &D_09D63338_stage129, 0, 0,
    0, 0x00, 0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D634B0_stage129[2] = {
    { 0, 0x800, 0 },
    { 8, 0x4000, 0 },
};

Unk09A4F060_0_64 D_09D634BC_stage129[2] = {
    { 0, 0, 0x800 },
    { 0, 0, 0 },
};

Unk09A4F060_0_48_4 D_09D634C8_stage129[9] = {
    { 1, 6, 0x00, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 1, 0, 0x00, 0x02, 0 },
    { 6, 0, 0x00, 0x03, D_09D634B0_stage129 },
    { 6, 0, 0x00, 0x04, (char *)D_09D634B0_stage129 + 6 },
    { 6, 0, 0x00, 0x05, D_09D634BC_stage129 },
    { 1, 0, 0x80, 0x06, 0 },
    { 1, 0, 0x80, 0x09, 0 },
    { 1, 0, 0x80, 0x0A, 0 },
};

Unk09A4F060_0_48 D_09D63510_stage129 = {
    9, 0, D_09D634C8_stage129, 0,
};
