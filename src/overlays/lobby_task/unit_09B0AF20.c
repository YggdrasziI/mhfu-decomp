/* unit_09B0AF20: module lobby_task (ULES01213), data 0x09B0AF20-0x09B0B088
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
#include "unk_types_game_sub.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

Unk09CD0610 D_09B0AF20_lobby_task __attribute__((aligned(8))) = { 320, 120, 14, 14, 5, 3, 12, 6, 0, 0x8000C040 };

u32 D_09B0AF34_lobby_task[1] = { 0 }; /* alignment */

Unk09CD0610 D_09B0AF38_lobby_task = { 352, 24, 14, 14, 5, 3, 14, 12, 0, 0x8000C040 };

u32 D_09B0AF4C_lobby_task[1] = { 0 }; /* alignment */

Unk09CD0610 D_09B0AF50_lobby_task = { 320, 120, 14, 14, 5, 3, 12, 6, 0, 0x8000C040 };

u32 D_09B0AF64_lobby_task[1] = { 0 }; /* alignment */

u16 D_09B0AF68_lobby_task[1] = {
    0x0004,
};

u16 D_09B0AF6A_lobby_task[11] __attribute__((aligned(2))) = {
    0x0005, 0x0E0E, 0x0105, 0x0013, 0x000E, 0x0000, 0x0000, 0xC040,
    0x8000, 0x0000, 0x0000,
};

char D_09B0AF80_lobby_task[8] = " %s";

char D_09B0AF88_lobby_task[8] = "R";

char D_09B0AF90_lobby_task[8] = "G";

char D_09B0AF98_lobby_task[8] = "B";

char D_09B0AFA0_lobby_task[8] = "%03d";

extern u16 D_09B05058_lobby_task[]; /* numbers of texts */
Unk09CD0610 D_09B0AFA8_lobby_task = { 16, 24, 14, 14, 0, 3, 20, 6, D_09B05058_lobby_task, 0x8000C040 };

u32 D_09B0AFBC_lobby_task[1] = { 0 }; /* alignment */

u32 D_09B0AFC0_lobby_task[8] = {
    0x008C0000, 0x002000A1, 0x01340080, 0x00AC00DC,
    0x00810020, 0x00FC0134, 0x002000AC, 0x00000081,
};

u16 D_09B0AFE0_lobby_task[2] = {
    0x00B0, 0x0048,
};

u8 D_09B0AFE4_lobby_task[20] = {
    0x0E, 0x0E, 0x00, 0x03, 0x0A, 0x00, 0x02, 0x00, 0x80, 0x50, 0xB0, 0x09,
    0x40, 0xC0, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00,
};

u16 D_09B0AFF8_lobby_task[1] = {
    0x0140,
};

u16 D_09B0AFFA_lobby_task[7] __attribute__((aligned(2))) = {
    0x00F0, 0x0078, 0x0048, 0x0060, 0x002C, 0x0050, 0x0038,
};

u16 D_09B0B008_lobby_task[1] = {
    0x00E2,
};

u16 D_09B0B00A_lobby_task[1] __attribute__((aligned(2))) = {
    0x00D0,
};

u16 D_09B0B00C_lobby_task[1] = {
    0x0020,
};

u16 D_09B0B00E_lobby_task[1] __attribute__((aligned(2))) = {
    0x0020,
};

u16 D_09B0B010_lobby_task[1] = {
    0x00E0,
};

u16 D_09B0B012_lobby_task[1] __attribute__((aligned(2))) = {
    0x00F2,
};

u16 D_09B0B014_lobby_task[1] = {
    0x00D8,
};

u8 D_09B0B016_lobby_task[18] __attribute__((aligned(1))) = {
    0xC8, 0x00, 0x12, 0x00, 0x28, 0x00, 0x20, 0x00, 0x20, 0x00, 0x10, 0x00,
    0x4A, 0x00, 0x08, 0x00, 0x20, 0x00,
};

u32 D_09B0B028_lobby_task[20] = {
    0x00C800D8, 0x00400100, 0x00000E0E, 0x00D100E0,
    0x00000010, 0x00200008, 0x00400100, 0x00000E0E,
    0x00280010, 0x00000010, 0x00000000, 0x004200F0,
    0x00000E0E, 0x00080008, 0x00000010, 0x00000000,
    0x005000E0, 0x00000E0E, 0x00080008, 0x00000010,
};

u16 D_09B0B078_lobby_task[1] = {
    0x0190,
};

u16 D_09B0B07A_lobby_task[1] __attribute__((aligned(2))) = {
    0x00F0,
};

u16 D_09B0B07C_lobby_task[1] = {
    0x01A0,
};

u16 D_09B0B07E_lobby_task[5] __attribute__((aligned(2))) = {
    0x00F1, 0x00B8, 0x0048, 0x00C8, 0x0049,
};
