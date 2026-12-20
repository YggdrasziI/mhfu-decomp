/* unit_09B04420: module lobby_task (ULES01213), data 0x09B04420-0x09B04498
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B04420_lobby_task[4] __attribute__((aligned(8))) = {
    0x3230437E, 0x7E643325, 0x00303043, 0x00000000,
};

u32 D_09B04430_lobby_task[2] = {
    0x00643325, 0x00000000,
};

u32 D_09B04438_lobby_task[20] = {
    0x00B400F0, 0x000300E0, 0x00BA0110, 0x00EA01A4,
    0xFFFFFFF0, 0x00BA00F0, 0x00DA00F0, 0x00DA01C0,
    0x00EA0130, 0xFFFFFFEC, 0x001800E8, 0x00A000E4,
    0x006800FC, 0x00080010, 0x00080030, 0x00240008,
    0x001C00EC, 0x00E000E8, 0x001800E0, 0x00000000,
};

u32 D_09B04488_lobby_task[2] = {
    0x00733325, 0x00000000,
};

u32 D_09B04490_lobby_task[2] = {
    0x0000003F, 0x00000000,
};
