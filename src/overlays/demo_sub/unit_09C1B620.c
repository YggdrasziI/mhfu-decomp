/* unit_09C1B620: module demo_sub (ULES01213), data 0x09C1B620-0x09C1B700
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

extern u32 D_09C1B680_demo_sub[15];
extern u32 D_09C1B6BC_demo_sub[17];

u32 D_09C1B620_demo_sub[24] __attribute__((aligned(8))) = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09C1B680_demo_sub[15] = {
    0x27BDFFF0, 0x3C0409C2, 0xAFBF000C, 0x0E706420,
    0x2484B710, 0x3C0409C2, 0x3C0509C2, 0x3C0609C2,
    0x2484B710, 0x24A590A0, 0x0E2430B6, 0x24C6B700,
    0x8FBF000C, 0x03E00008, 0x27BD0010,
};

u32 D_09C1B6BC_demo_sub[17] = {
    0x3C0409C2, 0x3C0509C2, 0x3C0609C2, 0x2484B738,
    0x3C0209C2, 0xAC44C0C8, 0x24A5ADC0, 0x0A2430B6,
    0x24C6B728, (u32)&D_09C1B680_demo_sub, (u32)&D_09C1B6BC_demo_sub, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000,
};
