/* unit_08938620: module boot (ULES01213), data 0x08938620-0x08938650
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
#include "unk_types_game_sub.h"

char D_08938620[8] __attribute__((aligned(8))) = "%7dz";

Unk09CD0610 D_08938628 = { 8, 28, 14, 14, 0, 2, 22, 3, 0, 0x8000C040 };

u32 D_0893863C[5] = {
    0x00640008, 0x00200090, 0x00000E0E, 0x006D0010,
    0x00000010,
};
