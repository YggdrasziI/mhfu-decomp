/* unit_09CF3480: module game_sub (ULES01213), data 0x09CF3480-0x09CF3650
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * pointer tables with null entries typed from the code that indexes them (D_09CF3550, D_09CF3610).
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u32 D_09CF34C0_game_sub[6];
extern u32 D_09CF34D8_game_sub[8];
extern u32 D_09CF34F8_game_sub[10];
extern u32 D_09CF3520_game_sub[6];
extern u32 D_09CF3538_game_sub[6];
extern u32 D_09CF3568_game_sub[14];
extern u32 D_09CF35A0_game_sub[14];
extern u32 D_09CF35D8_game_sub[14];

u8 D_09CF3480_game_sub[8] __attribute__((aligned(8))) = {
    0x05, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u8 D_09CF3488_game_sub[8] = {
    0x94, 0x54, 0x4A, 0x92, 0x94, 0x00, 0x00, 0x00,
};

u16 D_09CF3490_game_sub[8] = {
    0x0064, 0x0005, 0x0014, 0x000D, 0x0064, 0x0000, 0x0000, 0x0000,
};

f32 D_09CF34A0_game_sub[6] = {
    1.5f, 0.5f, 0.5f, 0.5f,
    1.5f, 0.0f,
};

u8 D_09CF34B8_game_sub[8] = {
    0x01, 0x00, 0x00, 0x01, 0x01, 0x00, 0x00, 0x00,
};

u32 D_09CF34C0_game_sub[6] = {
    0x00000000, 0x3F800000, 0x41500000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09CF34D8_game_sub[8] = {
    0x00000000, 0x3F800000, 0x40400000, 0x3F333333,
    0x40A00000, 0x00000000, 0xBF800000, 0x00000000,
};

u32 D_09CF34F8_game_sub[10] = {
    0x00000000, 0x00000000, 0x40000000, 0x3F800000,
    0x40A00000, 0x3F333333, 0x41A00000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09CF3520_game_sub[6] = {
    0x00000000, 0x3F800000, 0x41500000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09CF3538_game_sub[6] = {
    0x00000000, 0x3F800000, 0x41500000, 0x3F800000,
    0xBF800000, 0x00000000,
};

void *D_09CF3550_game_sub[6] = {
    D_09CF34C0_game_sub, D_09CF34D8_game_sub, D_09CF34F8_game_sub, D_09CF3520_game_sub,
    D_09CF3538_game_sub, 0,
};

u32 D_09CF3568_game_sub[14] = {
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x40000000, 0x40400000, 0x40400000, 0x3F800000,
    0x40A00000, 0x41200000, 0x41200000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09CF35A0_game_sub[14] = {
    0x00000000, 0x00000000, 0x00000000, 0x3F800000,
    0x40800000, 0x40800000, 0x40800000, 0x3F800000,
    0x41A00000, 0x40E00000, 0x40E00000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09CF35D8_game_sub[14] = {
    0x00000000, 0x3F000000, 0x3F000000, 0x3F800000,
    0x40400000, 0x40000000, 0x40000000, 0x3F800000,
    0x41500000, 0x40000000, 0x40000000, 0x3F800000,
    0xBF800000, 0x00000000,
};

void *D_09CF3610_game_sub[6] = {
    0, D_09CF3568_game_sub, D_09CF35A0_game_sub, D_09CF35D8_game_sub,
    0, 0,
};

u32 D_09CF3628_game_sub[10] = {
    0x00000000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x41200000, 0x3F666666, 0x3F666666, 0x3F800000,
    0xBF800000, 0x00000000,
};
