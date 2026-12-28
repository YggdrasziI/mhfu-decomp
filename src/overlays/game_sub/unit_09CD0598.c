/* unit_09CD0598: module game_sub (ULES01213), data 0x09CD0598-0x09CD0658
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#include "unk_types_game_sub.h"
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned short u16;

Unk09CD0610 D_09CD0598_game_sub = { 344, 32, 0x0E, 0x0E, 5, 3, 16, 6, 0, 0x8000C040 };

u32 D_09CD05AC_game_sub[1] = { 0 }; /* alignment */

char D_09CD05B0_game_sub[8] = " %s~C00";

u16 D_09CD05B8_game_sub[1] = {
    0x00D8,
};

u16 D_09CD05BA_game_sub[1] __attribute__((aligned(2))) = {
    0x00CC,
};

u16 D_09CD05BC_game_sub[1] = {
    0x0100,
};

u16 D_09CD05BE_game_sub[17] __attribute__((aligned(2))) = {
    0x0040, 0x0E0E, 0x0000, 0x00E0, 0x00D5, 0x0010, 0x0000, 0x0100,
    0x00CC, 0x00D8, 0x0040, 0x0E0E, 0x0000, 0x0108, 0x00D5, 0x0010,
    0x0000,
};

char D_09CD05E0_game_sub[8] = "%s";

u32 D_09CD05E8_game_sub[5] = {
    0x00200100, 0x03000E0E, 0x0000000A, 0x00000000,
    0x8000C040,
};

s16 D_09CD05FC_game_sub[10] = {
    224, 32, 3598, 768, 14, 0, 0, 0,
    -16320, -32768,
};

u16 D_09CD0610_game_sub[10] = {
    0x0108, 0x0010, 0x0E0E, 0x0305, 0x001B, 0x0000, 0x0000, 0x0000,
    0xC040, 0x8000,
};

u32 D_09CD0624_game_sub[1] = {
    0x00000000,
};

char D_09CD0628_game_sub[16] = "%s~C00 %d/3";

char D_09CD0638_game_sub[8] = "%s~C00";

u32 D_09CD0640_game_sub[6] = {
    0x00100010, 0x03000E0E, 0x0006000C, 0x00000000,
    0x8000C040, 0x00000000,
};
