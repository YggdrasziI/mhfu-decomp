/* unit_09D3B5F4: module em40 (ULES01213), data 0x09D3B5F4-0x09D3B6F0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 D_09D3B5F4_em40[1] = {
    0x00000000,
};

u32 D_09D3B5F8_em40[2] = {
    0x00000000, 0x00000024,
};

f32 D_09D3B600_em40[32] = {
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f,
};

u32 jtbl_09D3B680_em40[8] = {
    0x09D1A960, 0x09D1A9A0, 0x09D1A9A0, 0x09D1A9C0,
    0x09D1A9C0, 0x09D1A980, 0x09D1A980, 0x09D1A960,
};

u32 jtbl_09D3B6A0_em40[20] = {
    0x09D1AA78, 0x09D1A370, 0x09D1A370, 0x09D1A3E4,
    0x09D1A3E4, 0x09D1A538, 0x09D1A57C, 0x09D1A61C,
    0x09D1A700, 0x09D1AA78, 0x09D1A7D0, 0x09D1A8D8,
    0x09D1A8FC, 0x09D1AA4C, 0x09D1AA78, 0x09D1AA78,
    0x09D1A8FC, 0x09D1A46C, 0x09D1A50C, 0x00000000,
};
