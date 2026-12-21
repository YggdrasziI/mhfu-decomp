/* unit_09C050E0: module game_task (ULES01213), data 0x09C050E0-0x09C050F8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

u16 D_09C050E0_game_task[12] __attribute__((aligned(8))) = {
    0x00C8, 0x00C8, 0x003C, 0x003C, 0x00C8, 0x0014, 0x00C8, 0x0046,
    0x003C, 0x0000, 0x0000, 0x0000,
};
