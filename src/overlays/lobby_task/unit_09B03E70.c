/* unit_09B03E70: module lobby_task (ULES01213), data 0x09B03E70-0x09B03E88
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B03E72_lobby_task (0x09B03E72) is inside the global before it */
/* D_09B03E76_lobby_task (0x09B03E76) is inside the global before it */
/* D_09B03E7A_lobby_task (0x09B03E7A) is inside the global before it */
/* D_09B03E7E_lobby_task (0x09B03E7E) is inside the global before it */

u32 D_09B03E70_lobby_task[1] __attribute__((aligned(8))) = {
    0x0014009B,
};

u32 D_09B03E74_lobby_task[1] = {
    0x0038006B,
};

u32 D_09B03E78_lobby_task[1] = {
    0x005B0010,
};

u32 D_09B03E7C_lobby_task[1] = {
    0x00EE00FE,
};

u32 D_09B03E80_lobby_task[2] = {
    0x00007325, 0x00000000,
};
