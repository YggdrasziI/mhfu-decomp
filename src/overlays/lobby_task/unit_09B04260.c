/* unit_09B04260: module lobby_task (ULES01213), data 0x09B04260-0x09B04298
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B04260_lobby_task[2] __attribute__((aligned(8))) = {
    0x2B33253A, 0x00000064,
};

u32 D_09B04268_lobby_task[2] = {
    0x33257325, 0x0000642B,
};

u32 D_09B04270_lobby_task[3] = {
    0x001800E8, 0x00E800F0, 0x06000E0E,
};

u8 D_09B0427C_lobby_task[2] = {
    0x08, 0x01,
};

u8 D_09B0427E_lobby_task[2] __attribute__((aligned(1))) = {
    0x30, 0x00,
};

u32 D_09B04280_lobby_task[6] = {
    0x00080010, 0x00000000, 0xCC00C040, 0x002E00F0,
    0x001200E0, 0x002000F0,
};
