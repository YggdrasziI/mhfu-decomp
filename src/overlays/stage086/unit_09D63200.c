/* unit_09D63200: module stage086 (ULES01213), data 0x09D63200-0x09D63300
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

extern Unk09A4F060_0_C D_09D63770_stage086[];

UnkRec48_A D_09D63200_stage086 = {
    0x00000000, 0x00000000, 0x00000000, &D_09D63770_stage086, 0, -1, 0xFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFF, -1, 0, 0, 0, 0, 0, 0x00, 0x00, 0,
    0x00, 0x00, { 0x00, 0x00, 0x00 }, 0x00000000,
};
