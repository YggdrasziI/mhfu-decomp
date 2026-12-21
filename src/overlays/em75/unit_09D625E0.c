/* unit_09D625E0: module em75 (ULES01213), data 0x09D625E0-0x09D62600
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 D_09D625E0_em75[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000028,
};

f32 D_09D625E8_em75[2] = {
    0.0f, 0.0f,
};

u32 D_09D625F0_em75[2] = {
    0x00000000, 0x00000038,
};

f32 D_09D625F8_em75[2] = {
    0.0f, 0.0f,
};
