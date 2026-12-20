/* unit_08930A34: module boot (ULES01213), data 0x08930A34-0x08930A40
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_08930A34[3] = {
    0x10701000, 0x30702070, 0x30002000,
};
