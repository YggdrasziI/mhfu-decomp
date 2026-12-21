/* unit_09CF80CC: module game_sub (ULES01213), data 0x09CF80CC-0x09CF8138
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * pointer tables with null entries typed from the code that indexes them (D_09CF8120).
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;

extern u32 D_09CF80E0_game_sub[4];
extern u32 D_09CF80F0_game_sub[4];
extern u32 D_09CF8100_game_sub[4];
extern u32 D_09CF8110_game_sub[4];

u32 D_09CF80CC_game_sub[1] = {
    0x00000000,
};

s32 D_09CF80D0_game_sub[4] = {
    -20352, -6250241, -6226016, -1,
};

u32 D_09CF80E0_game_sub[4] = {
    0x02020201, 0x02040203, 0x0000FFFF, 0x00000000,
};

u32 D_09CF80F0_game_sub[4] = {
    0x02030204, 0x02010202, 0x0000FFFF, 0x00000000,
};

u32 D_09CF8100_game_sub[4] = {
    0x02020201, 0x02040203, 0x00FF0205, 0x00000000,
};

u32 D_09CF8110_game_sub[4] = {
    0x01020101, 0x01040103, 0x00FF0105, 0x00000000,
};

void *D_09CF8120_game_sub[6] = {
    0, D_09CF8100_game_sub, D_09CF8110_game_sub, D_09CF80E0_game_sub,
    D_09CF80F0_game_sub, 0,
};
