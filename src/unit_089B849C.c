/* unit_089B849C: module boot (ULES01213), data 0x089B849C-0x089B84FC
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
#include "unk_types_boot.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

char D_089B849C[8] = "%2d/%2d";

char D_089B84A4[4] = "%2d";

char D_089B84A8[4] = "%s";

char D_089B84AC[12] = "%4d.%02d";

char D_089B84B8[16] = "%02d/%02d/%02d";

char D_089B84C8[12] = "--/--/--";

Unk0882F580_1 D_089B84D4 = {
    96, 28, 304, 168, 14, 14, 0, 1, 108, 88, 16, 0,
    0, (int)0x8000C040, 100, 87, 0, 0, 234, 36,
};
