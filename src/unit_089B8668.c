/* unit_089B8668: module boot (ULES01213), data 0x089B8668-0x089B86A4
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

char D_089B8668[8] __attribute__((aligned(8))) = "%d/3";

char D_089B8670[4] = "%3d";

char D_089B8674[4] = "%d";

u32 D_089B8678[4] = {
    0x00A500A8, 0x00A700A6, 0x00A900AA, 0x00000174,
};

u32 D_089B8688[7] = {
    0x00004E20, 0x000061A8, 0x000061A8, 0x00007530,
    0x00007530, 0x000088B8, 0x00009C40,
};
