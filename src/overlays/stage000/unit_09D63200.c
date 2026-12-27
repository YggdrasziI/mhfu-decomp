/* unit_09D63200: module stage000 (ULES01213), data 0x09D63200-0x09D63300
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the stage descriptor (vtable slot 0x28) and its tables typed.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed char s8;
typedef signed short s16;
#include "unk_records.h"
#include "unk_stage.h"

extern UnkRec18_B D_09D63200_stage000[2];
extern Unk09A4F060_0_C D_09D63770_stage000[];

UnkRec18_B D_09D63200_stage000[2] = {
    { 0x0000, 0x0017, 9210.0f, -20.0f, 8390.0f, 350.0f, 0x8000, 0x0000 },
    { 0x0000, 0x0000, -1.0f, 0.0f, 10330.0f, 80.0f, 0x0000, 0x0000 },
};

UnkRec48_A D_09D63230_stage000 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63770_stage000, &D_09D63200_stage000,
    -1, 0xFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00,
    0x00, 0, 0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};
