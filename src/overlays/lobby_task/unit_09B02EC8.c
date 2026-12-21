/* unit_09B02EC8: module lobby_task (ULES01213), data 0x09B02EC8-0x09B02EF8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B02EC8_lobby_task[2] __attribute__((aligned(8))) = {
    0x00007325, 0x00000000,
};

u32 D_09B02ED0_lobby_task[3] = {
    0x001800F8, 0x00E800E0, 0x06000E0E,
};

u8 D_09B02EDC_lobby_task[2] = {
    0x18, 0x01,
};

u8 D_09B02EDE_lobby_task[2] __attribute__((aligned(1))) = {
    0x30, 0x00,
};

u32 D_09B02EE0_lobby_task[6] = {
    0x00080010, 0x00000000, 0x8000C040, 0x002E0100,
    0x001200D0, 0x001C0010,
};
