/* unit_09B0D6A0: module lobby_task (ULES01213), data 0x09B0D6A0-0x09B0D6C0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

u16 D_09B0D6A0_lobby_task[1] __attribute__((aligned(8))) = {
    0x0008,
};

u16 D_09B0D6A2_lobby_task[1] __attribute__((aligned(2))) = {
    0x0018,
};

u16 D_09B0D6A4_lobby_task[1] = {
    0x00F0,
};

u16 D_09B0D6A6_lobby_task[9] __attribute__((aligned(2))) = {
    0x0050, 0x0E0E, 0x0000, 0x0010, 0x0021, 0x0010, 0x0000, 0x0000,
    0x0000,
};

char D_09B0D6B8_lobby_task[8] = "%d";
