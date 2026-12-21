/* unit_09B0E4A0: module lobby_task (ULES01213), data 0x09B0E4A0-0x09B0E500
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 D_09B0E4A0_lobby_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000014,
};

f32 D_09B0E4A8_lobby_task[22] = {
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f,
};
