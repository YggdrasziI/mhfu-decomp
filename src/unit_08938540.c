/* unit_08938540: module boot (ULES01213), data 0x08938540-0x08938614
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_08938540[8] __attribute__((aligned(8))) = "%d/%d";

char D_08938548[4] = "%d";

char D_0893854C[8] = "  %s";

u16 D_08938554[4] = {
    0x0000, 0xFFE0, 0xFFF4, 0x0000,
};

char D_0893855C[4] = "%2d";

u16 D_08938560[1] = {
    0x006E,
};

u16 D_08938562[1] __attribute__((aligned(2))) = {
    0x0048,
};

u16 D_08938564[14] = {
    0x0000, 0x0194, 0x00D0, 0x0001, 0x0104, 0x00B0, 0x0001, 0x00AC,
    0x002A, 0x0000, 0x00AC, 0x0050, 0x0000, 0x0000,
};

u32 D_08938580[1] = {
    0x00000000,
};

char D_08938584[4] = "%dz";

char D_08938588[12] = "%02d:%02d";

char D_08938594[4] = "%4d";

u16 D_08938598[1] = {
    0x00F8,
};

u16 D_0893859A[3] __attribute__((aligned(2))) = {
    0x0118, 0x0114, 0x0130,
};

u8 D_089385A0[8] = {
    0x05, 0x01, 0x02, 0x03, 0x04, 0x00, 0x00, 0x00,
};

char D_089385A8[8] = "%+3d";

char D_089385B0[8] = "=%3d";

u16 D_089385B8[8] = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0xFFF8, 0x0000, 0x0000,
};

u16 D_089385C8[1] = {
    0x000C,
};

u16 D_089385CA[5] __attribute__((aligned(2))) = {
    0x008C, 0x0008, 0x0086, 0x0008, 0x0086,
};

u32 D_089385D4[1] = {
    0x0000FFFF,
};

char D_089385D8[4] = "%+d";

char D_089385DC[8] = "%3+d";

char D_089385E4[8] = "%s%2d";

char D_089385EC[4] = "%d:";

char D_089385F0[8] = "%3d%%";

char D_089385F8[8] = "%s%3+d";

u8 D_08938600[8] = {
    0x00, 0x01, 0x02, 0x03, 0x07, 0x04, 0x05, 0x06,
};

u8 D_08938608[12] = {
    0x07, 0x05, 0x06, 0xFF, 0x00, 0x01, 0x02, 0x04, 0x03, 0x00, 0x00, 0x00,
};
