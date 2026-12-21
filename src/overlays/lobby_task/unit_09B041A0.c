/* unit_09B041A0: module lobby_task (ULES01213), data 0x09B041A0-0x09B041E8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B041A0_lobby_task[32] __attribute__((aligned(8))) = "------------------------------";

char D_09B041C0_lobby_task[8] = "%7dz";

u16 D_09B041C8_lobby_task[1] = {
    0x0008,
};

u16 D_09B041CA_lobby_task[1] __attribute__((aligned(2))) = {
    0x0018,
};

u16 D_09B041CC_lobby_task[1] = {
    0x00E0,
};

u16 D_09B041CE_lobby_task[9] __attribute__((aligned(2))) = {
    0x0050, 0x0E0E, 0x0000, 0x0010, 0x0021, 0x0010, 0x0000, 0x0000,
    0x0000,
};

char D_09B041E0_lobby_task[8] = "%d";
