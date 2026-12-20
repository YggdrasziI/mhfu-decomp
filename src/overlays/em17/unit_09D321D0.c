/* unit_09D321D0: module em17 (ULES01213), data 0x09D321D0-0x09D32270
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09D321D0_em17[12] __attribute__((aligned(8))) = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 jtbl_09D32200_em17[8] = {
    0x09D1A830, 0x09D1A870, 0x09D1A870, 0x09D1A890,
    0x09D1A890, 0x09D1A850, 0x09D1A820, 0x09D1A830,
};

u32 jtbl_09D32220_em17[20] = {
    0x09D1A9E0, 0x09D1A330, 0x09D1A330, 0x09D1A41C,
    0x09D1A41C, 0x09D1A460, 0x09D1A4A4, 0x09D1A544,
    0x09D1A604, 0x09D1A9E0, 0x09D1A6A0, 0x09D1A798,
    0x09D1A7BC, 0x09D1A9E0, 0x09D1A9E0, 0x09D1A9E0,
    0x09D1A9E0, 0x09D1A91C, 0x09D1A9BC, 0x00000000,
};
