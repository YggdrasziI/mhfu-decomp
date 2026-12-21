/* unit_09B03010: module lobby_task (ULES01213), data 0x09B03010-0x09B030A8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

char D_09B03010_lobby_task[8] __attribute__((aligned(8))) = "%s%s";

char D_09B03018_lobby_task[8] = "~C00%2d";

char D_09B03020_lobby_task[8] = "~C02%s";

char D_09B03028_lobby_task[16] = "~C00%s%3d%s";

char D_09B03038_lobby_task[16] = "~C00%s   %s";

char D_09B03048_lobby_task[32] = "~C02%2d~C00%s~C02%3d~C00%s";

char D_09B03068_lobby_task[24] = "~C02%2d~C00%s%3d%s";

char D_09B03080_lobby_task[24] = "~C00%2d%s~C02%3d~C00%s";

char D_09B03098_lobby_task[16] = "~C00%2d%s%3d%s";
