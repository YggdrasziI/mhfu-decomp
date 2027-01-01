/* unit_09B03380: module lobby_task (ULES01213), data 0x09B03380-0x09B033A0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

u16 D_09B03380_lobby_task[16] __attribute__((aligned(8))) = {
    0x0001, 0x1537, 0x1536, 0x1538, 0x0006, 0x154F, 0x154E, 0x154D,
    0x0007, 0x158B, 0x158A, 0x158C, 0xFFFF, 0x0000, 0x0000, 0x0000,
};
