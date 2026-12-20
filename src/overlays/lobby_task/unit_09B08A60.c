/* unit_09B08A60: module lobby_task (ULES01213), data 0x09B08A60-0x09B08A70
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

extern char func_09ADB250_lobby_task[];

u32 D_09B08A60_lobby_task[4] __attribute__((aligned(8))) = {
    0x00000000, 0xFFFFFFFF, (u32)&func_09ADB250_lobby_task, 0x00000000,
};
