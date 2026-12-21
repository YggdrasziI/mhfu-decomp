/* unit_09B07C70: module lobby_task (ULES01213), data 0x09B07C70-0x09B07CC0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

u16 D_09B07C70_lobby_task[1] __attribute__((aligned(8))) = {
    0x026D,
};

u16 D_09B07C72_lobby_task[7] __attribute__((aligned(2))) = {
    0x0008, 0x0277, 0x0006, 0x0278, 0x0006, 0x0280, 0x0006,
};

u8 D_09B07C80_lobby_task[16] = {
    0x1C, 0x1C, 0x0A, 0x13, 0x13, 0x07, 0x10, 0x10, 0x04, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

u8 D_09B07C90_lobby_task[8] = {
    0x41, 0x2C, 0x22, 0x00, 0x00, 0x00, 0x00, 0x00,
};

f32 D_09B07C98_lobby_task[4] = {
    2.0f, 3.0f, 4.0f, 0.0f,
};

char D_09B07CA8_lobby_task[8] = "%s%s";

u16 D_09B07CB0_lobby_task[1] = {
    0x18F8,
};

u16 D_09B07CB2_lobby_task[7] __attribute__((aligned(2))) = {
    0x0064, 0x18F6, 0x0064, 0x18F4, 0x003C, 0x18EA, 0x0046,
};
