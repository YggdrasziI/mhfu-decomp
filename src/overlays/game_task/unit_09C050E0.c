/* unit_09C050E0: module game_task (ULES01213), data 0x09C050E0-0x09C050F8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

s16 D_09C050E0_game_task[12] __attribute__((aligned(8))) = {
    200, 200, 60, 60, 200, 20, 200, 70,
    60, 0, 0, 0,
};
