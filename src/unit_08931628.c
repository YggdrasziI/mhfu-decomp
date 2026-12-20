/* unit_08931628: module boot (ULES01213), data 0x08931628-0x0893165C
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_08931628[1] __attribute__((aligned(8))) = {
    0x00000000,
};

u32 D_0893162C[6] = {
    0x00000004, 0x00000008, 0x0000000F, 0x00000019,
    0x00000023, 0x00000023,
};

u32 D_08931644[6] = {
    0x0000000F, 0x00000014, 0x0000001E, 0x0000002D,
    0x00000037, 0x00000037,
};
