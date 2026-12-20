/* unit_09B03D60: module lobby_task (ULES01213), data 0x09B03D60-0x09B03E40
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B03D60_lobby_task[14] __attribute__((aligned(8))) = {
    0xFFFF0002, 0xFFFFFFFF, 0x15430003, 0x15441542,
    0xFFFF0004, 0xFFFFFFFF, 0xFFFF0005, 0xFFFFFFFF,
    0x157C0006, 0x154D157B, 0x158B0007, 0x158C158A,
    0x0000FFFF, 0x00000000,
};

u32 D_09B03D98_lobby_task[14] = {
    0xFFFF0002, 0xFFFFFFFF, 0x15340003, 0x15351533,
    0xFFFF0004, 0xFFFFFFFF, 0xFFFF0005, 0xFFFFFFFF,
    0x157C0006, 0x154D157B, 0x158B0007, 0x158C158A,
    0x0000FFFF, 0x00000000,
};

u32 D_09B03DD0_lobby_task[14] = {
    0xFFFF0002, 0xFFFFFFFF, 0x15430003, 0x15441542,
    0xFFFF0004, 0xFFFFFFFF, 0xFFFF0005, 0xFFFFFFFF,
    0x15510006, 0x154D1550, 0x158B0007, 0x158C158A,
    0x0000FFFF, 0x00000000,
};

u32 D_09B03E08_lobby_task[14] = {
    0xFFFF0002, 0xFFFFFFFF, 0x15570003, 0x15581556,
    0xFFFF0004, 0xFFFFFFFF, 0xFFFF0005, 0xFFFFFFFF,
    0x157C0006, 0x154D157B, 0x158B0007, 0x158C158A,
    0x0000FFFF, 0x00000000,
};
