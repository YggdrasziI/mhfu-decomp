/* unit_09C0D068: module game_task (ULES01213), data 0x09C0D068-0x09C0D0E8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 jtbl_09C0D068_game_task[12] __attribute__((aligned(8))) = {
    0x09AD14C4, 0x09AD14D4, 0x09AD14E8, 0x09AD14F8,
    0x09AD1550, 0x09AD1550, 0x09AD1550, 0x09AD1550,
    0x09AD150C, 0x09AD151C, 0x09AD1530, 0x09AD1540,
};

u32 jtbl_09C0D098_game_task[6] = {
    0x09AD11C8, 0x09AD1204, 0x09AD1250, 0x09AD13CC,
    0x09AD13CC, 0x09AD13CC,
};

u32 jtbl_09C0D0B0_game_task[14] = {
    0x09AD1B84, 0x09AD1128, 0x09AD1188, 0x09AD1404,
    0x09AD1B84, 0x09AD1418, 0x09AD1498, 0x09AD16E0,
    0x09AD1794, 0x09AD17B0, 0x09AD1B84, 0x09AD18C4,
    0x09AD1AD8, 0x09AD1AF4,
};
