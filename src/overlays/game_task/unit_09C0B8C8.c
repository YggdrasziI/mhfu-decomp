/* unit_09C0B8C8: module game_task (ULES01213), data 0x09C0B8C8-0x09C0BA80
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u32 D_09C0B8D8_game_task[22];
extern u32 D_09C0B930_game_task[18];
extern u32 D_09C0B978_game_task[10];
extern u32 D_09C0B9A0_game_task[18];
extern u32 D_09C0B9E8_game_task[14];
extern u32 D_09C0BA20_game_task[8];

u32 D_09C0B8C8_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000038,
};

f32 D_09C0B8D0_game_task[2] = {
    0.0f, 0.0f,
};

u32 D_09C0B8D8_game_task[22] = {
    0x00000000, 0x3F19999A, 0x3F19999A, 0x3F800000,
    0x3F800000, 0x3F19999A, 0x3F19999A, 0x3F800000,
    0x40400000, 0x3FB33333, 0x3FA66666, 0x3F800000,
    0x40C00000, 0x3FE66666, 0x3FCCCCCD, 0x3F800000,
    0x41A80000, 0x40133333, 0x3FE66666, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09C0B930_game_task[18] = {
    0x00000000, 0x00000000, 0xBF000000, 0x00000000,
    0x3F800000, 0x00000000, 0xBF000000, 0x00000000,
    0x40400000, 0x00000000, 0x41200000, 0xC1A00000,
    0x41A80000, 0x00000000, 0x41700000, 0xC1F00000,
    0xBF800000, 0x00000000,
};

u32 D_09C0B978_game_task[10] = {
    0x00000000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x40C00000, 0x3F19999A, 0x41A80000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09C0B9A0_game_task[18] = {
    0x00000000, 0x3F000000, 0x3F000000, 0x3F800000,
    0x40400000, 0x3FCCCCCD, 0x3FCCCCCD, 0x3F800000,
    0x40C00000, 0x4019999A, 0x4019999A, 0x3F800000,
    0x41D00000, 0x4059999A, 0x4059999A, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09C0B9E8_game_task[14] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x40400000, 0xC2480000, 0x3FCCCCCD, 0x00000000,
    0x41D00000, 0xC2F00000, 0x41A00000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09C0BA20_game_task[8] = {
    0x00000000, 0x3F800000, 0x40C00000, 0x3F800000,
    0x41D00000, 0x00000000, 0xBF800000, 0x00000000,
};

u32 D_09C0BA40_game_task[6] = {
    (u32)&D_09C0B8D8_game_task, (u32)&D_09C0B930_game_task, (u32)&D_09C0B978_game_task, (u32)&D_09C0B9A0_game_task,
    (u32)&D_09C0B9E8_game_task, (u32)&D_09C0BA20_game_task,
};

u16 D_09C0BA58_game_task[4] = {
    0x0001, 0x0005, 0x0000, 0x0000,
};

u16 D_09C0BA60_game_task[4] = {
    0x0015, 0x001A, 0x0000, 0x0000,
};

u16 D_09C0BA68_game_task[4] = {
    0x0000, 0x0003, 0x0000, 0x0000,
};

u16 D_09C0BA70_game_task[4] = {
    0x0003, 0x0003, 0x0000, 0x0000,
};

u16 D_09C0BA78_game_task[4] = {
    0x0001, 0x0003, 0x0000, 0x0000,
};
