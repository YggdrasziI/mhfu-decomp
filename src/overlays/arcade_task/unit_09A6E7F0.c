/* unit_09A6E7F0: module arcade_task (ULES01213), data 0x09A6E7F0-0x09A6E810
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09A6E7F0_arcade_task[6] __attribute__((aligned(8))) = {
    0x00280158, 0x03050E0E, 0x00030010, 0x089B8114,
    0x8000C040, 0x00000000,
};

char D_09A6E808_arcade_task[8] = " %s~C00";
