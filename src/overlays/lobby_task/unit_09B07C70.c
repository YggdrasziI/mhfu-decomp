/* unit_09B07C70: module lobby_task (ULES01213), data 0x09B07C70-0x09B07CC0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_09B07C70_lobby_task[2] __attribute__((aligned(8))) = {
    0x6D, 0x02,
};

u8 D_09B07C72_lobby_task[14] __attribute__((aligned(1))) = {
    0x08, 0x00, 0x77, 0x02, 0x06, 0x00, 0x78, 0x02, 0x06, 0x00, 0x80, 0x02,
    0x06, 0x00,
};

u32 D_09B07C80_lobby_task[4] = {
    0x130A1C1C, 0x10100713, 0x00000004, 0x00000000,
};

u32 D_09B07C90_lobby_task[2] = {
    0x00222C41, 0x00000000,
};

u32 D_09B07C98_lobby_task[4] = {
    0x40000000, 0x40400000, 0x40800000, 0x00000000,
};

u32 D_09B07CA8_lobby_task[2] = {
    0x73257325, 0x00000000,
};

u8 D_09B07CB0_lobby_task[2] = {
    0xF8, 0x18,
};

u8 D_09B07CB2_lobby_task[14] __attribute__((aligned(1))) = {
    0x64, 0x00, 0xF6, 0x18, 0x64, 0x00, 0xF4, 0x18, 0x3C, 0x00, 0xEA, 0x18,
    0x46, 0x00,
};
