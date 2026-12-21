/* unit_09B02F20: module lobby_task (ULES01213), data 0x09B02F20-0x09B02F70
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B02F20_lobby_task[24] __attribute__((aligned(8))) = "%s%s%s%s%s%s%s%s";

char D_09B02F38_lobby_task[8] = "%7dpkt";

char D_09B02F40_lobby_task[8] = "%7dpti";

char D_09B02F48_lobby_task[8] = "%7dpts";

u16 D_09B02F50_lobby_task[1] = {
    0x0008,
};

u16 D_09B02F52_lobby_task[1] __attribute__((aligned(2))) = {
    0x0018,
};

u16 D_09B02F54_lobby_task[1] = {
    0x00F0,
};

u16 D_09B02F56_lobby_task[9] __attribute__((aligned(2))) = {
    0x0050, 0x0E0E, 0x0000, 0x0010, 0x0021, 0x0010, 0x0000, 0x0000,
    0x0000,
};

char D_09B02F68_lobby_task[8] = "%d";
