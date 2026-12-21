/* unit_09B0DB70: module lobby_task (ULES01213), data 0x09B0DB70-0x09B0DB80
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_09B0DB70_lobby_task[16] __attribute__((aligned(8))) = {
    0x14, 0x3C, 0x55, 0x64, 0x1E, 0x0A, 0x14, 0x64, 0x14, 0x46, 0x55, 0x64,
    0x0A, 0x50, 0x64, 0x64,
};
