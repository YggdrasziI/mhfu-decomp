/* unit_09A6E7F0: module arcade_task (ULES01213), data 0x09A6E7F0-0x09A6E810
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
#include "unk_types_game_sub.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern u16 D_089B80F0[]; /* numbers of texts */
Unk09CD0610 D_09A6E7F0_arcade_task __attribute__((aligned(8))) = { 344, 40, 14, 14, 5, 3, 16, 3, &D_089B80F0[18], 0x8000C040 };

u32 D_09A6E804_arcade_task[1] = { 0 }; /* alignment */

char D_09A6E808_arcade_task[8] = " %s~C00";
