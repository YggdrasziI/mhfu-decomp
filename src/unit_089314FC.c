/* unit_089314FC: module boot (ULES01213), data 0x089314FC-0x08931514
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u8 D_089314FC[1] = {
    0x00,
};

u8 D_089314FD[23] __attribute__((aligned(1))) = {
    0x05, 0x01, 0x02, 0x02, 0x01, 0x03, 0x05, 0x04, 0x05, 0x01, 0x02, 0x04,
    0x01, 0x00, 0x01, 0x02, 0x01, 0x03, 0x05, 0x01, 0x02, 0x00, 0x00,
};
