/* unit_09D37CA0: module em82 (ULES01213), data 0x09D37CA0-0x09D37D10
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 jtbl_09D37CA0_em82[8] __attribute__((aligned(8))) = {
    0x09D1BDC0, 0x09D1BE40, 0x09D1BE40, 0x09D1BE60,
    0x09D1BE60, 0x09D1BE1C, 0x09D1BDE0, 0x09D1BDC0,
};

u32 jtbl_09D37CC0_em82[20] = {
    0x09D1BF18, 0x09D1B7A4, 0x09D1B7A4, 0x09D1B818,
    0x09D1B818, 0x09D1B928, 0x09D1B96C, 0x09D1BA0C,
    0x09D1BAF0, 0x09D1BF18, 0x09D1BBC0, 0x09D1BCB8,
    0x09D1BD5C, 0x09D1BEEC, 0x09D1BF18, 0x09D1BF18,
    0x09D1BCDC, 0x09D1B85C, 0x09D1B8FC, 0x00000000,
};
