/* unit_09CD3208: module game_sub (ULES01213), data 0x09CD3208-0x09CD3220
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef signed int s32;

s32 D_09CD3208_game_sub[4] __attribute__((aligned(8))) = {
    8, 6, 4, 1,
};

s8 D_09CD3218_game_sub[8] = {
    32, 32, 16, 0, 0, 0, 0, 0,
};
