/* unit_089309D4: module boot (ULES01213), data 0x089309D4-0x08930A1C
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 jtbl_089309D4[7] = {
    0x08820020, 0x08820080, 0x08820068, 0x08820050,
    0x08820038, 0x08820000, 0x0881FFE0,
};

u32 jtbl_089309F0[11] = {
    0x0881F06C, 0x0881FF80, 0x088203A4, 0x088203C8,
    0x08820590, 0x08820590, 0x08820A04, 0x08820A04,
    0x08820A74, 0x08820A74, 0x08820B00,
};
