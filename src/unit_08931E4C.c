/* unit_08931E4C: module boot (ULES01213), data 0x08931E4C-0x08931E50
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 module_sdk_version[1] = {
    0x05000010,
};
