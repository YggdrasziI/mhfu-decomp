/* unit_089A8808: module boot (ULES01213), data 0x089A8808-0x089A8850
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

u16 D_089A8808[1] __attribute__((aligned(8))) = {
    0x0018,
};

u16 D_089A880A[1] __attribute__((aligned(2))) = {
    0x002C,
};

u16 D_089A880C[10] = {
    0x01A6, 0x0000, 0x0010, 0x0024, 0x01C0, 0x0084, 0x0009, 0x0089,
    0x0074, 0x0009,
};

s16 D_089A8820[1] = {
    32,
};

s16 D_089A8822[1] __attribute__((aligned(2))) = {
    62,
};

s16 D_089A8824[1] = {
    56,
};

s16 D_089A8826[1] __attribute__((aligned(2))) = {
    64,
};

s16 D_089A8828[1] = {
    216,
};

s16 D_089A882A[1] __attribute__((aligned(2))) = {
    16,
};

u16 D_089A882C[1] = {
    0x0010,
};

u16 D_089A882E[5] __attribute__((aligned(2))) = {
    0x0010, 0x0010, 0x00A8, 0x01C0, 0x0040,
};

s16 D_089A8838[1] = {
    172,
};

s16 D_089A883A[4] __attribute__((aligned(2))) = {
    64, 254, 178, 254,
};

s16 D_089A8842[2] __attribute__((aligned(2))) = {
    194, 254,
};

s16 D_089A8846[5] __attribute__((aligned(2))) = {
    144, 44, 48, 392, 14,
};
