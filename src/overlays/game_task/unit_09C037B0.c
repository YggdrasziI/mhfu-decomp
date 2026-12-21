/* unit_09C037B0: module game_task (ULES01213), data 0x09C037B0-0x09C03870
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern u32 D_09C037C0_game_task[20];
extern u32 D_09C03818_game_task[12];

u32 D_09C037B0_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000038,
};

f32 D_09C037B8_game_task[2] = {
    0.0f, 0.0f,
};

u32 D_09C037C0_game_task[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x43160000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xC0000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09C03810_game_task[2] = {
    (u32)&D_09C037C0_game_task, 0x00000000,
};

u32 D_09C03818_game_task[12] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x080063F2, 0x1E1E1000,
    0x00000100, 0x00000000, 0x00000005, 0x0000FF00,
};

u32 D_09C03848_game_task[2] = {
    (u32)&D_09C03818_game_task, 0x00000000,
};

u32 D_09C03850_game_task[2] = {
    0x00000000, 0x00000010,
};

f32 D_09C03858_game_task[2] = {
    0.0f, 0.0f,
};

u32 D_09C03860_game_task[2] = {
    0x00000000, 0x00000024,
};

f32 D_09C03868_game_task[2] = {
    0.0f, 0.0f,
};
