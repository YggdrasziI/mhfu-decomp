/* unit_0893329C: module boot (ULES01213), data 0x0893329C-0x089332C0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, to the data of newlib's impure.c.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;

extern u32 D_08933188[2];
extern u32 D_0893329C[5];
extern char D_089B92A4[];

u32 D_0893329C[5] = {
    (u32)D_08933188, 0x00000000, 0x00000000, (u32)&D_089B92A4,
    (u32)&D_0893329C,
};

char D_089332B0[16] = "bad_exception";
