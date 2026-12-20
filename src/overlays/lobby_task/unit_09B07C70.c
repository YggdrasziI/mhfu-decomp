/* unit_09B07C70: module lobby_task (ULES01213), data 0x09B07C70-0x09B07CC0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B07C72_lobby_task (0x09B07C72) is inside the global before it */
/* D_09B07CB2_lobby_task (0x09B07CB2) is inside the global before it */

u32 D_09B07C70_lobby_task[4] __attribute__((aligned(8))) = {
    0x0008026D, 0x00060277, 0x00060278, 0x00060280,
};

u32 D_09B07C80_lobby_task[4] = {
    0x130A1C1C, 0x10100713, 0x00000004, 0x00000000,
};

u32 D_09B07C90_lobby_task[2] = {
    0x00222C41, 0x00000000,
};

u32 D_09B07C98_lobby_task[4] = {
    0x40000000, 0x40400000, 0x40800000, 0x00000000,
};

u32 D_09B07CA8_lobby_task[2] = {
    0x73257325, 0x00000000,
};

u32 D_09B07CB0_lobby_task[4] = {
    0x006418F8, 0x006418F6, 0x003C18F4, 0x004618EA,
};
