/* unit_089A8808: module boot (ULES01213), data 0x089A8808-0x089A8850
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_089A8808[2] __attribute__((aligned(8))) = {
    0x18, 0x00,
};

u8 D_089A880A[2] __attribute__((aligned(1))) = {
    0x2C, 0x00,
};

u32 D_089A880C[5] = {
    0x000001A6, 0x00240010, 0x008401C0, 0x00890009,
    0x00090074,
};

u8 D_089A8820[2] = {
    0x20, 0x00,
};

u8 D_089A8822[2] __attribute__((aligned(1))) = {
    0x3E, 0x00,
};

u8 D_089A8824[2] = {
    0x38, 0x00,
};

u8 D_089A8826[2] __attribute__((aligned(1))) = {
    0x40, 0x00,
};

u8 D_089A8828[2] = {
    0xD8, 0x00,
};

u8 D_089A882A[2] __attribute__((aligned(1))) = {
    0x10, 0x00,
};

u8 D_089A882C[2] = {
    0x10, 0x00,
};

u8 D_089A882E[10] __attribute__((aligned(1))) = {
    0x10, 0x00, 0x10, 0x00, 0xA8, 0x00, 0xC0, 0x01, 0x40, 0x00,
};

u8 D_089A8838[2] = {
    0xAC, 0x00,
};

u8 D_089A883A[8] __attribute__((aligned(1))) = {
    0x40, 0x00, 0xFE, 0x00, 0xB2, 0x00, 0xFE, 0x00,
};

u8 D_089A8842[4] __attribute__((aligned(1))) = {
    0xC2, 0x00, 0xFE, 0x00,
};

u8 D_089A8846[10] __attribute__((aligned(1))) = {
    0x90, 0x00, 0x2C, 0x00, 0x30, 0x00, 0x88, 0x01, 0x0E, 0x00,
};
