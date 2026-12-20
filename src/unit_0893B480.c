/* unit_0893B480: module boot (ULES01213), data 0x0893B480-0x0893B488
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_0893B480[2] __attribute__((aligned(8))) = {
    0x7A643725, 0x00000000,
};
