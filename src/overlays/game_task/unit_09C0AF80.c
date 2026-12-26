/* unit_09C0AF80: module game_task (ULES01213), data 0x09C0AF80-0x09C0AF90
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef float f32;
#include "unk_records.h"

u32 D_09C0AF80_game_task[2] = {
    0x00000000, 0x00000028,
};

f32 D_09C0AF88_game_task[2] = {
    0.0f, 0.0f,
};
