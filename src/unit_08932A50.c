/* unit_08932A50: module boot (ULES01213), data 0x08932A50-0x08932A64
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
typedef double f64;

u32 D_08932A50[5] __attribute__((aligned(8))) = {
    0x67452301, 0xEFCDAB89, 0x98BADCFE, 0x10325476,
    0xC3D2E1F0,
};
