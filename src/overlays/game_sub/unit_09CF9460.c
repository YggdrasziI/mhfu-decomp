/* unit_09CF9460: module game_sub (ULES01213), data 0x09CF9460-0x09CF9470
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09CF9460_game_sub[2] __attribute__((aligned(8))) = {
    0x00080300, 0x00000000,
};

u8 D_09CF9468_game_sub[1] = {
    0x00,
};

u8 D_09CF9469_game_sub[7] __attribute__((aligned(1))) = {
    0x03, 0x08, 0x0D, 0x00, 0x00, 0x00, 0x00,
};
