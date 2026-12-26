/* unit_089B918C: module boot (ULES01213), data 0x089B918C-0x089B921C
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
#include "unk_records.h"

u32 D_089B918C[35] = {
    0x4D555053, 0x54445041, 0x00000002, 0x00000000,
    0x00018B20, 0x0009AAE0, 0x0001CA00, 0x00070000,
    0x00000000, 0x00000000, 0x00030000, 0x000D1000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00018B20, 0x000834D0, 0x0001CA00, 0x0001CA00,
    0x0001CA00, 0x0001CA00, 0x0002B000, 0x00041E04,
    0x00041E04, 0x00041E04, 0x00041E04, 0x00000000,
    0x00000000, 0x00000000, 0x00000000,
};

u32 D_089B9218[1] = {
    0x00000000,
};
