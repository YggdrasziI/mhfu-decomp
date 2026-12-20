/* unit_089A89F4: module boot (ULES01213), data 0x089A89F4-0x089A8A00
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_089A89F4[3] = {
    0x64322520, 0x3230253A, 0x00000064,
};
