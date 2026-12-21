/* unit_089B849C: module boot (ULES01213), data 0x089B849C-0x089B84FC
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

char D_089B849C[8] = "%2d/%2d";

char D_089B84A4[4] = "%2d";

char D_089B84A8[4] = "%s";

char D_089B84AC[12] = "%4d.%02d";

char D_089B84B8[16] = "%02d/%02d/%02d";

char D_089B84C8[12] = "--/--/--";

u16 D_089B84D4[1] = {
    0x0060,
};

u16 D_089B84D6[17] __attribute__((aligned(2))) = {
    0x001C, 0x0130, 0x00A8, 0x0E0E, 0x0100, 0x006C, 0x0058, 0x0010,
    0x0000, 0x0000, 0x0000, 0xC040, 0x8000, 0x0064, 0x0057, 0x0000,
    0x0000,
};

s16 D_089B84F8[2] = {
    234, 36,
};
