/* unit_09B04A00: module lobby_task (ULES01213), data 0x09B04A00-0x09B04A10
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_09B04A00_lobby_task[2] __attribute__((aligned(8))) = {
    0x68, 0x01,
};

u8 D_09B04A02_lobby_task[2] __attribute__((aligned(1))) = {
    0x04, 0x00,
};

u8 D_09B04A04_lobby_task[2] = {
    0x70, 0x00,
};

u8 D_09B04A06_lobby_task[2] __attribute__((aligned(1))) = {
    0x18, 0x00,
};

u8 D_09B04A08_lobby_task[2] = {
    0x94, 0x01,
};

u8 D_09B04A0A_lobby_task[6] __attribute__((aligned(1))) = {
    0x0A, 0x00, 0x00, 0x00, 0x00, 0x00,
};
