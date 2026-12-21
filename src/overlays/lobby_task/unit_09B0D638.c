/* unit_09B0D638: module lobby_task (ULES01213), data 0x09B0D638-0x09B0D668
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B0D638_lobby_task[8] __attribute__((aligned(8))) = "%7dz";

u32 D_09B0D640_lobby_task[3] = {
    0x00680008, 0x006E00F0, 0x06000E0E,
};

u16 D_09B0D64C_lobby_task[1] = {
    0x0028,
};

u16 D_09B0D64E_lobby_task[1] __attribute__((aligned(2))) = {
    0x0072,
};

u16 D_09B0D650_lobby_task[12] = {
    0x0010, 0x0008, 0x0000, 0x0000, 0xC040, 0x8000, 0x0010, 0x0070,
    0x00E0, 0x0012, 0x0000, 0x0000,
};
