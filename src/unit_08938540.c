/* unit_08938540: module boot (ULES01213), data 0x08938540-0x08938614
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_08938562 (0x08938562) is inside the global before it */
/* D_0893859A (0x0893859A) is inside the global before it */
/* D_089385CA (0x089385CA) is inside the global before it */

u32 D_08938540[2] __attribute__((aligned(8))) = {
    0x252F6425, 0x00000064,
};

u32 D_08938548[1] = {
    0x00006425,
};

u32 D_0893854C[2] = {
    0x73252020, 0x00000000,
};

u32 D_08938554[2] = {
    0xFFE00000, 0x0000FFF4,
};

u32 D_0893855C[1] = {
    0x00643225,
};

u32 D_08938560[1] = {
    0x0048006E,
};

u32 D_08938564[7] = {
    0x01940000, 0x000100D0, 0x00B00104, 0x00AC0001,
    0x0000002A, 0x005000AC, 0x00000000,
};

u32 D_08938580[1] = {
    0x00000000,
};

u32 D_08938584[1] = {
    0x007A6425,
};

u32 D_08938588[3] = {
    0x64323025, 0x3230253A, 0x00000064,
};

u32 D_08938594[1] = {
    0x00643425,
};

u32 D_08938598[2] = {
    0x011800F8, 0x01300114,
};

u32 D_089385A0[2] = {
    0x03020105, 0x00000004,
};

u32 D_089385A8[2] = {
    0x64332B25, 0x00000000,
};

u32 D_089385B0[2] = {
    0x6433253D, 0x00000000,
};

u32 D_089385B8[4] = {
    0x00000000, 0x00000000, 0xFFF80000, 0x00000000,
};

u32 D_089385C8[3] = {
    0x008C000C, 0x00860008, 0x00860008,
};

u32 D_089385D4[1] = {
    0x0000FFFF,
};

u32 D_089385D8[1] = {
    0x00642B25,
};

u32 D_089385DC[2] = {
    0x642B3325, 0x00000000,
};

u32 D_089385E4[2] = {
    0x32257325, 0x00000064,
};

u32 D_089385EC[1] = {
    0x003A6425,
};

u32 D_089385F0[2] = {
    0x25643325, 0x00000025,
};

u32 D_089385F8[2] = {
    0x33257325, 0x0000642B,
};

u32 D_08938600[2] = {
    0x03020100, 0x06050407,
};

u32 D_08938608[3] = {
    0xFF060507, 0x04020100, 0x00000003,
};
