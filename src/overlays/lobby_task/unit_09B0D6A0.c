/* unit_09B0D6A0: module lobby_task (ULES01213), data 0x09B0D6A0-0x09B0D6C0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B0D6A2_lobby_task (0x09B0D6A2) is inside the global before it */
/* D_09B0D6A6_lobby_task (0x09B0D6A6) is inside the global before it */

u32 D_09B0D6A0_lobby_task[1] __attribute__((aligned(8))) = {
    0x00180008,
};

u32 D_09B0D6A4_lobby_task[5] = {
    0x005000F0, 0x00000E0E, 0x00210010, 0x00000010,
    0x00000000,
};

u32 D_09B0D6B8_lobby_task[2] = {
    0x00006425, 0x00000000,
};
