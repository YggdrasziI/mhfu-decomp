/* unit_09B0E240: module lobby_task (ULES01213), data 0x09B0E240-0x09B0E300
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
typedef double f64;

u32 D_09B0E240_lobby_task[14] __attribute__((aligned(8))) = {
    0x00000000, 0x3F4CCCCD, 0xBF800000, 0x3F4CCCCD,
    0x40A00000, 0x40400000, 0xBF000000, 0x40400000,
    0x41700000, 0x40000000, 0x40000000, 0x40000000,
    0xBF800000, 0x00000000,
};

u32 D_09B0E278_lobby_task[18] = {
    0x00000000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x40000000, 0x3F8CCCCD, 0x3F800000, 0x3F8CCCCD,
    0x40800000, 0x3F800000, 0x3F828F5C, 0x3F800000,
    0x40A00000, 0x3F800000, 0x3F800000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09B0E2C0_lobby_task[8] = {
    0x00000000, 0x00FFFFFF, 0x00000005, 0xFFFFFFFF,
    0x00000010, 0x00FFFFFF, 0xFFFFFFFF, 0x00000000,
};

f32 D_09B0E2E0_lobby_task[1] = {
    1.2e+03f,
};

f32 D_09B0E2E4_lobby_task[1] = {
    0.0f,
};

u32 D_09B0E2E8_lobby_task[2] = {
    0x43E10000, 0x00000000,
};

f64 D_09B0E2F0_lobby_task[1] = {
    512.0001239776611,
};

u32 D_09B0E2F8_lobby_task[2] = {
    0x40A00000, 0x00000000,
};
