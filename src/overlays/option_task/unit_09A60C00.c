/* unit_09A60C00: module option_task (ULES01213), data 0x09A60C00-0x09A60C40
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09A60C09_option_task (0x09A60C09) is inside the global before it */

u32 D_09A60C00_option_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000000,
};

u32 D_09A60C08_option_task[4] = {
    0x03010000, 0x07000700, 0x01000100, 0x00000100,
};

u32 D_09A60C18_option_task[10] = {
    0x089ACF64, 0x089ACF70, 0x089ACF78, 0x089ACF78,
    0x089ACF7C, 0x089ACF7C, 0x089ACF7C, 0x00000000,
    0x00000000, 0x00000000,
};
