/* unit_09B0AEF8: module lobby_task (ULES01213), data 0x09B0AEF8-0x09B0AF10
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B0AEFA_lobby_task (0x09B0AEFA) is inside the global before it */
/* D_09B0AF06_lobby_task (0x09B0AF06) is inside the global before it */
/* D_09B0AF0A_lobby_task (0x09B0AF0A) is inside the global before it */
/* D_09B0AF0E_lobby_task (0x09B0AF0E) is inside the global before it */

u32 D_09B0AEF8_lobby_task[3] __attribute__((aligned(8))) = {
    0x000000F0, 0x00FB0088, 0x00FC0098,
};

u32 D_09B0AF04_lobby_task[1] = {
    0x000000E0,
};

u32 D_09B0AF08_lobby_task[1] = {
    0x002A0050,
};

u32 D_09B0AF0C_lobby_task[1] = {
    0x00DC01A0,
};
