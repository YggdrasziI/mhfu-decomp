/* unit_09B0D6C8: module lobby_task (ULES01213), data 0x09B0D6C8-0x09B0D740
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

f32 D_09B0D6C8_lobby_task[6] __attribute__((aligned(8))) = {
    1.6e+02f, 1.3e+02f, 9e+01f, 1.1e+02f,
    7e+01f, 0.0f,
};

u32 D_09B0D6E0_lobby_task[24] = {
    0x3E800000, 0x3F160000, 0x0000C0C0, 0x00000000,
    0x00000000, 0x00000000, 0x3E800000, 0x3F000000,
    0x0000C0C0, 0x00000000, 0x42B40000, 0x00000000,
    0x3EA40000, 0x3F160000, 0x0000C0C0, 0x42C80000,
    0x00000000, 0x00000000, 0x3EA40000, 0x3F000000,
    0x0000C0C0, 0x42C80000, 0x42B40000, 0x00000000,
};
