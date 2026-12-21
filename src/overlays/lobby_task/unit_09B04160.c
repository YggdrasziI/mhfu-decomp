/* unit_09B04160: module lobby_task (ULES01213), data 0x09B04160-0x09B04190
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B04160_lobby_task[8] __attribute__((aligned(8))) = "%s";

u32 D_09B04168_lobby_task[3] = {
    0x001800F8, 0x00E800E0, 0x06000E0E,
};

u16 D_09B04174_lobby_task[1] = {
    0x0118,
};

u16 D_09B04176_lobby_task[1] __attribute__((aligned(2))) = {
    0x0030,
};

u16 D_09B04178_lobby_task[12] = {
    0x0010, 0x0008, 0x0000, 0x0000, 0xC040, 0xCC00, 0x0100, 0x002E,
    0x00D0, 0x0012, 0x0010, 0x001C,
};
