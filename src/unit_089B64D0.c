/* unit_089B64D0: module boot (ULES01213), data 0x089B64D0-0x089B6558
 * Bounds (hypothesis): initialised data before a pointer to a member, which its unit writes;
 * one global per label.
 */

#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef float f32;

f32 D_089B64D0[1] = {
    0.0f,
};

f32 D_089B64D4[7] = {
    0.0f, 8e+01f, 8e+01f, -8e+01f,
    8e+01f, 0.0f, 1.2e+02f,
};

s16 D_089B64F0[6] = {
    16, 17, 18, 19, 20, 0,
};

u8 D_089B64FC[16] = {
    0x00, 0x02, 0x09, 0x0F, 0x10, 0x0B, 0x07, 0x0E, 0x08, 0x05, 0x0A, 0x0D,
    0x03, 0x00, 0x00, 0x00,
};

u16 D_089B650C[12] = {
    0x06C7, 0x07FF, 0x081F, 0x0974, 0x0ACA, 0x0C1C, 0x0052, 0x018A,
    0x01AA, 0x02FE, 0x0452, 0x059F,
};

u16 D_089B6524[12] = {
    0xFFFF, 0xFFFF, 0x0959, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0x02E3, 0xFFFF, 0xFFFF, 0xFFFF,
};

u16 D_089B653C[2] = {
    0x0F7D, 0x0F79,
};

u16 D_089B6540[12] = {
    0x0D45, 0x0D46, 0x0D47, 0x0D48, 0x0D49, 0x0D4A, 0x0D4B, 0x0D4C,
    0x0D4D, 0x0D4E, 0x0D4F, 0x0000,
};
