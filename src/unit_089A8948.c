/* unit_089A8948: module boot (ULES01213), data 0x089A8948-0x089A894C
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_089A8948[1] __attribute__((aligned(8))) = {
    0x00006425,
};
