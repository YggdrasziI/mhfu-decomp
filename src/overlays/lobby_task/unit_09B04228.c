/* unit_09B04228: module lobby_task (ULES01213), data 0x09B04228-0x09B04230
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

char D_09B04228_lobby_task[8] __attribute__((aligned(8))) = "%s%s";
