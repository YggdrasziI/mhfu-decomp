/* unit_09B042B8: module lobby_task (ULES01213), data 0x09B042B8-0x09B04300
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B042B8_lobby_task[32] __attribute__((aligned(8))) = "-------------------------------";

u32 D_09B042D8_lobby_task[3] = {
    0x001800E8, 0x00E800F0, 0x06000E0E,
};

u16 D_09B042E4_lobby_task[1] = {
    0x0108,
};

u16 D_09B042E6_lobby_task[1] __attribute__((aligned(2))) = {
    0x0030,
};

u16 D_09B042E8_lobby_task[7] = {
    0x0010, 0x0008, 0x0000, 0x0000, 0xC040, 0xCC00, 0x00F0,
};

u16 D_09B042F6_lobby_task[5] __attribute__((aligned(2))) = {
    0x002E, 0x00E0, 0x0012, 0x00F0, 0x0020,
};
