/* unit_09B0D6A0: module lobby_task (ULES01213), data 0x09B0D6A0-0x09B0D6C0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_09B0D6A0_lobby_task[2] __attribute__((aligned(8))) = {
    0x08, 0x00,
};

u8 D_09B0D6A2_lobby_task[2] __attribute__((aligned(1))) = {
    0x18, 0x00,
};

u8 D_09B0D6A4_lobby_task[2] = {
    0xF0, 0x00,
};

u8 D_09B0D6A6_lobby_task[18] __attribute__((aligned(1))) = {
    0x50, 0x00, 0x0E, 0x0E, 0x00, 0x00, 0x10, 0x00, 0x21, 0x00, 0x10, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u32 D_09B0D6B8_lobby_task[2] = {
    0x00006425, 0x00000000,
};
