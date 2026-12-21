/* unit_09A6E8E8: module arcade_task (ULES01213), data 0x09A6E8E8-0x09A6E938
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 D_09A6E8E8_arcade_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000000,
};

u32 D_09A6E8F0_arcade_task[8] = {
    0x42200000, 0x42FA0000, 0x43200000, 0x00000000,
    0x42C80000, 0x42A00000, 0x43960000, 0x00000000,
};

u32 D_09A6E910_arcade_task[8] = {
    0x42200000, 0x42FA0000, 0x00000000, 0x00000000,
    0x42C80000, 0x42700000, 0x00000000, 0x00000000,
};

f32 D_09A6E930_arcade_task[2] = {
    0.9594445f, 0.0f,
};
