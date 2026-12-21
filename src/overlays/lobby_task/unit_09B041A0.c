/* unit_09B041A0: module lobby_task (ULES01213), data 0x09B041A0-0x09B041E8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B041A0_lobby_task[8] __attribute__((aligned(8))) = {
    0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D,
    0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D, 0x00002D2D,
};

u32 D_09B041C0_lobby_task[2] = {
    0x7A643725, 0x00000000,
};

u8 D_09B041C8_lobby_task[2] = {
    0x08, 0x00,
};

u8 D_09B041CA_lobby_task[2] __attribute__((aligned(1))) = {
    0x18, 0x00,
};

u8 D_09B041CC_lobby_task[2] = {
    0xE0, 0x00,
};

u8 D_09B041CE_lobby_task[18] __attribute__((aligned(1))) = {
    0x50, 0x00, 0x0E, 0x0E, 0x00, 0x00, 0x10, 0x00, 0x21, 0x00, 0x10, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u32 D_09B041E0_lobby_task[2] = {
    0x00006425, 0x00000000,
};
