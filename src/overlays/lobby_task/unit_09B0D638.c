/* unit_09B0D638: module lobby_task (ULES01213), data 0x09B0D638-0x09B0D668
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B0D638_lobby_task[2] __attribute__((aligned(8))) = {
    0x7A643725, 0x00000000,
};

u32 D_09B0D640_lobby_task[3] = {
    0x00680008, 0x006E00F0, 0x06000E0E,
};

u8 D_09B0D64C_lobby_task[2] = {
    0x28, 0x00,
};

u8 D_09B0D64E_lobby_task[2] __attribute__((aligned(1))) = {
    0x72, 0x00,
};

u32 D_09B0D650_lobby_task[6] = {
    0x00080010, 0x00000000, 0x8000C040, 0x00700010,
    0x001200E0, 0x00000000,
};
