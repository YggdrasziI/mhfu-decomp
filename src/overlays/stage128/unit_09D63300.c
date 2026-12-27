/* unit_09D63300: module stage128 (ULES01213), data 0x09D63300-0x09D63580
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

extern Unk09A4F060_0_48 D_09D634A0_stage128;
extern Unk09A4F060_0_64 D_09D63418_stage128[2];
extern Unk09A4F060_0_64 D_09D63424_stage128[2];
extern Unk09A4F060_0_48_4 D_09D63430_stage128[14];
extern Unk09A4F060_0_C D_09D639F0_stage128[];

Unk09A4F060_0_30 D_09D63300_stage128[2] = {
    { 127, 0, 15600.0f, -500.0f, 11850.0f, 1000.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 9750.0f, 0.0f, 11700.0f }, 0x8000 },
    { 129, 0, 4700.0f, -500.0f, 11700.0f, 1000.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 13968.0f, 1.0f, 11958.0f }, 0xC000 },
};

Unk09A4F060_0_30 D_09D63368_stage128[2] = {
    { 125, 0, 15600.0f, -500.0f, 11850.0f, 1000.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 11647.0f, 1750.0f, 11673.0f }, 0xA000 },
    { 129, 0, 4700.0f, -500.0f, 11700.0f, 1000.0f, 1500.0f, 0.0f, 0.0f, 0.0f, { 13968.0f, 1.0f, 11958.0f }, 0xC000 },
};

UnkRec48_A D_09D633D0_stage128 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D639F0_stage128, 0, 0, 0xFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00, 0x00, 0, 0x00, 0x00,
    { 0x00, 0x00, 0x00 }, 0x00000000,
};

Unk09A4F060_0_64 D_09D63418_stage128[2] = {
    { 8, 0x800, 0 },
    { 0, 0x800, 0 },
};

Unk09A4F060_0_64 D_09D63424_stage128[2] = {
    { 8, 0x400, 0 },
    { 0, 0, 0x800 },
};

Unk09A4F060_0_48_4 D_09D63430_stage128[14] = {
    { 1, 6, 0x80, 0x00, 0 },
    { 1, 0, 0x80, 0x01, 0 },
    { 6, 0, 0x00, 0x02, D_09D63418_stage128 },
    { 1, 0, 0x00, 0x03, 0 },
    { 6, 0, 0x00, 0x04, (char *)D_09D63418_stage128 + 6 },
    { 6, 0, 0x00, 0x05, D_09D63424_stage128 },
    { 6, 0, 0x00, 0x06, (char *)D_09D63424_stage128 + 6 },
    { 1, 0, 0x80, 0x07, 0 },
    { 1, 0, 0x00, 0x09, 0 },
    { 1, 0, 0x80, 0x0C, 0 },
    { 1, 0, 0x80, 0x0D, 0 },
    { 1, 0, 0x80, 0x0E, 0 },
    { 1, 0, 0x80, 0x0F, 0 },
    { 1, 0, 0x80, 0x10, 0 },
};

Unk09A4F060_0_48 D_09D634A0_stage128 = {
    14, 0, D_09D63430_stage128, 0,
};
