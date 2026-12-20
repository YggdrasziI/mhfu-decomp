/* unit_09B03010: module lobby_task (ULES01213), data 0x09B03010-0x09B030A8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B03010_lobby_task[2] __attribute__((aligned(8))) = {
    0x73257325, 0x00000000,
};

u32 D_09B03018_lobby_task[2] = {
    0x3030437E, 0x00643225,
};

u32 D_09B03020_lobby_task[2] = {
    0x3230437E, 0x00007325,
};

u32 D_09B03028_lobby_task[4] = {
    0x3030437E, 0x33257325, 0x00732564, 0x00000000,
};

u32 D_09B03038_lobby_task[4] = {
    0x3030437E, 0x20207325, 0x00732520, 0x00000000,
};

u32 D_09B03048_lobby_task[8] = {
    0x3230437E, 0x7E643225, 0x25303043, 0x30437E73,
    0x64332532, 0x3030437E, 0x00007325, 0x00000000,
};

u32 D_09B03068_lobby_task[6] = {
    0x3230437E, 0x7E643225, 0x25303043, 0x64332573,
    0x00007325, 0x00000000,
};

u32 D_09B03080_lobby_task[6] = {
    0x3030437E, 0x25643225, 0x30437E73, 0x64332532,
    0x3030437E, 0x00007325,
};

u32 D_09B03098_lobby_task[4] = {
    0x3030437E, 0x25643225, 0x64332573, 0x00007325,
};
