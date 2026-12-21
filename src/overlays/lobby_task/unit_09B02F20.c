/* unit_09B02F20: module lobby_task (ULES01213), data 0x09B02F20-0x09B02F70
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B02F20_lobby_task[6] __attribute__((aligned(8))) = {
    0x73257325, 0x73257325, 0x73257325, 0x73257325,
    0x00000000, 0x00000000,
};

u32 D_09B02F38_lobby_task[2] = {
    0x70643725, 0x0000746B,
};

u32 D_09B02F40_lobby_task[2] = {
    0x70643725, 0x00006974,
};

u32 D_09B02F48_lobby_task[2] = {
    0x70643725, 0x00007374,
};

u8 D_09B02F50_lobby_task[2] = {
    0x08, 0x00,
};

u8 D_09B02F52_lobby_task[2] __attribute__((aligned(1))) = {
    0x18, 0x00,
};

u8 D_09B02F54_lobby_task[2] = {
    0xF0, 0x00,
};

u8 D_09B02F56_lobby_task[18] __attribute__((aligned(1))) = {
    0x50, 0x00, 0x0E, 0x0E, 0x00, 0x00, 0x10, 0x00, 0x21, 0x00, 0x10, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u32 D_09B02F68_lobby_task[2] = {
    0x00006425, 0x00000000,
};
