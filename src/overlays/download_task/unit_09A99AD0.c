/* unit_09A99AD0: module download_task (ULES01213), data 0x09A99AD0-0x09A99B30
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09A99AD0_download_task[2] __attribute__((aligned(8))) = {
    0x2E312E31, 0x00000034,
};

u32 D_09A99AD8_download_task[8] = {
    0x03020100, 0x07060504, 0x0B0A0908, 0x0F0E0D0C,
    0x13121110, 0x17161514, 0x1B1A1918, 0x1F1E1D1C,
};

u32 D_09A99AF8_download_task[14] = {
    0x00000000, 0x00000001, 0x00000003, 0x00000007,
    0x0000000F, 0x0000001F, 0x0000003F, 0x0000007F,
    0x000000FF, 0x000001FF, 0x000003FF, 0x000007FF,
    0x00000FFF, 0x00000000,
};
