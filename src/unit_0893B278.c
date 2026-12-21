/* unit_0893B278: module boot (ULES01213), data 0x0893B278-0x0893B298
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

char D_0893B278[8] __attribute__((aligned(8))) = "%d%s%d";

char D_0893B280[12] = "%2d%s%2d";

char D_0893B28C[12] = "%3d%s%3d";
