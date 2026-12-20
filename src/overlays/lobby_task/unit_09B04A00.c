/* unit_09B04A00: module lobby_task (ULES01213), data 0x09B04A00-0x09B04A10
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B04A02_lobby_task (0x09B04A02) is inside the global before it */
/* D_09B04A06_lobby_task (0x09B04A06) is inside the global before it */
/* D_09B04A0A_lobby_task (0x09B04A0A) is inside the global before it */

u32 D_09B04A00_lobby_task[1] __attribute__((aligned(8))) = {
    0x00040168,
};

u32 D_09B04A04_lobby_task[1] = {
    0x00180070,
};

u32 D_09B04A08_lobby_task[2] = {
    0x000A0194, 0x00000000,
};
