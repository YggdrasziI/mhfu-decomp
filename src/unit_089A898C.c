/* unit_089A898C: module boot (ULES01213), data 0x089A898C-0x089A89E4
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_089A898C[22] = {
    0x00060001, 0x000B0008, 0x000F000E, 0x00140011,
    0x00160015, 0x001B001A, 0x001F001C, 0x00260025,
    0x00280027, 0x002A0029, 0x002C002B, 0x002E002D,
    0x0030002F, 0x00330031, 0x00350034, 0x00440043,
    0x004D004B, 0x0051004E, 0x00530052, 0x00550054,
    0x00570056, 0xFFFF0059,
};
