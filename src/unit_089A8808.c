/* unit_089A8808: module boot (ULES01213), data 0x089A8808-0x089A8850
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_089A880A (0x089A880A) is inside the global before it */
/* D_089A8822 (0x089A8822) is inside the global before it */
/* D_089A8826 (0x089A8826) is inside the global before it */
/* D_089A882A (0x089A882A) is inside the global before it */
/* D_089A882E (0x089A882E) is inside the global before it */
/* D_089A883A (0x089A883A) is inside the global before it */
/* D_089A8842 (0x089A8842) is inside the global before it */
/* D_089A8846 (0x089A8846) is inside the global before it */

u32 D_089A8808[1] __attribute__((aligned(8))) = {
    0x002C0018,
};

u32 D_089A880C[5] = {
    0x000001A6, 0x00240010, 0x008401C0, 0x00890009,
    0x00090074,
};

u32 D_089A8820[1] = {
    0x003E0020,
};

u32 D_089A8824[1] = {
    0x00400038,
};

u32 D_089A8828[1] = {
    0x001000D8,
};

u32 D_089A882C[3] = {
    0x00100010, 0x00A80010, 0x004001C0,
};

u32 D_089A8838[6] = {
    0x004000AC, 0x00B200FE, 0x00C200FE, 0x009000FE,
    0x0030002C, 0x000E0188,
};
