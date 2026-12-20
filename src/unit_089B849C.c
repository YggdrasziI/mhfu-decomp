/* unit_089B849C: module boot (ULES01213), data 0x089B849C-0x089B84FC
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_089B84D6 (0x089B84D6) is inside the global before it */

u32 D_089B849C[2] = {
    0x2F643225, 0x00643225,
};

u32 D_089B84A4[1] = {
    0x00643225,
};

u32 D_089B84A8[1] = {
    0x00007325,
};

u32 D_089B84AC[3] = {
    0x2E643425, 0x64323025, 0x00000000,
};

u32 D_089B84B8[4] = {
    0x64323025, 0x3230252F, 0x30252F64, 0x00006432,
};

u32 D_089B84C8[3] = {
    0x2D2F2D2D, 0x2D2D2F2D, 0x00000000,
};

u32 D_089B84D4[9] = {
    0x001C0060, 0x00A80130, 0x01000E0E, 0x0058006C,
    0x00000010, 0x00000000, 0x8000C040, 0x00570064,
    0x00000000,
};

u32 D_089B84F8[1] = {
    0x002400EA,
};
