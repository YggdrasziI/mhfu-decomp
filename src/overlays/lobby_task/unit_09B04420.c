/* unit_09B04420: module lobby_task (ULES01213), data 0x09B04420-0x09B04498
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_09B04420_lobby_task[16] __attribute__((aligned(8))) = "~C02%3d~C00";

char D_09B04430_lobby_task[8] = "%3d";

u16 D_09B04438_lobby_task[40] = {
    0x00F0, 0x00B4, 0x00E0, 0x0003, 0x0110, 0x00BA, 0x01A4, 0x00EA,
    0xFFF0, 0xFFFF, 0x00F0, 0x00BA, 0x00F0, 0x00DA, 0x01C0, 0x00DA,
    0x0130, 0x00EA, 0xFFEC, 0xFFFF, 0x00E8, 0x0018, 0x00E4, 0x00A0,
    0x00FC, 0x0068, 0x0010, 0x0008, 0x0030, 0x0008, 0x0008, 0x0024,
    0x00EC, 0x001C, 0x00E8, 0x00E0, 0x00E0, 0x0018, 0x0000, 0x0000,
};

char D_09B04488_lobby_task[8] = "%3s";

char D_09B04490_lobby_task[8] = "\077";
