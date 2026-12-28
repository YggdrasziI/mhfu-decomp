/* unit_09B04260: module lobby_task (ULES01213), data 0x09B04260-0x09B04298
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#include "unk_types_boot.h"
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B04260_lobby_task[8] __attribute__((aligned(8))) = ":%3+d";

char D_09B04268_lobby_task[8] = "%s%3+d";

Unk0882F580_1 D_09B04270_lobby_task = {
    232, 24, 240, 232, 0x0E, 0x0E, 0, 0x06, 264, 48, 16, 8, 0, 0xCC00C040, 240, 46, 224, 18, 240, 32,
};

