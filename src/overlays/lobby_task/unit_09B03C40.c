/* unit_09B03C40: module lobby_task (ULES01213), data 0x09B03C40-0x09B03D18
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 D_09B03C40_lobby_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0xFFFFFFFF,
};

f32 D_09B03C48_lobby_task[2] = {
    4.0171638e-33f, 0.0f,
};

u32 D_09B03C50_lobby_task[12] = {
    0x18EA0000, 0x18EB0001, 0x18F60002, 0x18F70003,
    0x18F80004, 0x18F90005, 0x18EC0006, 0x18ED0007,
    0x18F40008, 0x18EE0009, 0x0000FFFF, 0x00000000,
};

u32 D_09B03C80_lobby_task[18] = {
    0x18EA0000, 0x18EB0001, 0x18F60002, 0x18F70003,
    0x18F80004, 0x18F90005, 0x19ED0006, 0x19EE0007,
    0x19EF0008, 0x19F00009, 0x19F1000A, 0x19F2000B,
    0x19F3000C, 0x19FD000D, 0x19FC000E, 0x19F4000F,
    0x19F50010, 0x0000FFFF,
};

u32 D_09B03CC8_lobby_task[10] = {
    0x18EA0000, 0x18EB0001, 0x18F60002, 0x18F70003,
    0x18F80004, 0x18F90005, 0x18F40006, 0x19F70007,
    0x198C0008, 0x0000FFFF,
};

u32 D_09B03CF0_lobby_task[10] = {
    0x18EA0000, 0x18EB0001, 0x18F60002, 0x18F70003,
    0x18F80004, 0x18F90005, 0x18E90006, 0x19F60007,
    0x0000FFFF, 0x00000000,
};
