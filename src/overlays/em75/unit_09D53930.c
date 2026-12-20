/* unit_09D53930: module em75 (ULES01213), data 0x09D53930-0x09D53958
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09D53951_em75 (0x09D53951) is inside the global before it */
/* D_09D53952_em75 (0x09D53952) is inside the global before it */
/* D_09D53953_em75 (0x09D53953) is inside the global before it */

u32 D_09D53930_em75[4] __attribute__((aligned(8))) = {
    0x420C0000, 0x41A40000, 0x41AC0000, 0x00000000,
};

u32 D_09D53940_em75[4] = {
    0xC20C0000, 0x41A40000, 0x41AC0000, 0x00000000,
};

u32 D_09D53950_em75[2] = {
    0xFFFFFFFF, 0x00000000,
};
