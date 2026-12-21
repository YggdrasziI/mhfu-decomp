/* unit_09A6E860: module arcade_task (ULES01213), data 0x09A6E860-0x09A6E8A0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

u16 D_09A6E860_arcade_task[8] __attribute__((aligned(8))) = {
    0x0068, 0x0069, 0x0017, 0x006A, 0x006D, 0x0000, 0x0000, 0x0000,
};

u32 D_09A6E870_arcade_task[10] = {
    0x0000000A, 0x0000000B, 0x0000000C, 0x0000000D,
    0x0000000E, 0x0000000F, 0x00000010, 0x00000011,
    0x0000006F, 0x00000000,
};

char D_09A6E898_arcade_task[8] = "%d%s";
