/* unit_09A60C00: module option_task (ULES01213), data 0x09A60C00-0x09A60C40
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;

u32 D_09A60C00_option_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000000,
};

s8 D_09A60C08_option_task[1] = {
    0,
};

s8 D_09A60C09_option_task[15] __attribute__((aligned(1))) = {
    0, 1, 3, 0, 7, 0, 7, 0,
    1, 0, 1, 0, 1, 0, 0,
};

u32 D_09A60C18_option_task[10] = {
    0x089ACF64, 0x089ACF70, 0x089ACF78, 0x089ACF78,
    0x089ACF7C, 0x089ACF7C, 0x089ACF7C, 0x00000000,
    0x00000000, 0x00000000,
};
