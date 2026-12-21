/* unit_09C0ABD0: module game_task (ULES01213), data 0x09C0ABD0-0x09C0ABE0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 D_09C0ABD0_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000024,
};

f32 D_09C0ABD8_game_task[2] = {
    0.0f, 0.0f,
};
