/* unit_09B03870: module lobby_task (ULES01213), data 0x09B03870-0x09B038B0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09B03870_lobby_task[16] __attribute__((aligned(8))) = {
    0x46498400, 0x44480000, 0x4609CC00, 0x00004000,
    0x46467000, 0x00000000, 0x4608DC00, 0x0000C001,
    0x464EFC00, 0x44C80000, 0x4606B400, 0x00004000,
    0x464BD800, 0x44480000, 0x4606D800, 0x0000C001,
};
