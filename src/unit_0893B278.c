/* unit_0893B278: module boot (ULES01213), data 0x0893B278-0x0893B298
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_0893B278[2] __attribute__((aligned(8))) = {
    0x73256425, 0x00006425,
};

u32 D_0893B280[3] = {
    0x25643225, 0x64322573, 0x00000000,
};

u32 D_0893B28C[3] = {
    0x25643325, 0x64332573, 0x00000000,
};
