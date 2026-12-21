/* unit_09A5FA80: module cont_task (ULES01213), data 0x09A5FA80-0x09A5FC80
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;

s32 D_09A5FA80_cont_task[96] __attribute__((aligned(8))) = {
    2, 32768, 2, 10240,
    2, 18432, 2, 30720,
    2, 22528, 2, 22528,
    2, 22528, 2, 8192,
    2, 32768, 2, 10240,
    2, 18432, 2, 30720,
    2, 22528, 2, 22528,
    2, 22528, 2, 8192,
    2, 32768, 2, 10240,
    2, 18432, 2, 30720,
    2, 22528, 2, 22528,
    2, 22528, 2, 8192,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
};

u32 D_09A5FC00_cont_task[2] = {
    0x00000000, 0xFFFFFFFF,
};

f32 D_09A5FC08_cont_task[30] = {
    3.995617e-33f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f,
};
