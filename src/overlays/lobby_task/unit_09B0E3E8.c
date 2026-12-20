/* unit_09B0E3E8: module lobby_task (ULES01213), data 0x09B0E3E8-0x09B0E490
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B0E3E8_lobby_task[18] __attribute__((aligned(8))) = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x40A00000, 0x00000000, 0x41200000, 0x00000000,
    0x41200000, 0x00000000, 0x00000000, 0x00000000,
    0x41F00000, 0x00000000, 0xC2200000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09B0E430_lobby_task[14] = {
    0x00000000, 0x40000000, 0x40000000, 0x40000000,
    0x41C80000, 0x40800000, 0x40800000, 0x40800000,
    0x41F00000, 0x40600000, 0x40600000, 0x40600000,
    0xBF800000, 0x00000000,
};

u32 D_09B0E468_lobby_task[10] = {
    0x00000000, 0x80FFFFFF, 0x00000002, 0xFFFFFFFF,
    0x0000000E, 0xFFFFFFFF, 0x0000001E, 0x00FFE0E0,
    0xFFFFFFFF, 0x00000000,
};
