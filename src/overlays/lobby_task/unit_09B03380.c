/* unit_09B03380: module lobby_task (ULES01213), data 0x09B03380-0x09B033A0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B03382_lobby_task (0x09B03382) is inside the global before it */
/* D_09B03386_lobby_task (0x09B03386) is inside the global before it */

u32 D_09B03380_lobby_task[1] __attribute__((aligned(8))) = {
    0x15370001,
};

u32 D_09B03384_lobby_task[7] = {
    0x15381536, 0x154F0006, 0x154D154E, 0x158B0007,
    0x158C158A, 0x0000FFFF, 0x00000000,
};
