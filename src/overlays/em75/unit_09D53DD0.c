/* unit_09D53DD0: module em75 (ULES01213), data 0x09D53DD0-0x09D53EA8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09D53DD0_em75[22] __attribute__((aligned(8))) = {
    0x00000000, 0x3E99999A, 0x3E99999A, 0x3E99999A,
    0x40400000, 0x3FA66666, 0x3FA66666, 0x3FA66666,
    0x41000000, 0x3FF33333, 0x40000000, 0x3FF33333,
    0x41200000, 0x40200000, 0x40000000, 0x40200000,
    0x41500000, 0x406CCCCD, 0x3F99999A, 0x406CCCCD,
    0xBF800000, 0x00000000,
};

u32 D_09D53E28_em75[10] = {
    0x00000000, 0xFFFFF0F0, 0x00000008, 0x6FFFFFFF,
    0x0000000D, 0x00FFFFFF, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000,
};

u32 D_09D53E50_em75[4] = {
    0x00000000, 0x42B40000, 0x42700000, 0x00000000,
};

u32 D_09D53E60_em75[10] = {
    0x00000000, 0x3F4CCCCD, 0x3F4CCCCD, 0x3F4CCCCD,
    0x41700000, 0x3F99999A, 0x3F99999A, 0x3F99999A,
    0xBF800000, 0x00000000,
};

u32 D_09D53E88_em75[8] = {
    0x00000000, 0xFFF2F0F2, 0x0000000A, 0xFFF2F0F2,
    0x0000000F, 0x00F2F0F2, 0xFFFFFFFF, 0x00000000,
};
