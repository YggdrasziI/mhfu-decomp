/* unit_09CE9D1C: module game_sub (ULES01213), data 0x09CE9D1C-0x09CE9E80
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u32 D_09CE9D40_game_sub[22];
extern u32 D_09CE9D98_game_sub[12];
extern u32 D_09CE9DC8_game_sub[22];
extern u32 D_09CE9E20_game_sub[6];

u32 D_09CE9D1C_game_sub[1] = {
    0x00000000,
};

f32 D_09CE9D20_game_sub[4] = {
    14.0f, 12.0f, 9.0f, 5.0f,
};

u16 D_09CE9D30_game_sub[4] = {
    0x0000, 0x00C8, 0x00C8, 0x00C8,
};

u16 D_09CE9D38_game_sub[4] = {
    0x002E, 0xFFC4, 0x004C, 0xFFA6,
};

u32 D_09CE9D40_game_sub[22] = {
    0x00000000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x40400000, 0x3FB33333, 0x3FB33333, 0x3F800000,
    0x41300000, 0x40400000, 0x40400000, 0x3F800000,
    0x41A80000, 0x40A00000, 0x40A00000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09CE9D98_game_sub[12] = {
    0x00000000, 0x3E4CCCCD, 0x3F800000, 0x3E4CCCCD,
    0x40400000, 0x3F800000, 0x41300000, 0x3F800000,
    0x41A80000, 0x00000000, 0xBF800000, 0x00000000,
};

u32 D_09CE9DC8_game_sub[22] = {
    0x00000000, 0x3F400000, 0x3F400000, 0x00000000,
    0x3F800000, 0x3F400000, 0x3F400000, 0x3F800000,
    0x41400000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x42000000, 0x3F866666, 0x3F866666, 0x3F800000,
    0x42700000, 0x3F8CCCCD, 0x3F8CCCCD, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09CE9E20_game_sub[6] = {
    0x00000000, 0x00000000, 0x41800000, 0x3F800000,
    0x42700000, 0x00000000,
};

u32 D_09CE9E38_game_sub[4] = {
    (u32)&D_09CE9D40_game_sub, (u32)&D_09CE9D98_game_sub, (u32)&D_09CE9DC8_game_sub, (u32)&D_09CE9E20_game_sub,
};

u8 D_09CE9E48_game_sub[1] = {
    0xFF,
};

u8 D_09CE9E49_game_sub[1] __attribute__((aligned(1))) = {
    0xFF,
};

u8 D_09CE9E4A_game_sub[22] __attribute__((aligned(1))) = {
    0xFF, 0x00, 0x90, 0x80, 0x10, 0x00, 0x3F, 0xFF, 0x3F, 0x00, 0x71, 0x61,
    0xA5, 0x00, 0xD0, 0xCD, 0xFF, 0x00, 0xCF, 0xDF, 0xFF, 0x00,
};

u8 D_09CE9E60_game_sub[1] = {
    0xE2,
};

u8 D_09CE9E61_game_sub[1] __attribute__((aligned(1))) = {
    0xED,
};

u8 D_09CE9E62_game_sub[14] __attribute__((aligned(1))) = {
    0xD1, 0x00, 0xFF, 0xD2, 0xC0, 0x00, 0xFF, 0xD2, 0xC0, 0x00, 0xFF, 0xD2,
    0xC0, 0x00,
};

u8 D_09CE9E70_game_sub[1] = {
    0xFF,
};

u8 D_09CE9E71_game_sub[1] __attribute__((aligned(1))) = {
    0xD2,
};

u8 D_09CE9E72_game_sub[14] __attribute__((aligned(1))) = {
    0xC0, 0x00, 0xC0, 0x10, 0xC0, 0x00, 0x10, 0xC0, 0xC0, 0x00, 0xFF, 0xFF,
    0x10, 0x00,
};
