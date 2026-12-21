/* unit_09A99AD0: module download_task (ULES01213), data 0x09A99AD0-0x09A99B30
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;

char D_09A99AD0_download_task[8] __attribute__((aligned(8))) = "1.1.4";

u8 D_09A99AD8_download_task[32] = {
    0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B,
    0x0C, 0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17,
    0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F,
};

s32 D_09A99AF8_download_task[14] = {
    0, 1, 3, 7,
    15, 31, 63, 127,
    255, 511, 1023, 2047,
    4095, 0,
};
