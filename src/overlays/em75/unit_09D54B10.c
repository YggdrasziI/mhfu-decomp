/* unit_09D54B10: module em75 (ULES01213), data 0x09D54B10-0x09D54B30
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

f32 D_09D54B10_em75[4] __attribute__((aligned(8))) = {
    0.0f, -38.0f, 1.3e+02f, 0.0f,
};

f32 D_09D54B20_em75[4] = {
    0.0f, -38.0f, -2.2e+02f, 0.0f,
};
