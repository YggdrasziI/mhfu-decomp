/* unit_09D62AC0: module em75 (ULES01213), data 0x09D62AC0-0x09D62B50
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 jtbl_09D62AC0_em75[8] __attribute__((aligned(8))) = {
    0x09D35EF4, 0x09D35ED0, 0x09D35ED0, 0x09D35ED0,
    0x09D35F18, 0x09D35F18, 0x09D35F18, 0x09D35F18,
};

u32 jtbl_09D62AE0_em75[8] = {
    0x09D35DF4, 0x09D35DD0, 0x09D35E18, 0x09D35DD0,
    0x09D35DF4, 0x09D35E18, 0x09D35E18, 0x09D35E18,
};

u32 jtbl_09D62B00_em75[20] = {
    0x09D36310, 0x09D355CC, 0x09D355CC, 0x09D356C0,
    0x09D356C0, 0x09D35758, 0x09D3579C, 0x09D358F0,
    0x09D359DC, 0x09D36310, 0x09D35B60, 0x09D35CC0,
    0x09D35CE4, 0x09D35FA8, 0x09D36310, 0x09D360A4,
    0x09D360A4, 0x09D35FD8, 0x09D36078, 0x00000000,
};
