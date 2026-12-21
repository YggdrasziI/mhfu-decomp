/* unit_09B04350: module lobby_task (ULES01213), data 0x09B04350-0x09B043F8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

char D_09B04350_lobby_task[8] __attribute__((aligned(8))) = "~C00%2d";

char D_09B04358_lobby_task[8] = "~C02%s";

char D_09B04360_lobby_task[16] = "~C00%s%3d%s";

char D_09B04370_lobby_task[24] = "~C00%s~C02%3d~C00%s";

char D_09B04388_lobby_task[16] = "~C00%s   %s";

char D_09B04398_lobby_task[32] = "~C02%2d~C00%s~C02%3d~C00%s";

char D_09B043B8_lobby_task[24] = "~C02%2d~C00%s%3d%s";

char D_09B043D0_lobby_task[24] = "~C00%2d%s~C02%3d~C00%s";

char D_09B043E8_lobby_task[16] = "~C00%2d%s%3d%s";
