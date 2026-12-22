/* unit_08933158: module boot (ULES01213), data 0x08933158-0x0893319C
 * Bounds (hypothesis): the initialised data of the module after the jump table of
 * gcc3_o2/unit_0890A7B0, one global per label; element types from the code's accesses,
 * raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;

u32 D_08933158[6] = {
    0xFFFFFFFF, 0x00000001, 0x00000003, 0x00000003,
    0x00000004, 0x00000005,
};

u32 jtbl_08933170[8] = {
    0x0890BBD8, 0x0890BB84, 0x0890BBE0, 0x0890BC44,
    0x0890BCC8, 0x0890BD20, 0x089B924C, 0x00000000,
};

char D_08933190[12] = "exception";
