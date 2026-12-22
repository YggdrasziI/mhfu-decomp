/* unit_08933188: module boot (ULES01213), data 0x08933188-0x0893319C
 * Bounds (hypothesis): the initialised data of the module after the jump table of
 * gcc3_o2/unit_0890BB58, one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;

extern u32 D_089B924C;

u32 D_08933188[2] = {
    (u32)&D_089B924C, 0x00000000,
};

char D_08933190[12] = "exception";
