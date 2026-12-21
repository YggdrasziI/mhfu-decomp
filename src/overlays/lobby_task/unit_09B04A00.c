/* unit_09B04A00: module lobby_task (ULES01213), data 0x09B04A00-0x09B04A10
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

u16 D_09B04A00_lobby_task[1] __attribute__((aligned(8))) = {
    0x0168,
};

u16 D_09B04A02_lobby_task[1] __attribute__((aligned(2))) = {
    0x0004,
};

u16 D_09B04A04_lobby_task[1] = {
    0x0070,
};

u16 D_09B04A06_lobby_task[1] __attribute__((aligned(2))) = {
    0x0018,
};

s16 D_09B04A08_lobby_task[1] = {
    404,
};

s16 D_09B04A0A_lobby_task[3] __attribute__((aligned(2))) = {
    10, 0, 0,
};
