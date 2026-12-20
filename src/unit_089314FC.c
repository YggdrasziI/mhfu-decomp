/* unit_089314FC: module boot (ULES01213), data 0x089314FC-0x08931514
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_089314FD (0x089314FD) is inside the global before it */

u32 D_089314FC[6] = {
    0x02010500, 0x05030102, 0x02010504, 0x01000104,
    0x05030102, 0x00000201,
};
