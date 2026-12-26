/* unit_09BFE048: module game_task (ULES01213), data 0x09BFE048-0x09BFE090
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef float f32;
#include "unk_records.h"

u32 D_09BFE048_game_task[6] = {
    0x41700000, 0xC1C80000, 0x41980000, 0xC1E80000,
    0x41B80000, 0xC1F80000,
};

f32 D_09BFE060_game_task[6] = {
    19.0f, 2.0f, 22.5f, 3.0f,
    25.0f, 4.0f,
};

f32 D_09BFE078_game_task[6] = {
    5e+01f, 0.0f, 6e+01f, 0.0f,
    7e+01f, 0.0f,
};
