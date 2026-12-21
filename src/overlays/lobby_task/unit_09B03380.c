/* unit_09B03380: module lobby_task (ULES01213), data 0x09B03380-0x09B033A0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_09B03380_lobby_task[2] __attribute__((aligned(8))) = {
    0x01, 0x00,
};

u8 D_09B03382_lobby_task[2] __attribute__((aligned(1))) = {
    0x37, 0x15,
};

u8 D_09B03384_lobby_task[2] = {
    0x36, 0x15,
};

u8 D_09B03386_lobby_task[26] __attribute__((aligned(1))) = {
    0x38, 0x15, 0x06, 0x00, 0x4F, 0x15, 0x4E, 0x15, 0x4D, 0x15, 0x07, 0x00,
    0x8B, 0x15, 0x8A, 0x15, 0x8C, 0x15, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00,
};
