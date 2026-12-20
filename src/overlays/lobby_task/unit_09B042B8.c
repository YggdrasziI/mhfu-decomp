/* unit_09B042B8: module lobby_task (ULES01213), data 0x09B042B8-0x09B04300
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B042E6_lobby_task (0x09B042E6) is inside the global before it */
/* D_09B042F6_lobby_task (0x09B042F6) is inside the global before it */

u32 D_09B042B8_lobby_task[8] __attribute__((aligned(8))) = {
    0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D,
    0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D, 0x002D2D2D,
};

u32 D_09B042D8_lobby_task[3] = {
    0x001800E8, 0x00E800F0, 0x06000E0E,
};

u32 D_09B042E4_lobby_task[1] = {
    0x00300108,
};

u32 D_09B042E8_lobby_task[6] = {
    0x00080010, 0x00000000, 0xCC00C040, 0x002E00F0,
    0x001200E0, 0x002000F0,
};
