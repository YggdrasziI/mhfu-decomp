/* unit_09B042B8: module lobby_task (ULES01213), data 0x09B042B8-0x09B04300
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B042B8_lobby_task[8] __attribute__((aligned(8))) = {
    0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D,
    0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D, 0x002D2D2D,
};

u32 D_09B042D8_lobby_task[3] = {
    0x001800E8, 0x00E800F0, 0x06000E0E,
};

u8 D_09B042E4_lobby_task[2] = {
    0x08, 0x01,
};

u8 D_09B042E6_lobby_task[2] __attribute__((aligned(1))) = {
    0x30, 0x00,
};

u8 D_09B042E8_lobby_task[14] = {
    0x10, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0xC0, 0x00, 0xCC,
    0xF0, 0x00,
};

u8 D_09B042F6_lobby_task[10] __attribute__((aligned(1))) = {
    0x2E, 0x00, 0xE0, 0x00, 0x12, 0x00, 0xF0, 0x00, 0x20, 0x00,
};
