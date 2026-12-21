/* unit_09C086A0: module game_task (ULES01213), data 0x09C086A0-0x09C08740
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern u32 D_09C086B0_game_task[20];
extern u32 D_09C08708_game_task[12];

u32 D_09C086A0_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000038,
};

f32 D_09C086A8_game_task[2] = {
    0.0f, 0.0f,
};

u32 D_09C086B0_game_task[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x41F00000,
    0x00000000, 0x41700000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09C08700_game_task[2] = {
    (u32)&D_09C086B0_game_task, 0x00000000,
};

u32 D_09C08708_game_task[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x01086301, 0xE0000000,
    0x0B000228, 0x01000000, 0x00000001, 0x00000000,
};

u32 D_09C08738_game_task[2] = {
    (u32)&D_09C08708_game_task, 0x00000000,
};
