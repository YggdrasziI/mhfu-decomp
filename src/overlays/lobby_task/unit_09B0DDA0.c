/* unit_09B0DDA0: module lobby_task (ULES01213), data 0x09B0DDA0-0x09B0DE68
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B0DDA0_lobby_task[14] __attribute__((aligned(8))) = {
    0x00000000, 0x00000000, 0x3F800000, 0x00000000,
    0x40400000, 0x3F99999A, 0x3F800000, 0x3F99999A,
    0x41000000, 0x3F800000, 0x3F800000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09B0DDD8_lobby_task[10] = {
    0x00000000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x42700000, 0x3E99999A, 0x3F800000, 0x3E99999A,
    0xBF800000, 0x00000000,
};

u32 D_09B0DE00_lobby_task[8] = {
    0x00000000, 0x3F800000, 0x41F00000, 0x3F800000,
    0x42700000, 0x3E99999A, 0xBF800000, 0x00000000,
};

u32 D_09B0DE20_lobby_task[10] = {
    0x00000000, 0x3E99999A, 0x3F800000, 0x3E99999A,
    0x42700000, 0x00000000, 0x3F800000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09B0DE48_lobby_task[8] = {
    0x00000000, 0x3E99999A, 0x41F00000, 0x3E99999A,
    0x42700000, 0x00000000, 0xBF800000, 0x00000000,
};
