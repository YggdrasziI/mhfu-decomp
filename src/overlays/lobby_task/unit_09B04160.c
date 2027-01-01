/* unit_09B04160: module lobby_task (ULES01213), data 0x09B04160-0x09B04190
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
#include "unk_types_boot.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B04160_lobby_task[8] __attribute__((aligned(8))) = "%s";

Unk0882F580_1 D_09B04168_lobby_task = {
    248, 24, 224, 232, 14, 14, 0, 6, 280, 48, 16, 8,
    0, (int)0xCC00C040, 256, 46, 208, 18, 16, 28,
};
