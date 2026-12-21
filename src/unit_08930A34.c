/* unit_08930A34: module boot (ULES01213), data 0x08930A34-0x08930A40
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_08930A34[12] = {
    0x00, 0x10, 0x70, 0x10, 0x70, 0x20, 0x70, 0x30, 0x00, 0x20, 0x00, 0x30,
};
