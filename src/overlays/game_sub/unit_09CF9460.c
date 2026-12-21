/* unit_09CF9460: module game_sub (ULES01213), data 0x09CF9460-0x09CF9470
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_09CF9460_game_sub[8] __attribute__((aligned(8))) = {
    0x00, 0x03, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u8 D_09CF9468_game_sub[1] = {
    0x00,
};

u8 D_09CF9469_game_sub[7] __attribute__((aligned(1))) = {
    0x03, 0x08, 0x0D, 0x00, 0x00, 0x00, 0x00,
};
