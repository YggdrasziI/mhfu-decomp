/* unit_09CD3258: module game_sub (ULES01213), data 0x09CD3258-0x09CE54B0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#include "unk_area_tables.h"

#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned short u16;
typedef float f32;
typedef double f64;

typedef struct {
    Unk09CDE6C0 unk0[155];
    u16 unk87A[3]; /* trailing, read by no code */
} UnkRec880;

u16 D_09CD3258_game_sub[10] __attribute__((aligned(8))) = {
    0x00D8, 0x00C8, 0x0100, 0x0040, 0x0E0E, 0x0000, 0x00E0, 0x00D0,
    0x0010, 0x0000,
};

u32 D_09CD326C_game_sub[1] = {
    0x00000000,
};

char D_09CD3270_game_sub[8] = "%s";

u8 D_09CD3278_game_sub[272] = {
    0x0A, 0x0D, 0x0C, 0x0C, 0x0D, 0x0D, 0x00, 0x02, 0x00, 0x0F, 0x09, 0x0F,
    0x00, 0x00, 0x0F, 0x00, 0x0F, 0x00, 0x0C, 0x0C, 0x09, 0x00, 0x06, 0x06,
    0x02, 0x07, 0x00, 0x07, 0x0F, 0x0F, 0x0F, 0x0F, 0x00, 0x00, 0x01, 0x01,
    0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x0F, 0x02, 0x00, 0x02,
    0x02, 0x02, 0x06, 0x02, 0x02, 0x03, 0x02, 0x02, 0x03, 0x00, 0x05, 0x07,
    0x07, 0x05, 0x05, 0x07, 0x05, 0x07, 0x00, 0x0F, 0x0E, 0x0E, 0x0F, 0x0A,
    0x0A, 0x0E, 0x00, 0x0A, 0x07, 0x07, 0x07, 0x07, 0x0B, 0x0B, 0x0F, 0x0F,
    0x0F, 0x00, 0x0C, 0x0C, 0x07, 0x02, 0x02, 0x02, 0x0B, 0x0B, 0x0B, 0x00,
    0x0B, 0x0B, 0x00, 0x00, 0x0B, 0x0B, 0x0B, 0x0B, 0x00, 0x0B, 0x0B, 0x00,
    0x00, 0x0B, 0x0D, 0x0C, 0x0C, 0x0D, 0x0D, 0x0C, 0x0C, 0x06, 0x06, 0x00,
    0x0D, 0x03, 0x03, 0x03, 0x0F, 0x0F, 0x0F, 0x0F, 0x03, 0x03, 0x0F, 0x03,
    0x03, 0x09, 0x08, 0x09, 0x10, 0x0C, 0x0F, 0x00, 0x02, 0x02, 0x02, 0x02,
    0x06, 0x02, 0x02, 0x03, 0x02, 0x02, 0x03, 0x0F, 0x0F, 0x0F, 0x0E, 0x0E,
    0x0F, 0x0A, 0x0A, 0x0E, 0x0A, 0x05, 0x06, 0x06, 0x05, 0x05, 0x06, 0x05,
    0x07, 0x07, 0x07, 0x07, 0x07, 0x0C, 0x09, 0x10, 0x0F, 0x0F, 0x0F, 0x0F,
    0x0F, 0x0F, 0x0F, 0x0F, 0x00, 0x00, 0x00, 0x01, 0x01, 0x01, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x0D, 0x0D, 0x0D, 0x0D, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x0A, 0x00, 0x0A, 0x0A, 0x0A, 0x00, 0x02, 0x03, 0x03, 0x03,
    0x02, 0x02, 0x02, 0x02, 0x04, 0x02, 0x02, 0x02, 0x02, 0x00, 0x0A, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x0A, 0x05, 0x06,
    0x06, 0x05, 0x07, 0x05, 0x05, 0x06, 0x06, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x01, 0x01, 0x06, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x06, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00,
};

u8 D_09CD3388_game_sub[1] = {
    0x64,
};

u8 D_09CD3389_game_sub[1] __attribute__((aligned(1))) = {
    0x00,
};

u8 D_09CD338A_game_sub[30] __attribute__((aligned(1))) = {
    0x00, 0x00, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x64, 0x00, 0x00, 0xBF, 0x00,
    0xFF, 0x00, 0xFF, 0xBF, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0x00, 0x32, 0x00,
    0x00, 0x00, 0x40, 0x40, 0x58, 0x00,
};

s32 D_09CD33A8_game_sub[18] = {
    -8351586, -10916243, -6634779, -9666162,
    -10396333, -9342081, -10723750, -12958117,
    -11772827, 1284347550, -9603458, -1,
    -10587776, -6768434, -10396333, -9603458,
    814585502, 0,
};

u32 D_09CD33F0_game_sub[18] = {
    0xFF5E5B38, 0xFF753852, 0xFF2F3782, 0xFF3A7A5B,
    0xFF949999, 0xFF368699, 0xFF2F2858, 0xFFCFCFCF,
    0xFF287878, 0xFF3090CF, 0xFF3030CF, 0xFFCF6F30,
    0xFF6FCF30, 0xFF606060, 0xFF482890, 0xFF202020,
    0xFF10FF80, 0x00000000,
};

u16 D_09CD3438_game_sub[224] = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x00E5, 0x0314,
    0x005F, 0x0000, 0x999A, 0x3F19, 0x00E6, 0x0314, 0x0072, 0x0002,
    0x0000, 0x3F80, 0x00E7, 0x030F, 0x0028, 0x0004, 0x0000, 0x3F80,
    0x00E8, 0x030F, 0x005F, 0x0000, 0x0000, 0x3F80, 0x00E9, 0x0314,
    0x001B, 0x0002, 0xCCCD, 0x3F4C, 0x00EA, 0x030F, 0x0028, 0x0006,
    0x0000, 0x3F80, 0x00EB, 0x0314, 0x0019, 0x0003, 0x0000, 0x3F80,
    0x00EC, 0x030F, 0x0019, 0x0001, 0x0000, 0x3F80, 0x00ED, 0x0314,
    0x005F, 0x0002, 0x0000, 0x3F80, 0x00EE, 0x030F, 0x005F, 0x0002,
    0x0000, 0x3FC0, 0x00EF, 0x030C, 0x005F, 0x0000, 0x0000, 0x4040,
    0x00F0, 0x030C, 0x0028, 0x0008, 0x0000, 0x3F80, 0x00F1, 0x030C,
    0x0019, 0x0005, 0x0000, 0x3F80, 0x00F2, 0x030C, 0x0019, 0x0008,
    0x0000, 0x3F80, 0x00F3, 0x030C, 0x0019, 0x0005, 0x0000, 0x3F80,
    0x00F4, 0x030F, 0x0019, 0x000E, 0x0000, 0x3F80, 0x04B8, 0x0314,
    0x005F, 0x000A, 0x999A, 0x3F19, 0x04B9, 0x0314, 0x005F, 0x000A,
    0x999A, 0x3F19, 0x04BA, 0x0314, 0x005F, 0x000A, 0x0000, 0x4000,
    0x04BB, 0x0314, 0x005F, 0x000A, 0x0000, 0x3F80, 0x04BC, 0x0314,
    0x0028, 0x000A, 0x0000, 0x3FC0, 0x04BD, 0x0314, 0x0072, 0x000A,
    0x999A, 0x3F99, 0x04BF, 0x0314, 0x005F, 0x000F, 0x999A, 0x3F19,
    0x04C0, 0x0314, 0x005F, 0x0010, 0x999A, 0x3F19, 0x04C1, 0x0314,
    0x0028, 0x0010, 0x0000, 0x4040, 0x04C2, 0x0314, 0x005F, 0x0010,
    0x999A, 0x3F19, 0x04C3, 0x0314, 0x0028, 0x0007, 0x999A, 0x3F99,
    0x04C4, 0x0314, 0x0072, 0x0010, 0x999A, 0x3F99, 0x04C9, 0x0314,
    0x0019, 0x000A, 0x0000, 0x3F80, 0x04CA, 0x0314, 0x0019, 0x000B,
    0x0000, 0x3F80, 0x04CB, 0x0314, 0x0019, 0x0007, 0x0000, 0x3F80,
    0x04C8, 0x0314, 0x0072, 0x000B, 0x0000, 0x4000, 0x04C7, 0x0314,
    0x005F, 0x0007, 0x0000, 0x4000, 0x04C6, 0x0314, 0x005F, 0x0007,
    0x0000, 0x4040, 0x04BE, 0x0314, 0x005F, 0x000B, 0x999A, 0x3F19,
    0x04C5, 0x0314, 0x0019, 0x0010, 0x999A, 0x3F19, 0x0000, 0x0000,
};

u32 D_09CD35F8_game_sub[62] = {
    0xFFFFFFFF, 0xFF80FFFF, 0xFF60C0FF, 0xFF6060FF,
    0xFFFF9F60, 0xFF9FFF60, 0xFFFFFFFF, 0xFFC080FF,
    0xFFFF80FF, 0xFF3F3F3F, 0xFFFFFFFF, 0xFF9F9F9F,
    0x00000000, 0x00000000, 0x00000085, 0x3D800000,
    0x00000000, 0x00000000, 0x3F800000, 0x3FA66666,
    0x3F800000, 0x00000000, 0x40B00000, 0xC1E00000,
    0x41400000, 0x00000000, 0xBF71463B, 0xC051FF7E,
    0x4003CEA9, 0x00000000, 0x00000085, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x3F800000,
    0x3F800000, 0x00000000, 0x410E6666, 0xC1C80000,
    0x40933333, 0x00000000, 0xBF71463B, 0xC051FF7E,
    0x4003CEA9, 0x00000000, 0x00000029, 0x00000000,
    0x00000000, 0x00000000, 0x40200000, 0x40400000,
    0x40000000, 0x00000000, 0x40533333, 0xC1C00000,
    0x40800000, 0x00000000, 0xBE7A35DE, 0x40373094,
    0x3FA0D97C, 0x00000000,
};

u16 D_09CD36F0_game_sub[96] = {
    0x036C, 0x0000, 0x0010, 0x036D, 0x0000, 0x0010, 0x036E, 0x0000,
    0x0010, 0x036A, 0x0601, 0x0020, 0x0371, 0x0902, 0x0020, 0x0370,
    0x0A02, 0x0000, 0x036F, 0x0B02, 0x0000, 0x0473, 0x0102, 0x0000,
    0x0472, 0x0202, 0x0000, 0x0471, 0x0302, 0x0000, 0x046A, 0x0400,
    0x0002, 0x0463, 0x0700, 0x0000, 0x045C, 0x0400, 0x0001, 0x046B,
    0x0200, 0x0000, 0x0464, 0x0500, 0x0000, 0x045D, 0x0700, 0x0001,
    0x046C, 0x0500, 0x0000, 0x0465, 0x0702, 0x0000, 0x045E, 0x0300,
    0x0001, 0x046D, 0x0100, 0x0000, 0x0466, 0x0800, 0x0002, 0x045F,
    0x0700, 0x0001, 0x046E, 0x0200, 0x0000, 0x0460, 0x0300, 0x0001,
    0x0467, 0x0500, 0x0001, 0x046F, 0x0600, 0x0000, 0x0468, 0x0302,
    0x0000, 0x0461, 0x0600, 0x0001, 0x0470, 0x0200, 0x0000, 0x0469,
    0x0500, 0x0000, 0x0462, 0x0800, 0x0001, 0x0000, 0x0000, 0x0000,
};

f32 D_09CD37B0_game_sub[5] = {
    0.0f, 6e+01f, 0.0f, 0.0f,
    48.0f,
};

u32 D_09CD37C4_game_sub[3] = {
    0x00000000, 0x00000000, 0x00000000,
};

f32 D_09CD37D0_game_sub[5] = {
    0.0f, 4e+01f, 0.0f, 0.0f,
    6e+01f,
};

u32 D_09CD37E4_game_sub[3] = {
    0x00000000, 0x00000000, 0x00000000,
};

u8 D_09CD37F0_game_sub[8] = {
    0xFF, 0xFF, 0xFF, 0x02, 0xFF, 0x01, 0x00, 0xFF,
};

u32 D_09CD37F8_game_sub[10] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x41700000, 0x00000000, 0x41F00000, 0x00000000,
    0xBF800000, 0x00000000,
};

u32 D_09CD3820_game_sub[10] = {
    0x00000000, 0x3FC00000, 0x3FC00000, 0x3F800000,
    0x41700000, 0x40200000, 0x40200000, 0x3F800000,
    0xBF800000, 0x00000000,
};

u32 D_09CD3848_game_sub[10] = {
    0x00000000, 0x00FFFFFF, 0x00000005, 0x20FFFFFF,
    0x0000000F, 0x00FFFFFF, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000,
};

f64 D_09CD3870_game_sub[1] = {
    16777216.0,
};

u32 D_09CD3878_game_sub[2] = {
    0x420C0000, 0x00000000,
};

f64 D_09CD3880_game_sub[1] = {
    524288.1375482082,
};

u32 D_09CD3888_game_sub[2] = {
    0x4500C000, 0x00000000,
};

s32 D_09CD3890_game_sub[3] = {
    35, 36, 37,
};

s32 D_09CD389C_game_sub[3] = {
    45, 46, 47,
};

u16 D_09CD38A8_game_sub[4] = {
    100, 0x000,
    0xFF,
};

u16 *D_09CD38B0_game_sub[2] = {
    D_09CD38A8_game_sub, D_09CD38A8_game_sub,
};

u16 D_09CD38B8_game_sub[4] = {
    100, 0x00E,
    0xFF,
};

u16 D_09CD38C0_game_sub[4] = {
    100, 0x00E,
    0xFF,
};

u16 *D_09CD38C8_game_sub[4] = {
    D_09CD38B8_game_sub, D_09CD38B8_game_sub, D_09CD38C0_game_sub, 0,
};

u16 D_09CD38D8_game_sub[12] = {
    5, 0x015, 30, 0x024, 30, 0x028, 30, 0x029,
    5, 0x02B,
    0xFF,
};

u16 *D_09CD38F0_game_sub[2] = {
    D_09CD38D8_game_sub, D_09CD38D8_game_sub,
};

u16 D_09CD38F8_game_sub[12] = {
    5, 0x08C, 25, 0x092, 25, 0x093, 25, 0x094,
    20, 0x007,
    0xFF,
};

u16 D_09CD3910_game_sub[4] = {
    100, 0x007,
    0xFF,
};

u16 *D_09CD3918_game_sub[2] = {
    D_09CD38F8_game_sub, D_09CD3910_game_sub,
};

u16 D_09CD3920_game_sub[12] = {
    7, 0x097, 30, 0x09C, 30, 0x09D, 25, 0x09F,
    8, 0x009,
    0xFF,
};

u16 D_09CD3938_game_sub[4] = {
    100, 0x009,
    0xFF,
};

u16 *D_09CD3940_game_sub[2] = {
    D_09CD3920_game_sub, D_09CD3938_game_sub,
};

u16 D_09CD3948_game_sub[12] = {
    7, 0x0A1, 30, 0x0A3, 25, 0x0A5, 30, 0x0A7,
    8, 0x04A,
    0xFF,
};

u16 D_09CD3960_game_sub[4] = {
    100, 0x04A,
    0xFF,
};

u16 *D_09CD3968_game_sub[2] = {
    D_09CD3948_game_sub, D_09CD3960_game_sub,
};

u16 D_09CD3970_game_sub[12] = {
    5, 0x06E, 25, 0x075, 25, 0x077, 25, 0x074,
    20, 0x078,
    0xFF,
};

u16 *D_09CD3988_game_sub[2] = {
    D_09CD3970_game_sub, D_09CD3970_game_sub,
};

u16 D_09CD3990_game_sub[4] = {
    100, 0x019,
    0xFF,
};

u16 D_09CD3998_game_sub[4] = {
    100, 0x019,
    0xFF,
};

u16 *D_09CD39A0_game_sub[4] = {
    D_09CD3990_game_sub, D_09CD3990_game_sub, D_09CD3998_game_sub, 0,
};

u16 D_09CD39B0_game_sub[8] = {
    10, 0x008, 90, 0x058,
    0xFF,
};

u16 D_09CD39C0_game_sub[4] = {
    100, 0x058,
    0xFF,
};

u16 *D_09CD39C8_game_sub[4] = {
    D_09CD39B0_game_sub, D_09CD39B0_game_sub, D_09CD39C0_game_sub, 0,
};

u16 D_09CD39D8_game_sub[8] = {
    10, 0x059, 90, 0x05A,
    0xFF,
};

u16 *D_09CD39E8_game_sub[2] = {
    D_09CD39D8_game_sub, D_09CD39D8_game_sub,
};

u16 D_09CD39F0_game_sub[8] = {
    10, 0x059, 90, 0x05B,
    0xFF,
};

u16 *D_09CD3A00_game_sub[2] = {
    D_09CD39F0_game_sub, D_09CD39F0_game_sub,
};

u16 D_09CD3A08_game_sub[12] = {
    7, 0x062, 30, 0x05E, 25, 0x05F, 30, 0x064,
    8, 0x006,
    0xFF,
};

u16 D_09CD3A20_game_sub[4] = {
    100, 0x006,
    0xFF,
};

u16 *D_09CD3A28_game_sub[2] = {
    D_09CD3A08_game_sub, D_09CD3A20_game_sub,
};

u16 D_09CD3A30_game_sub[4] = {
    100, 0x0B3,
    0xFF,
};

u16 *D_09CD3A38_game_sub[2] = {
    D_09CD3A30_game_sub, D_09CD3A30_game_sub,
};

u16 D_09CD3A40_game_sub[12] = {
    5, 0x079, 30, 0x07D, 35, 0x081, 30, 0x082,
    0xFF,
};

u16 *D_09CD3A58_game_sub[2] = {
    D_09CD3A40_game_sub, D_09CD3A40_game_sub,
};

u16 D_09CD3A60_game_sub[4] = {
    100, 0x079,
    0xFF,
};

u16 *D_09CD3A68_game_sub[2] = {
    D_09CD3A60_game_sub, D_09CD3A60_game_sub,
};

u16 D_09CD3A70_game_sub[12] = {
    5, 0x079, 30, 0x07D, 30, 0x07F, 30, 0x081,
    5, 0x082,
    0xFF,
};

u16 D_09CD3A88_game_sub[4] = {
    100, 0x07C,
    0xFF,
};

u16 *D_09CD3A90_game_sub[4] = {
    D_09CD3A70_game_sub, D_09CD3A70_game_sub, D_09CD3A88_game_sub, 0,
};

u16 D_09CD3AA0_game_sub[12] = {
    5, 0x0B8, 30, 0x0B9, 30, 0x0BD, 30, 0x0C2,
    5, 0x0C4,
    0xFF,
};

u16 *D_09CD3AB8_game_sub[2] = {
    D_09CD3AA0_game_sub, D_09CD3AA0_game_sub,
};

u16 D_09CD3AC0_game_sub[12] = {
    5, 0x02D, 30, 0x02F, 30, 0x038, 30, 0x036,
    5, 0x018,
    0xFF,
};

u16 D_09CD3AD8_game_sub[4] = {
    100, 0x018,
    0xFF,
};

u16 *D_09CD3AE0_game_sub[2] = {
    D_09CD3AC0_game_sub, D_09CD3AD8_game_sub,
};

u16 D_09CD3AE8_game_sub[12] = {
    7, 0x010, 25, 0x044, 30, 0x046, 30, 0x04B,
    8, 0x01D,
    0xFF,
};

u16 D_09CD3B00_game_sub[4] = {
    100, 0x01D,
    0xFF,
};

u16 *D_09CD3B08_game_sub[2] = {
    D_09CD3AE8_game_sub, D_09CD3B00_game_sub,
};

u16 D_09CD3B10_game_sub[12] = {
    7, 0x03A, 30, 0x03C, 25, 0x03E, 30, 0x040,
    8, 0x01B,
    0xFF,
};

u16 D_09CD3B28_game_sub[4] = {
    100, 0x01B,
    0xFF,
};

u16 *D_09CD3B30_game_sub[2] = {
    D_09CD3B10_game_sub, D_09CD3B28_game_sub,
};

u16 D_09CD3B38_game_sub[12] = {
    5, 0x001, 25, 0x016, 25, 0x01A, 25, 0x013,
    20, 0x004,
    0xFF,
};

u16 *D_09CD3B50_game_sub[2] = {
    D_09CD3B38_game_sub, D_09CD3B38_game_sub,
};

u16 D_09CD3B58_game_sub[12] = {
    7, 0x06B, 30, 0x066, 30, 0x06A, 25, 0x06C,
    8, 0x00F,
    0xFF,
};

u16 D_09CD3B70_game_sub[4] = {
    100, 0x00F,
    0xFF,
};

u16 *D_09CD3B78_game_sub[2] = {
    D_09CD3B58_game_sub, D_09CD3B70_game_sub,
};

u16 D_09CD3B80_game_sub[4] = {
    100, 0x0B7,
    0xFF,
};

u16 *D_09CD3B88_game_sub[2] = {
    D_09CD3B80_game_sub, D_09CD3B80_game_sub,
};

u16 D_09CD3B90_game_sub[4] = {
    100, 0x050,
    0xFF,
};

u16 *D_09CD3B98_game_sub[4] = {
    D_09CD3B90_game_sub, D_09CD3B90_game_sub, D_09CD3B90_game_sub, 0,
};

u16 D_09CD3BA8_game_sub[8] = {
    10, 0x02E, 90, 0x039,
    0xFF,
};

u16 *D_09CD3BB8_game_sub[2] = {
    D_09CD3BA8_game_sub, D_09CD3BA8_game_sub,
};

u16 D_09CD3BC0_game_sub[8] = {
    10, 0x02E, 90, 0x042,
    0xFF,
};

u16 *D_09CD3BD0_game_sub[2] = {
    D_09CD3BC0_game_sub, D_09CD3BC0_game_sub,
};

u16 D_09CD3BD8_game_sub[12] = {
    40, 0x0CC, 15, 0x0CB, 15, 0x0CD, 15, 0x0CE,
    15, 0x0D1,
    0xFF,
};

u16 D_09CD3BF0_game_sub[12] = {
    10, 0x0CC, 25, 0x0CB, 20, 0x0CD, 25, 0x0CE,
    20, 0x0D1,
    0xFF,
};

u16 *D_09CD3C08_game_sub[2] = {
    D_09CD3BD8_game_sub, D_09CD3BF0_game_sub,
};

u16 D_09CD3C10_game_sub[16] = {
    10, 0x0D8, 22, 0x0D7, 20, 0x0DB, 20, 0x0DC,
    25, 0x0DE, 3, 0x0E0,
    0xFF,
};

u16 D_09CD3C30_game_sub[4] = {
    100, 0x0E0,
    0xFF,
};

u16 *D_09CD3C38_game_sub[2] = {
    D_09CD3C10_game_sub, D_09CD3C30_game_sub,
};

u16 D_09CD3C40_game_sub[16] = {
    10, 0x0E5, 25, 0x0E4, 22, 0x0E8, 20, 0x0EB,
    20, 0x0EC, 3, 0x0ED,
    0xFF,
};

u16 D_09CD3C60_game_sub[4] = {
    100, 0x0ED,
    0xFF,
};

u16 *D_09CD3C68_game_sub[2] = {
    D_09CD3C40_game_sub, D_09CD3C60_game_sub,
};

u16 D_09CD3C70_game_sub[16] = {
    10, 0x0F1, 22, 0x0EF, 20, 0x0F2, 20, 0x0F4,
    25, 0x0F5, 3, 0x008,
    0xFF,
};

u16 D_09CD3C90_game_sub[4] = {
    100, 0x008,
    0xFF,
};

u16 *D_09CD3C98_game_sub[2] = {
    D_09CD3C70_game_sub, D_09CD3C90_game_sub,
};

u16 D_09CD3CA0_game_sub[12] = {
    7, 0x0F7, 30, 0x0F9, 25, 0x0FB, 30, 0x0FE,
    8, 0x100,
    0xFF,
};

u16 D_09CD3CB8_game_sub[4] = {
    100, 0x100,
    0xFF,
};

u16 *D_09CD3CC0_game_sub[2] = {
    D_09CD3CA0_game_sub, D_09CD3CB8_game_sub,
};

u16 D_09CD3CC8_game_sub[12] = {
    7, 0x101, 30, 0x103, 25, 0x105, 30, 0x108,
    8, 0x10A,
    0xFF,
};

u16 D_09CD3CE0_game_sub[4] = {
    100, 0x10A,
    0xFF,
};

u16 *D_09CD3CE8_game_sub[2] = {
    D_09CD3CC8_game_sub, D_09CD3CE0_game_sub,
};

/* for each kind of stage, three lists {chance, area} closed by 0xFF: where a player starts (func_0886A0B4) */
u16 **D_09CD3CF0_game_sub[32] = {
    D_09CD38B0_game_sub, D_09CD38C8_game_sub, D_09CD38F0_game_sub, D_09CD3918_game_sub,
    D_09CD3940_game_sub, D_09CD3968_game_sub, D_09CD3988_game_sub, D_09CD39A0_game_sub,
    D_09CD39C8_game_sub, D_09CD39E8_game_sub, D_09CD3A00_game_sub, D_09CD3A28_game_sub,
    D_09CD3A38_game_sub, D_09CD3A58_game_sub, D_09CD3A68_game_sub, D_09CD3A90_game_sub,
    D_09CD3AB8_game_sub, D_09CD3AE0_game_sub, D_09CD3B08_game_sub, D_09CD3B30_game_sub,
    D_09CD3B50_game_sub, D_09CD3B78_game_sub, D_09CD3B88_game_sub, D_09CD3B98_game_sub,
    D_09CD3BB8_game_sub, D_09CD3BD0_game_sub, D_09CD3C08_game_sub, D_09CD3C38_game_sub,
    D_09CD3C68_game_sub, D_09CD3C98_game_sub, D_09CD3CC0_game_sub, D_09CD3CE8_game_sub,
};

u16 D_09CD3D70_game_sub[12] = {
    50, 0x221, 25, 0x208, 20, 0x20E, 5, 0x111,
    0xFFFF,
};

u16 D_09CD3D88_game_sub[12] = {
    15, 0x02B, 44, 0x147, 26, 0x148, 15, 0x12F,
    0xFFFF,
};

u16 D_09CD3DA0_game_sub[8] = {
    25, 0x0AF, 45, 0x0B1, 30, 0x02B,
    0xFFFF,
};

u16 D_09CD3DB0_game_sub[8] = {
    36, 0x02B, 64, 0x141,
    0xFFFF,
};

u16 D_09CD3DC0_game_sub[12] = {
    55, 0x181, 25, 0x17E, 10, 0x119, 10, 0x11A,
    0xFFFF,
};

u16 D_09CD3DD8_game_sub[8] = {
    15, 0x134, 65, 0x1E2, 20, 0x1D4,
    0xFFFF,
};

u16 D_09CD3DE8_game_sub[12] = {
    50, 0x221, 25, 0x224, 20, 0x22A, 5, 0x111,
    0xFFFF,
};

u16 D_09CD3E00_game_sub[8] = {
    25, 0x119, 75, 0x02B,
    0xFFFF,
};

u16 D_09CD3E10_game_sub[12] = {
    40, 0x165, 27, 0x166, 15, 0x168, 18, 0x119,
    0xFFFF,
};

u16 D_09CD3E28_game_sub[8] = {
    30, 0x285, 50, 0x27D, 20, 0x11B,
    0xFFFF,
};

u16 D_09CD3E38_game_sub[12] = {
    40, 0x242, 35, 0x118, 5, 0x114, 20, 0x11A,
    0xFFFF,
};

u16 D_09CD3E50_game_sub[12] = {
    40, 0x15C, 25, 0x15D, 17, 0x15F, 18, 0x119,
    0xFFFF,
};

u16 D_09CD3E68_game_sub[12] = {
    50, 0x26F, 18, 0x10F, 12, 0x111, 20, 0x11B,
    0xFFFF,
};

u16 D_09CD3E80_game_sub[8] = {
    10, 0x019, 50, 0x292, 40, 0x294,
    0xFFFF,
};

u16 D_09CD3E90_game_sub[12] = {
    20, 0x117, 60, 0x191, 10, 0x10B, 10, 0x11A,
    0xFFFF,
};

u16 D_09CD3EA8_game_sub[12] = {
    50, 0x1D6, 5, 0x203, 20, 0x1D4, 25, 0x11B,
    0xFFFF,
};

u16 D_09CD3EC0_game_sub[12] = {
    20, 0x10B, 30, 0x0CC, 35, 0x24B, 15, 0x11B,
    0xFFFF,
};

u16 D_09CD3ED8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD3EE0_game_sub[8] = {
    15, 0x019, 45, 0x297, 40, 0x29A,
    0xFFFF,
};

u16 D_09CD3EF0_game_sub[8] = {
    48, 0x02B, 48, 0x119, 4, 0x11A,
    0xFFFF,
};

u16 D_09CD3F00_game_sub[12] = {
    20, 0x2A1, 45, 0x29F, 20, 0x11A, 15, 0x285,
    0xFFFF,
};

u16 D_09CD3F18_game_sub[8] = {
    17, 0x15D, 30, 0x161, 53, 0x162,
    0xFFFF,
};

u16 D_09CD3F28_game_sub[8] = {
    40, 0x166, 30, 0x16A, 30, 0x10E,
    0xFFFF,
};

u16 D_09CD3F38_game_sub[12] = {
    40, 0x16D, 27, 0x16E, 15, 0x170, 18, 0x119,
    0xFFFF,
};

u16 D_09CD3F50_game_sub[8] = {
    35, 0x16E, 30, 0x172, 35, 0x10B,
    0xFFFF,
};

u16 D_09CD3F60_game_sub[8] = {
    45, 0x2AE, 35, 0x2AB, 20, 0x0D7,
    0xFFFF,
};

u16 D_09CD3F70_game_sub[8] = {
    60, 0x134, 25, 0x1E2, 15, 0x1D4,
    0xFFFF,
};

u16 D_09CD3F80_game_sub[8] = {
    52, 0x154, 21, 0x156, 27, 0x119,
    0xFFFF,
};

u16 D_09CD3F90_game_sub[12] = {
    50, 0x221, 25, 0x214, 20, 0x217, 5, 0x111,
    0xFFFF,
};

u16 D_09CD3FA8_game_sub[8] = {
    55, 0x18E, 35, 0x18B, 10, 0x11A,
    0xFFFF,
};

u16 D_09CD3FB8_game_sub[12] = {
    20, 0x117, 60, 0x196, 10, 0x10B, 10, 0x11A,
    0xFFFF,
};

u16 D_09CD3FD0_game_sub[8] = {
    60, 0x199, 25, 0x19C, 15, 0x11A,
    0xFFFF,
};

u16 D_09CD3FE0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD3FE8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD3FF0_game_sub[8] = {
    30, 0x285, 50, 0x288, 20, 0x11B,
    0xFFFF,
};

u16 D_09CD4000_game_sub[12] = {
    20, 0x2A8, 45, 0x2A6, 20, 0x11A, 15, 0x285,
    0xFFFF,
};

u16 D_09CD4018_game_sub[12] = {
    40, 0x248, 35, 0x118, 5, 0x114, 20, 0x11A,
    0xFFFF,
};

u16 D_09CD4030_game_sub[12] = {
    50, 0x1DC, 5, 0x203, 20, 0x1D4, 25, 0x11B,
    0xFFFF,
};

u16 D_09CD4048_game_sub[12] = {
    50, 0x275, 18, 0x10F, 12, 0x111, 20, 0x11B,
    0xFFFF,
};

u16 D_09CD4060_game_sub[12] = {
    40, 0x1EF, 30, 0x1EE, 20, 0x1AB, 10, 0x132,
    0xFFFF,
};

u16 D_09CD4078_game_sub[12] = {
    50, 0x221, 25, 0x232, 20, 0x235, 5, 0x111,
    0xFFFF,
};

u16 D_09CD4090_game_sub[8] = {
    50, 0x1B0, 12, 0x1AB, 38, 0x126,
    0xFFFF,
};

u16 D_09CD40A0_game_sub[8] = {
    50, 0x1BC, 12, 0x1AB, 38, 0x126,
    0xFFFF,
};

u16 D_09CD40B0_game_sub[8] = {
    20, 0x1CC, 55, 0x127, 25, 0x126,
    0xFFFF,
};

u16 D_09CD40C0_game_sub[8] = {
    35, 0x2CA, 50, 0x2CD, 15, 0x11F,
    0xFFFF,
};

u16 D_09CD40D0_game_sub[8] = {
    49, 0x0C2, 49, 0x0C3, 2, 0x3B0,
    0xFFFF,
};

u16 D_09CD40E0_game_sub[12] = {
    40, 0x2D9, 10, 0x2E0, 30, 0x0CD, 20, 0x11F,
    0xFFFF,
};

u16 D_09CD40F8_game_sub[8] = {
    35, 0x2CA, 50, 0x2CD, 15, 0x11F,
    0xFFFF,
};

u16 D_09CD4108_game_sub[8] = {
    38, 0x1A9, 32, 0x1AB, 30, 0x126,
    0xFFFF,
};

u16 D_09CD4118_game_sub[8] = {
    38, 0x1BA, 32, 0x1AB, 30, 0x126,
    0xFFFF,
};

u16 D_09CD4128_game_sub[8] = {
    60, 0x14C, 40, 0x14F,
    0xFFFF,
};

u16 D_09CD4138_game_sub[12] = {
    40, 0x2EE, 10, 0x2F0, 30, 0x2E5, 20, 0x11F,
    0xFFFF,
};

u16 D_09CD4150_game_sub[12] = {
    40, 0x2F4, 10, 0x2F7, 30, 0x2E5, 20, 0x11F,
    0xFFFF,
};

u16 D_09CD4168_game_sub[8] = {
    24, 0x1EE, 26, 0x1AB, 50, 0x132,
    0xFFFF,
};

u16 D_09CD4178_game_sub[12] = {
    40, 0x1F8, 30, 0x1F7, 20, 0x1AB, 10, 0x11A,
    0xFFFF,
};

u16 D_09CD4190_game_sub[8] = {
    10, 0x02B, 50, 0x145, 40, 0x126,
    0xFFFF,
};

u16 D_09CD41A0_game_sub[12] = {
    32, 0x02B, 18, 0x14A, 40, 0x149, 10, 0x12F,
    0xFFFF,
};

u16 D_09CD41B8_game_sub[8] = {
    30, 0x02B, 20, 0x126, 50, 0x130,
    0xFFFF,
};

u16 D_09CD41C8_game_sub[8] = {
    42, 0x1F7, 28, 0x1AB, 30, 0x132,
    0xFFFF,
};

u16 D_09CD41D8_game_sub[8] = {
    60, 0x251, 40, 0x255,
    0xFFFF,
};

u16 D_09CD41E8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD41F0_game_sub[8] = {
    17, 0x154, 30, 0x158, 53, 0x159,
    0xFFFF,
};

u16 D_09CD4200_game_sub[8] = {
    60, 0x199, 25, 0x19C, 15, 0x11A,
    0xFFFF,
};

u16 D_09CD4210_game_sub[8] = {
    49, 0x0C2, 49, 0x0C3, 2, 0x3B0,
    0xFFFF,
};

u16 D_09CD4220_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4228_game_sub[4] = {
    100, 0x11A,
    0xFFFF,
};

u16 D_09CD4230_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4238_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4240_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4248_game_sub[4] = {
    100, 0x00F,
    0xFFFF,
};

u16 D_09CD4250_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4258_game_sub[4] = {
    100, 0x3B1,
    0xFFFF,
};

u16 D_09CD4260_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4268_game_sub[8] = {
    20, 0x1CC, 55, 0x127, 25, 0x126,
    0xFFFF,
};

u16 D_09CD4278_game_sub[8] = {
    30, 0x221, 40, 0x208, 30, 0x20E,
    0xFFFF,
};

u16 D_09CD4288_game_sub[8] = {
    30, 0x221, 40, 0x224, 30, 0x22A,
    0xFFFF,
};

u16 D_09CD4298_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42A0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42A8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42B0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42B8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42C0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42C8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42D0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42D8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42E0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42E8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42F0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD42F8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4300_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4308_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4310_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4318_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4320_game_sub[4] = {
    100, 0x251,
    0xFFFF,
};

u16 D_09CD4328_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4330_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4338_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD4340_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4348_game_sub[8] = {
    74, 0x135, 20, 0x221, 6, 0x208,
    0xFFFF,
};

u16 D_09CD4358_game_sub[8] = {
    75, 0x135, 25, 0x17E,
    0xFFFF,
};

u16 D_09CD4368_game_sub[8] = {
    75, 0x135, 25, 0x134,
    0xFFFF,
};

u16 D_09CD4378_game_sub[8] = {
    74, 0x135, 20, 0x221, 6, 0x224,
    0xFFFF,
};

u16 D_09CD4388_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4390_game_sub[8] = {
    80, 0x135, 20, 0x118,
    0xFFFF,
};

u16 D_09CD43A0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD43A8_game_sub[8] = {
    75, 0x135, 25, 0x117,
    0xFFFF,
};

u16 D_09CD43B8_game_sub[8] = {
    75, 0x135, 25, 0x1D6,
    0xFFFF,
};

u16 D_09CD43C8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD43D0_game_sub[8] = {
    72, 0x131, 10, 0x0A9, 18, 0x0ED,
    0xFFFF,
};

u16 D_09CD43E0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD43E8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD43F0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD43F8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4400_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4408_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4410_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4418_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4420_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4428_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4430_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4438_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4440_game_sub[8] = {
    75, 0x139, 25, 0x0C6,
    0xFFFF,
};

u16 D_09CD4450_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4458_game_sub[8] = {
    80, 0x137, 5, 0x043, 15, 0x02B,
    0xFFFF,
};

u16 D_09CD4468_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4470_game_sub[8] = {
    75, 0x0FD, 25, 0x0F6,
    0xFFFF,
};

u16 D_09CD4480_game_sub[8] = {
    80, 0x0A1, 10, 0x0DF, 10, 0x3B0,
    0xFFFF,
};

u16 D_09CD4490_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4498_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD44A0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD44A8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD44B0_game_sub[8] = {
    75, 0x139, 25, 0x0C6,
    0xFFFF,
};

u16 D_09CD44C0_game_sub[8] = {
    75, 0x135, 20, 0x251, 5, 0x25A,
    0xFFFF,
};

u16 D_09CD44D0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD44D8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD44E0_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD44E8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD44F0_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD44F8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4500_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4508_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4510_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD4518_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4520_game_sub[16] = {
    10, 0x221, 49, 0x208, 30, 0x20E, 2, 0x211,
    8, 0x111, 1, 0x222,
    0xFFFF,
};

u16 D_09CD4540_game_sub[12] = {
    3, 0x02B, 50, 0x147, 32, 0x148, 15, 0x12F,
    0xFFFF,
};

u16 D_09CD4558_game_sub[12] = {
    20, 0x0AF, 45, 0x0B1, 30, 0x02B, 5, 0x140,
    0xFFFF,
};

u16 D_09CD4570_game_sub[12] = {
    26, 0x02B, 59, 0x141, 5, 0x143, 10, 0x126,
    0xFFFF,
};

u16 D_09CD4588_game_sub[12] = {
    32, 0x189, 50, 0x181, 13, 0x17E, 5, 0x187,
    0xFFFF,
};

u16 D_09CD45A0_game_sub[12] = {
    12, 0x134, 58, 0x1E2, 20, 0x1D4, 10, 0x1E4,
    0xFFFF,
};

u16 D_09CD45B8_game_sub[16] = {
    10, 0x221, 30, 0x224, 24, 0x22A, 24, 0x22F,
    8, 0x111, 4, 0x222,
    0xFFFF,
};

u16 D_09CD45D8_game_sub[8] = {
    25, 0x119, 75, 0x02B,
    0xFFFF,
};

u16 D_09CD45E8_game_sub[8] = {
    42, 0x165, 33, 0x166, 25, 0x168,
    0xFFFF,
};

u16 D_09CD45F8_game_sub[8] = {
    30, 0x285, 63, 0x27D, 7, 0x280,
    0xFFFF,
};

u16 D_09CD4608_game_sub[8] = {
    50, 0x242, 35, 0x118, 15, 0x114,
    0xFFFF,
};

u16 D_09CD4618_game_sub[12] = {
    40, 0x15C, 29, 0x15D, 23, 0x15F, 8, 0x119,
    0xFFFF,
};

u16 D_09CD4630_game_sub[12] = {
    63, 0x26F, 20, 0x10F, 12, 0x111, 5, 0x273,
    0xFFFF,
};

u16 D_09CD4648_game_sub[8] = {
    17, 0x019, 47, 0x292, 36, 0x294,
    0xFFFF,
};

u16 D_09CD4658_game_sub[12] = {
    20, 0x117, 61, 0x191, 10, 0x10B, 8, 0x0D7,
    1, 0x194,
    0xFFFF,
};

u16 D_09CD4670_game_sub[8] = {
    22, 0x1D9, 70, 0x1D6, 8, 0x203,
    0xFFFF,
};

u16 D_09CD4680_game_sub[12] = {
    18, 0x10B, 34, 0x0CC, 37, 0x24B, 8, 0x11B,
    3, 0x24E,
    0xFFFF,
};

u16 D_09CD4698_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD46A0_game_sub[12] = {
    20, 0x019, 40, 0x297, 32, 0x29A, 8, 0x299,
    0xFFFF,
};

u16 D_09CD46B8_game_sub[8] = {
    47, 0x02B, 45, 0x119, 8, 0x11A,
    0xFFFF,
};

u16 D_09CD46C8_game_sub[12] = {
    23, 0x2A1, 55, 0x29F, 20, 0x285, 2, 0x2A3,
    0xFFFF,
};

u16 D_09CD46E0_game_sub[12] = {
    15, 0x15D, 30, 0x161, 53, 0x162, 2, 0x164,
    0xFFFF,
};

u16 D_09CD46F8_game_sub[12] = {
    15, 0x166, 48, 0x16A, 35, 0x10E, 2, 0x16C,
    0xFFFF,
};

u16 D_09CD4710_game_sub[8] = {
    47, 0x16D, 38, 0x16E, 15, 0x170,
    0xFFFF,
};

u16 D_09CD4720_game_sub[12] = {
    15, 0x16E, 48, 0x172, 35, 0x10B, 2, 0x173,
    0xFFFF,
};

u16 D_09CD4738_game_sub[12] = {
    39, 0x2AE, 24, 0x2B0, 10, 0x2AB, 12, 0x2AA,
    15, 0x0D7,
    0xFFFF,
};

u16 D_09CD4750_game_sub[12] = {
    60, 0x134, 23, 0x1E2, 15, 0x1D4, 2, 0x1E4,
    0xFFFF,
};

u16 D_09CD4768_game_sub[8] = {
    52, 0x154, 30, 0x156, 18, 0x119,
    0xFFFF,
};

u16 D_09CD4778_game_sub[16] = {
    10, 0x221, 49, 0x214, 30, 0x217, 2, 0x211,
    6, 0x111, 3, 0x222,
    0xFFFF,
};

u16 D_09CD4798_game_sub[12] = {
    15, 0x189, 35, 0x18E, 45, 0x18B, 5, 0x187,
    0xFFFF,
};

u16 D_09CD47B0_game_sub[12] = {
    20, 0x117, 61, 0x196, 10, 0x10B, 8, 0x0D7,
    1, 0x194,
    0xFFFF,
};

u16 D_09CD47C8_game_sub[12] = {
    64, 0x199, 28, 0x19C, 7, 0x1A7, 1, 0x1A3,
    0xFFFF,
};

u16 D_09CD47E0_game_sub[12] = {
    20, 0x221, 24, 0x22F, 27, 0x111, 25, 0x11C,
    4, 0x222,
    0xFFFF,
};

u16 D_09CD47F8_game_sub[12] = {
    25, 0x221, 5, 0x211, 30, 0x111, 37, 0x11C,
    3, 0x222,
    0xFFFF,
};

u16 D_09CD4810_game_sub[8] = {
    30, 0x285, 63, 0x288, 7, 0x28B,
    0xFFFF,
};

u16 D_09CD4820_game_sub[12] = {
    23, 0x2A8, 55, 0x2A6, 20, 0x285, 2, 0x2A3,
    0xFFFF,
};

u16 D_09CD4838_game_sub[8] = {
    50, 0x248, 35, 0x118, 15, 0x114,
    0xFFFF,
};

u16 D_09CD4848_game_sub[8] = {
    22, 0x1DF, 70, 0x1DC, 8, 0x203,
    0xFFFF,
};

u16 D_09CD4858_game_sub[12] = {
    58, 0x275, 20, 0x10F, 12, 0x111, 10, 0x279,
    0xFFFF,
};

u16 D_09CD4870_game_sub[12] = {
    60, 0x1EF, 10, 0x1F2, 10, 0x0C6, 19, 0x11B,
    1, 0x132,
    0xFFFF,
};

u16 D_09CD4888_game_sub[16] = {
    10, 0x221, 30, 0x232, 24, 0x235, 19, 0x22F,
    10, 0x111, 7, 0x222,
    0xFFFF,
};

u16 D_09CD48A8_game_sub[12] = {
    63, 0x1B0, 21, 0x1B3, 8, 0x127, 8, 0x1AD,
    0xFFFF,
};

u16 D_09CD48C0_game_sub[8] = {
    63, 0x1BC, 29, 0x1C3, 8, 0x127,
    0xFFFF,
};

u16 D_09CD48D0_game_sub[12] = {
    27, 0x1CC, 46, 0x1CA, 21, 0x1CE, 6, 0x127,
    0xFFFF,
};

u16 D_09CD48E8_game_sub[12] = {
    32, 0x2CA, 50, 0x2CD, 5, 0x2D6, 10, 0x11F,
    3, 0x2ED,
    0xFFFF,
};

u16 D_09CD4900_game_sub[16] = {
    50, 0x151, 14, 0x0C2, 14, 0x0C3, 10, 0x0DF,
    10, 0x3B0, 2, 0x3B2,
    0xFFFF,
};

u16 D_09CD4920_game_sub[12] = {
    39, 0x2D9, 19, 0x2DF, 24, 0x2E0, 13, 0x0CD,
    5, 0x2ED,
    0xFFFF,
};

u16 D_09CD4938_game_sub[12] = {
    32, 0x2CA, 50, 0x2CD, 5, 0x2D6, 10, 0x11F,
    3, 0x2ED,
    0xFFFF,
};

u16 D_09CD4950_game_sub[8] = {
    50, 0x1A9, 28, 0x1AB, 22, 0x126,
    0xFFFF,
};

u16 D_09CD4960_game_sub[8] = {
    50, 0x1BA, 28, 0x1AB, 22, 0x126,
    0xFFFF,
};

u16 D_09CD4970_game_sub[8] = {
    4, 0x150, 56, 0x14C, 40, 0x14F,
    0xFFFF,
};

u16 D_09CD4980_game_sub[16] = {
    28, 0x2EE, 12, 0x2F0, 24, 0x2E5, 21, 0x2E8,
    10, 0x2EA, 5, 0x2ED,
    0xFFFF,
};

u16 D_09CD49A0_game_sub[16] = {
    30, 0x2F4, 10, 0x2F7, 20, 0x2E5, 24, 0x2E8,
    10, 0x2EA, 6, 0x2ED,
    0xFFFF,
};

u16 D_09CD49C0_game_sub[8] = {
    40, 0x1EE, 26, 0x1AB, 34, 0x132,
    0xFFFF,
};

u16 D_09CD49D0_game_sub[12] = {
    60, 0x1F8, 28, 0x1FB, 10, 0x0C6, 2, 0x1FD,
    0xFFFF,
};

u16 D_09CD49E8_game_sub[12] = {
    50, 0x145, 5, 0x143, 15, 0x144, 30, 0x127,
    0xFFFF,
};

u16 D_09CD4A00_game_sub[12] = {
    18, 0x02B, 30, 0x14A, 45, 0x149, 7, 0x12F,
    0xFFFF,
};

u16 D_09CD4A18_game_sub[8] = {
    38, 0x02B, 20, 0x126, 42, 0x130,
    0xFFFF,
};

u16 D_09CD4A28_game_sub[12] = {
    42, 0x1F7, 25, 0x1AB, 8, 0x127, 25, 0x132,
    0xFFFF,
};

u16 D_09CD4A40_game_sub[12] = {
    40, 0x251, 20, 0x255, 37, 0x25A, 3, 0x260,
    0xFFFF,
};

u16 D_09CD4A58_game_sub[8] = {
    35, 0x323, 65, 0x0D3,
    0xFFFF,
};

u16 D_09CD4A68_game_sub[12] = {
    15, 0x154, 30, 0x158, 53, 0x159, 2, 0x15B,
    0xFFFF,
};

u16 D_09CD4A80_game_sub[12] = {
    64, 0x199, 28, 0x19C, 7, 0x1A7, 1, 0x1A3,
    0xFFFF,
};

u16 D_09CD4A98_game_sub[16] = {
    55, 0x151, 5, 0x0DF, 15, 0x0E0, 5, 0x3B0,
    10, 0x3B1, 10, 0x3B2,
    0xFFFF,
};

u16 D_09CD4AB8_game_sub[8] = {
    60, 0x292, 20, 0x290, 20, 0x019,
    0xFFFF,
};

u16 D_09CD4AC8_game_sub[8] = {
    60, 0x261, 40, 0x264,
    0xFFFF,
};

u16 D_09CD4AD8_game_sub[8] = {
    30, 0x174, 40, 0x176, 30, 0x10F,
    0xFFFF,
};

u16 D_09CD4AE8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4AF0_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4AF8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4B00_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4B08_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4B10_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4B18_game_sub[12] = {
    27, 0x1CC, 46, 0x1CA, 21, 0x1CE, 6, 0x127,
    0xFFFF,
};

u16 D_09CD4B30_game_sub[16] = {
    6, 0x11C, 59, 0x208, 22, 0x20E, 8, 0x211,
    2, 0x222, 3, 0x20B,
    0xFFFF,
};

u16 D_09CD4B50_game_sub[12] = {
    35, 0x224, 38, 0x22D, 22, 0x22A, 2, 0x222,
    3, 0x227,
    0xFFFF,
};

u16 D_09CD4B68_game_sub[8] = {
    60, 0x27D, 40, 0x283,
    0xFFFF,
};

u16 D_09CD4B78_game_sub[8] = {
    73, 0x26F, 23, 0x11B, 4, 0x0D2,
    0xFFFF,
};

u16 D_09CD4B88_game_sub[8] = {
    45, 0x24B, 55, 0x0CC,
    0xFFFF,
};

u16 D_09CD4B98_game_sub[8] = {
    80, 0x29F, 20, 0x11B,
    0xFFFF,
};

u16 D_09CD4BA8_game_sub[16] = {
    6, 0x11C, 56, 0x214, 22, 0x217, 8, 0x211,
    7, 0x222, 1, 0x20B,
    0xFFFF,
};

u16 D_09CD4BC8_game_sub[8] = {
    80, 0x1A5, 20, 0x199,
    0xFFFF,
};

u16 D_09CD4BD8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4BE0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4BE8_game_sub[8] = {
    60, 0x28E, 40, 0x288,
    0xFFFF,
};

u16 D_09CD4BF8_game_sub[8] = {
    80, 0x2A6, 20, 0x11B,
    0xFFFF,
};

u16 D_09CD4C08_game_sub[8] = {
    72, 0x275, 25, 0x11B, 3, 0x0D2,
    0xFFFF,
};

u16 D_09CD4C18_game_sub[12] = {
    35, 0x232, 38, 0x238, 18, 0x235, 8, 0x222,
    1, 0x227,
    0xFFFF,
};

u16 D_09CD4C30_game_sub[8] = {
    53, 0x2D4, 42, 0x2CA, 5, 0x13D,
    0xFFFF,
};

u16 D_09CD4C40_game_sub[8] = {
    60, 0x2E2, 22, 0x0CD, 18, 0x11F,
    0xFFFF,
};

u16 D_09CD4C50_game_sub[8] = {
    53, 0x2D4, 42, 0x2CA, 5, 0x13D,
    0xFFFF,
};

u16 D_09CD4C60_game_sub[8] = {
    59, 0x2F1, 18, 0x2EE, 23, 0x11F,
    0xFFFF,
};

u16 D_09CD4C70_game_sub[8] = {
    59, 0x2F8, 18, 0x2F4, 23, 0x11F,
    0xFFFF,
};

u16 D_09CD4C80_game_sub[8] = {
    80, 0x258, 20, 0x251,
    0xFFFF,
};

u16 D_09CD4C90_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4C98_game_sub[8] = {
    80, 0x1A5, 20, 0x199,
    0xFFFF,
};

u16 D_09CD4CA8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4CB0_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4CB8_game_sub[8] = {
    74, 0x135, 25, 0x208, 1, 0x20B,
    0xFFFF,
};

u16 D_09CD4CC8_game_sub[8] = {
    74, 0x135, 16, 0x17E, 10, 0x184,
    0xFFFF,
};

u16 D_09CD4CD8_game_sub[8] = {
    70, 0x135, 10, 0x134, 20, 0x1E2,
    0xFFFF,
};

u16 D_09CD4CE8_game_sub[8] = {
    74, 0x135, 24, 0x224, 2, 0x227,
    0xFFFF,
};

u16 D_09CD4CF8_game_sub[8] = {
    95, 0x135, 5, 0x280,
    0xFFFF,
};

u16 D_09CD4D08_game_sub[8] = {
    75, 0x135, 20, 0x118, 5, 0x245,
    0xFFFF,
};

u16 D_09CD4D18_game_sub[8] = {
    94, 0x135, 6, 0x0D2,
    0xFFFF,
};

u16 D_09CD4D28_game_sub[8] = {
    74, 0x135, 20, 0x117, 6, 0x0D7,
    0xFFFF,
};

u16 D_09CD4D38_game_sub[8] = {
    75, 0x135, 22, 0x1D6, 3, 0x1D9,
    0xFFFF,
};

u16 D_09CD4D48_game_sub[8] = {
    80, 0x135, 20, 0x0CC,
    0xFFFF,
};

u16 D_09CD4D58_game_sub[12] = {
    72, 0x131, 8, 0x0A9, 5, 0x38A, 15, 0x0ED,
    0xFFFF,
};

u16 D_09CD4D70_game_sub[8] = {
    98, 0x135, 2, 0x2A3,
    0xFFFF,
};

u16 D_09CD4D80_game_sub[8] = {
    74, 0x135, 25, 0x214, 1, 0x20B,
    0xFFFF,
};

u16 D_09CD4D90_game_sub[8] = {
    74, 0x135, 16, 0x18B, 10, 0x184,
    0xFFFF,
};

u16 D_09CD4DA0_game_sub[8] = {
    74, 0x135, 20, 0x117, 6, 0x0D7,
    0xFFFF,
};

u16 D_09CD4DB0_game_sub[8] = {
    74, 0x135, 25, 0x199, 1, 0x1A3,
    0xFFFF,
};

u16 D_09CD4DC0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4DC8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4DD0_game_sub[8] = {
    95, 0x135, 5, 0x28B,
    0xFFFF,
};

u16 D_09CD4DE0_game_sub[8] = {
    98, 0x135, 2, 0x2A3,
    0xFFFF,
};

u16 D_09CD4DF0_game_sub[8] = {
    75, 0x135, 20, 0x118, 5, 0x245,
    0xFFFF,
};

u16 D_09CD4E00_game_sub[8] = {
    75, 0x135, 22, 0x1DC, 3, 0x1DF,
    0xFFFF,
};

u16 D_09CD4E10_game_sub[8] = {
    94, 0x135, 6, 0x0D2,
    0xFFFF,
};

u16 D_09CD4E20_game_sub[8] = {
    75, 0x139, 25, 0x0C6,
    0xFFFF,
};

u16 D_09CD4E30_game_sub[8] = {
    74, 0x135, 24, 0x232, 2, 0x227,
    0xFFFF,
};

u16 D_09CD4E40_game_sub[8] = {
    75, 0x137, 5, 0x043, 20, 0x1B0,
    0xFFFF,
};

u16 D_09CD4E50_game_sub[12] = {
    75, 0x13B, 15, 0x13D, 8, 0x2CD, 2, 0x2ED,
    0xFFFF,
};

u16 D_09CD4E68_game_sub[8] = {
    50, 0x01C, 30, 0x0FD, 20, 0x019,
    0xFFFF,
};

u16 D_09CD4E78_game_sub[24] = {
    26, 0x151, 10, 0x0DE, 25, 0x0DF, 20, 0x3B0,
    2, 0x0D2, 2, 0x098, 2, 0x3B2, 2, 0x35D,
    7, 0x0E0, 2, 0x387, 2, 0x093,
    0xFFFF,
};

u16 D_09CD4EA8_game_sub[8] = {
    75, 0x13B, 25, 0x0CD,
    0xFFFF,
};

u16 D_09CD4EB8_game_sub[12] = {
    75, 0x13B, 15, 0x13D, 8, 0x2CD, 2, 0x2ED,
    0xFFFF,
};

u16 D_09CD4ED0_game_sub[8] = {
    75, 0x13B, 15, 0x2E5, 10, 0x2ED,
    0xFFFF,
};

u16 D_09CD4EE0_game_sub[8] = {
    75, 0x13B, 10, 0x2E5, 15, 0x2ED,
    0xFFFF,
};

u16 D_09CD4EF0_game_sub[8] = {
    75, 0x139, 25, 0x0C6,
    0xFFFF,
};

u16 D_09CD4F00_game_sub[8] = {
    75, 0x135, 20, 0x251, 5, 0x25A,
    0xFFFF,
};

u16 D_09CD4F10_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD4F18_game_sub[8] = {
    74, 0x135, 25, 0x199, 1, 0x1A3,
    0xFFFF,
};

u16 D_09CD4F28_game_sub[24] = {
    35, 0x151, 15, 0x0DE, 8, 0x0D2, 2, 0x098,
    12, 0x3B2, 6, 0x35D, 2, 0x35E, 10, 0x0E0,
    6, 0x387, 4, 0x093,
    0xFFFF,
};

u16 D_09CD4F58_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4F60_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4F68_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4F70_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4F78_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4F80_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4F88_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD4F90_game_sub[16] = {
    45, 0x209, 26, 0x20F, 8, 0x211, 2, 0x212,
    15, 0x112, 4, 0x223,
    0xFFFF,
};

u16 D_09CD4FB0_game_sub[12] = {
    3, 0x02B, 35, 0x147, 22, 0x148, 25, 0x14B,
    15, 0x12F,
    0xFFFF,
};

u16 D_09CD4FC8_game_sub[12] = {
    20, 0x0AF, 10, 0x0B0, 42, 0x0B1, 20, 0x02B,
    8, 0x140,
    0xFFFF,
};

u16 D_09CD4FE0_game_sub[12] = {
    30, 0x02B, 30, 0x141, 15, 0x143, 15, 0x126,
    10, 0x127,
    0xFFFF,
};

u16 D_09CD4FF8_game_sub[12] = {
    10, 0x189, 25, 0x182, 50, 0x17F, 10, 0x187,
    5, 0x188,
    0xFFFF,
};

u16 D_09CD5010_game_sub[12] = {
    3, 0x134, 50, 0x1E3, 20, 0x1E6, 13, 0x1D4,
    14, 0x1E5,
    0xFFFF,
};

u16 D_09CD5028_game_sub[16] = {
    38, 0x225, 24, 0x22B, 14, 0x22F, 15, 0x112,
    4, 0x223, 5, 0x230,
    0xFFFF,
};

u16 D_09CD5048_game_sub[8] = {
    25, 0x119, 75, 0x02B,
    0xFFFF,
};

u16 D_09CD5058_game_sub[8] = {
    25, 0x165, 40, 0x167, 35, 0x169,
    0xFFFF,
};

u16 D_09CD5068_game_sub[12] = {
    22, 0x285, 10, 0x27D, 56, 0x27E, 7, 0x281,
    5, 0x12C,
    0xFFFF,
};

u16 D_09CD5080_game_sub[12] = {
    4, 0x242, 50, 0x243, 27, 0x118, 15, 0x115,
    4, 0x12C,
    0xFFFF,
};

u16 D_09CD5098_game_sub[8] = {
    25, 0x15C, 40, 0x15E, 35, 0x160,
    0xFFFF,
};

u16 D_09CD50A8_game_sub[16] = {
    18, 0x26F, 50, 0x270, 10, 0x10F, 10, 0x112,
    5, 0x273, 7, 0x12C,
    0xFFFF,
};

u16 D_09CD50C8_game_sub[12] = {
    10, 0x01A, 15, 0x019, 40, 0x293, 20, 0x294,
    15, 0x295,
    0xFFFF,
};

u16 D_09CD50E0_game_sub[16] = {
    23, 0x117, 43, 0x192, 18, 0x10C, 8, 0x0D8,
    3, 0x0D7, 5, 0x194,
    0xFFFF,
};

u16 D_09CD5100_game_sub[12] = {
    18, 0x1DA, 64, 0x1D7, 10, 0x203, 2, 0x204,
    6, 0x12C,
    0xFFFF,
};

u16 D_09CD5118_game_sub[16] = {
    15, 0x10C, 25, 0x0CE, 33, 0x24C, 12, 0x11D,
    5, 0x250, 7, 0x24E, 3, 0x12C,
    0xFFFF,
};

u16 D_09CD5138_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5140_game_sub[12] = {
    19, 0x01A, 40, 0x298, 8, 0x29A, 15, 0x29B,
    18, 0x299,
    0xFFFF,
};

u16 D_09CD5158_game_sub[12] = {
    43, 0x02B, 40, 0x119, 15, 0x11A, 2, 0x11C,
    0xFFFF,
};

u16 D_09CD5170_game_sub[12] = {
    20, 0x2A2, 55, 0x2A0, 16, 0x285, 5, 0x12C,
    4, 0x2A3,
    0xFFFF,
};

u16 D_09CD5188_game_sub[12] = {
    23, 0x15E, 10, 0x161, 20, 0x160, 40, 0x163,
    7, 0x164,
    0xFFFF,
};

u16 D_09CD51A0_game_sub[16] = {
    20, 0x167, 5, 0x16A, 15, 0x169, 23, 0x10E,
    30, 0x16B, 7, 0x16C,
    0xFFFF,
};

u16 D_09CD51C0_game_sub[8] = {
    35, 0x16D, 35, 0x16F, 30, 0x171,
    0xFFFF,
};

u16 D_09CD51D0_game_sub[12] = {
    28, 0x16F, 10, 0x172, 25, 0x171, 30, 0x10C,
    7, 0x173,
    0xFFFF,
};

u16 D_09CD51E8_game_sub[16] = {
    8, 0x2AE, 20, 0x2B0, 12, 0x2AB, 18, 0x2AC,
    12, 0x2AA, 15, 0x2B2, 15, 0x0D8,
    0xFFFF,
};

u16 D_09CD5208_game_sub[12] = {
    50, 0x134, 25, 0x1E3, 8, 0x1D4, 15, 0x1E6,
    2, 0x1E4,
    0xFFFF,
};

u16 D_09CD5220_game_sub[8] = {
    50, 0x155, 40, 0x157, 10, 0x119,
    0xFFFF,
};

u16 D_09CD5230_game_sub[16] = {
    45, 0x215, 26, 0x218, 8, 0x211, 2, 0x212,
    11, 0x112, 8, 0x223,
    0xFFFF,
};

u16 D_09CD5250_game_sub[12] = {
    10, 0x189, 25, 0x18F, 50, 0x18C, 10, 0x187,
    5, 0x188,
    0xFFFF,
};

u16 D_09CD5268_game_sub[16] = {
    23, 0x117, 43, 0x197, 18, 0x10C, 8, 0x0D7,
    3, 0x0D8, 5, 0x196,
    0xFFFF,
};

u16 D_09CD5288_game_sub[12] = {
    64, 0x19A, 28, 0x19D, 5, 0x1A7, 3, 0x1A3,
    0xFFFF,
};

u16 D_09CD52A0_game_sub[16] = {
    43, 0x23B, 29, 0x23D, 5, 0x22F, 10, 0x112,
    3, 0x223, 10, 0x241,
    0xFFFF,
};

u16 D_09CD52C0_game_sub[16] = {
    43, 0x21A, 29, 0x21C, 5, 0x112, 10, 0x211,
    10, 0x212, 3, 0x223,
    0xFFFF,
};

u16 D_09CD52E0_game_sub[12] = {
    20, 0x285, 10, 0x288, 56, 0x289, 7, 0x28C,
    7, 0x12C,
    0xFFFF,
};

u16 D_09CD52F8_game_sub[12] = {
    20, 0x2A9, 55, 0x2A7, 16, 0x285, 5, 0x12C,
    4, 0x2A3,
    0xFFFF,
};

u16 D_09CD5310_game_sub[12] = {
    4, 0x248, 50, 0x249, 27, 0x118, 15, 0x115,
    4, 0x12C,
    0xFFFF,
};

u16 D_09CD5328_game_sub[12] = {
    22, 0x1E0, 60, 0x1DD, 10, 0x203, 2, 0x204,
    6, 0x12C,
    0xFFFF,
};

u16 D_09CD5340_game_sub[16] = {
    13, 0x275, 50, 0x276, 10, 0x10F, 10, 0x112,
    10, 0x279, 7, 0x12C,
    0xFFFF,
};

u16 D_09CD5360_game_sub[16] = {
    55, 0x1F0, 5, 0x1EF, 10, 0x1F3, 10, 0x0C6,
    19, 0x11C, 1, 0x133,
    0xFFFF,
};

u16 D_09CD5380_game_sub[16] = {
    38, 0x233, 24, 0x236, 14, 0x22F, 11, 0x112,
    8, 0x223, 5, 0x23A,
    0xFFFF,
};

u16 D_09CD53A0_game_sub[12] = {
    5, 0x1B0, 60, 0x1B1, 10, 0x1B3, 10, 0x1AD,
    15, 0x128,
    0xFFFF,
};

u16 D_09CD53B8_game_sub[12] = {
    5, 0x1BC, 60, 0x1BD, 20, 0x1C3, 15, 0x128,
    0xFFFF,
};

u16 D_09CD53D0_game_sub[12] = {
    27, 0x1CC, 46, 0x1CA, 21, 0x1CE, 6, 0x1D2,
    0xFFFF,
};

u16 D_09CD53E8_game_sub[16] = {
    18, 0x2CA, 30, 0x2CB, 40, 0x2CE, 5, 0x2D7,
    5, 0x2ED, 2, 0x2D8,
    0xFFFF,
};

u16 D_09CD5408_game_sub[16] = {
    50, 0x151, 18, 0x0B0, 12, 0x0DF, 8, 0x0E0,
    8, 0x3B1, 4, 0x3B2,
    0xFFFF,
};

u16 D_09CD5428_game_sub[16] = {
    20, 0x2DA, 35, 0x2D9, 24, 0x2E0, 10, 0x0D0,
    6, 0x2ED, 5, 0x2E4,
    0xFFFF,
};

u16 D_09CD5448_game_sub[16] = {
    18, 0x2CA, 30, 0x2CB, 40, 0x2CE, 5, 0x2D7,
    5, 0x2ED, 2, 0x2D8,
    0xFFFF,
};

u16 D_09CD5468_game_sub[12] = {
    5, 0x1A9, 50, 0x1AA, 23, 0x1AB, 22, 0x126,
    0xFFFF,
};

u16 D_09CD5480_game_sub[12] = {
    5, 0x1BA, 50, 0x1BB, 23, 0x1AB, 22, 0x126,
    0xFFFF,
};

u16 D_09CD5498_game_sub[12] = {
    10, 0x150, 50, 0x14C, 18, 0x14F, 22, 0x14D,
    0xFFFF,
};

u16 D_09CD54B0_game_sub[16] = {
    28, 0x2EF, 12, 0x2F0, 24, 0x2E6, 21, 0x2E8,
    10, 0x2EC, 5, 0x2ED,
    0xFFFF,
};

u16 D_09CD54D0_game_sub[16] = {
    18, 0x2F5, 5, 0x2F4, 14, 0x2F7, 30, 0x2E6,
    22, 0x2E8, 5, 0x2EC, 6, 0x2ED,
    0xFFFF,
};

u16 D_09CD54F0_game_sub[12] = {
    20, 0x1EE, 18, 0x1EF, 10, 0x0C6, 42, 0x132,
    10, 0x133,
    0xFFFF,
};

u16 D_09CD5508_game_sub[16] = {
    50, 0x1F9, 5, 0x1F8, 15, 0x1FB, 5, 0x1FF,
    10, 0x0C6, 15, 0x1FD,
    0xFFFF,
};

u16 D_09CD5528_game_sub[12] = {
    20, 0x145, 30, 0x146, 5, 0x143, 20, 0x144,
    25, 0x128,
    0xFFFF,
};

u16 D_09CD5540_game_sub[12] = {
    10, 0x02B, 20, 0x14A, 40, 0x14B, 20, 0x149,
    10, 0x12F,
    0xFFFF,
};

u16 D_09CD5558_game_sub[12] = {
    30, 0x02B, 25, 0x126, 10, 0x127, 35, 0x130,
    0xFFFF,
};

u16 D_09CD5570_game_sub[12] = {
    35, 0x1F7, 25, 0x1F8, 10, 0x127, 20, 0x132,
    10, 0x133,
    0xFFFF,
};

u16 D_09CD5588_game_sub[12] = {
    38, 0x252, 10, 0x251, 17, 0x256, 30, 0x25B,
    5, 0x260,
    0xFFFF,
};

u16 D_09CD55A0_game_sub[12] = {
    40, 0x323, 35, 0x324, 10, 0x326, 5, 0x327,
    10, 0x0D3,
    0xFFFF,
};

u16 D_09CD55B8_game_sub[12] = {
    23, 0x155, 10, 0x158, 20, 0x157, 40, 0x15A,
    7, 0x15B,
    0xFFFF,
};

u16 D_09CD55D0_game_sub[12] = {
    50, 0x19A, 25, 0x19D, 15, 0x19C, 8, 0x1A7,
    2, 0x1A3,
    0xFFFF,
};

u16 D_09CD55E8_game_sub[16] = {
    38, 0x151, 20, 0x153, 10, 0x0DF, 14, 0x0E0,
    10, 0x3B2, 8, 0x3B3,
    0xFFFF,
};

u16 D_09CD5608_game_sub[8] = {
    80, 0x290, 20, 0x01A,
    0xFFFF,
};

u16 D_09CD5618_game_sub[12] = {
    45, 0x261, 25, 0x264, 5, 0x266, 10, 0x26A,
    15, 0x26C,
    0xFFFF,
};

u16 D_09CD5630_game_sub[12] = {
    32, 0x174, 40, 0x176, 4, 0x178, 24, 0x10F,
    0xFFFF,
};

u16 D_09CD5648_game_sub[12] = {
    40, 0x1E8, 42, 0x0D2, 3, 0x12C, 15, 0x0D3,
    0xFFFF,
};

u16 D_09CD5660_game_sub[8] = {
    40, 0x1B7, 50, 0x128, 10, 0x129,
    0xFFFF,
};

u16 D_09CD5670_game_sub[8] = {
    40, 0x1C5, 10, 0x0B6, 50, 0x128,
    0xFFFF,
};

u16 D_09CD5680_game_sub[12] = {
    40, 0x1F5, 16, 0x1ED, 10, 0x0C6, 19, 0x11C,
    15, 0x11D,
    0xFFFF,
};

u16 D_09CD5698_game_sub[16] = {
    30, 0x201, 10, 0x1FD, 15, 0x1FB, 15, 0x0C6,
    15, 0x11C, 15, 0x11D,
    0xFFFF,
};

u16 D_09CD56B8_game_sub[8] = {
    40, 0x329, 30, 0x32A, 30, 0x0DB,
    0xFFFF,
};

u16 D_09CD56C8_game_sub[12] = {
    27, 0x1CC, 46, 0x1CA, 21, 0x1CE, 6, 0x1D2,
    0xFFFF,
};

u16 D_09CD56E0_game_sub[16] = {
    48, 0x209, 26, 0x20F, 8, 0x212, 4, 0x223,
    12, 0x20B, 2, 0x20C,
    0xFFFF,
};

u16 D_09CD5700_game_sub[16] = {
    35, 0x225, 25, 0x22D, 22, 0x22B, 4, 0x223,
    12, 0x227, 2, 0x228,
    0xFFFF,
};

u16 D_09CD5720_game_sub[8] = {
    10, 0x27D, 26, 0x27E, 64, 0x283,
    0xFFFF,
};

u16 D_09CD5730_game_sub[12] = {
    66, 0x270, 20, 0x11D, 2, 0x0D3, 12, 0x274,
    0xFFFF,
};

u16 D_09CD5748_game_sub[8] = {
    40, 0x24C, 20, 0x0CD, 40, 0x0CE,
    0xFFFF,
};

u16 D_09CD5758_game_sub[8] = {
    70, 0x2A0, 10, 0x29F, 20, 0x11D,
    0xFFFF,
};

u16 D_09CD5768_game_sub[16] = {
    42, 0x215, 28, 0x218, 12, 0x212, 10, 0x223,
    7, 0x20B, 1, 0x20C,
    0xFFFF,
};

u16 D_09CD5788_game_sub[8] = {
    70, 0x1A5, 10, 0x199, 20, 0x19A,
    0xFFFF,
};

u16 D_09CD5798_game_sub[12] = {
    24, 0x23B, 50, 0x23F, 11, 0x23D, 10, 0x227,
    5, 0x228,
    0xFFFF,
};

u16 D_09CD57B0_game_sub[12] = {
    45, 0x21A, 30, 0x21C, 10, 0x212, 10, 0x20B,
    5, 0x20C,
    0xFFFF,
};

u16 D_09CD57C8_game_sub[8] = {
    30, 0x289, 64, 0x28E, 6, 0x12C,
    0xFFFF,
};

u16 D_09CD57D8_game_sub[8] = {
    70, 0x2A7, 10, 0x2A6, 20, 0x11D,
    0xFFFF,
};

u16 D_09CD57E8_game_sub[12] = {
    58, 0x276, 25, 0x11D, 9, 0x0D3, 8, 0x274,
    0xFFFF,
};

u16 D_09CD5800_game_sub[16] = {
    35, 0x233, 25, 0x238, 22, 0x236, 10, 0x223,
    7, 0x227, 1, 0x228,
    0xFFFF,
};

u16 D_09CD5820_game_sub[12] = {
    45, 0x2D4, 18, 0x2CA, 35, 0x2CB, 2, 0x2D8,
    0xFFFF,
};

u16 D_09CD5838_game_sub[12] = {
    60, 0x2E2, 17, 0x0D0, 15, 0x2ED, 8, 0x2E4,
    0xFFFF,
};

u16 D_09CD5850_game_sub[12] = {
    45, 0x2D4, 18, 0x2CA, 35, 0x2CB, 2, 0x2D8,
    0xFFFF,
};

u16 D_09CD5868_game_sub[12] = {
    34, 0x2F1, 20, 0x2EE, 32, 0x11F, 12, 0x2EF,
    2, 0x2EC,
    0xFFFF,
};

u16 D_09CD5880_game_sub[12] = {
    34, 0x2F8, 20, 0x2F4, 32, 0x11F, 12, 0x2F5,
    2, 0x2EC,
    0xFFFF,
};

u16 D_09CD5898_game_sub[8] = {
    60, 0x258, 40, 0x252,
    0xFFFF,
};

u16 D_09CD58A8_game_sub[8] = {
    80, 0x325, 20, 0x323,
    0xFFFF,
};

u16 D_09CD58B8_game_sub[8] = {
    70, 0x1A5, 20, 0x199, 10, 0x19A,
    0xFFFF,
};

u16 D_09CD58C8_game_sub[8] = {
    82, 0x266, 10, 0x268, 8, 0x26E,
    0xFFFF,
};

u16 D_09CD58D8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD58E0_game_sub[12] = {
    37, 0x135, 38, 0x136, 23, 0x209, 2, 0x20C,
    0xFFFF,
};

u16 D_09CD58F8_game_sub[12] = {
    37, 0x135, 37, 0x136, 16, 0x17F, 10, 0x185,
    0xFFFF,
};

u16 D_09CD5910_game_sub[12] = {
    35, 0x135, 35, 0x136, 10, 0x134, 15, 0x1E3,
    5, 0x1E6,
    0xFFFF,
};

u16 D_09CD5928_game_sub[12] = {
    37, 0x135, 37, 0x136, 24, 0x225, 2, 0x228,
    0xFFFF,
};

u16 D_09CD5940_game_sub[8] = {
    47, 0x135, 48, 0x136, 5, 0x281,
    0xFFFF,
};

u16 D_09CD5950_game_sub[12] = {
    37, 0x135, 38, 0x136, 20, 0x118, 5, 0x246,
    0xFFFF,
};

u16 D_09CD5968_game_sub[8] = {
    47, 0x135, 47, 0x136, 6, 0x0D3,
    0xFFFF,
};

u16 D_09CD5978_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5980_game_sub[12] = {
    33, 0x135, 32, 0x136, 25, 0x1D7, 10, 0x1DA,
    0xFFFF,
};

u16 D_09CD5998_game_sub[8] = {
    40, 0x135, 40, 0x136, 20, 0x0CE,
    0xFFFF,
};

u16 D_09CD59A8_game_sub[12] = {
    64, 0x131, 16, 0x0A9, 8, 0x38A, 12, 0x0EE,
    0xFFFF,
};

u16 D_09CD59C0_game_sub[8] = {
    48, 0x135, 48, 0x136, 4, 0x2A3,
    0xFFFF,
};

u16 D_09CD59D0_game_sub[12] = {
    37, 0x135, 37, 0x136, 25, 0x215, 1, 0x20C,
    0xFFFF,
};

u16 D_09CD59E8_game_sub[12] = {
    37, 0x135, 37, 0x136, 16, 0x18C, 10, 0x185,
    0xFFFF,
};

u16 D_09CD5A00_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5A08_game_sub[12] = {
    37, 0x135, 37, 0x136, 25, 0x19A, 1, 0x1A3,
    0xFFFF,
};

u16 D_09CD5A20_game_sub[12] = {
    36, 0x135, 35, 0x136, 26, 0x23B, 3, 0x228,
    0xFFFF,
};

u16 D_09CD5A38_game_sub[12] = {
    36, 0x135, 35, 0x136, 25, 0x21A, 4, 0x20C,
    0xFFFF,
};

u16 D_09CD5A50_game_sub[8] = {
    48, 0x135, 47, 0x136, 5, 0x28C,
    0xFFFF,
};

u16 D_09CD5A60_game_sub[8] = {
    48, 0x135, 48, 0x136, 4, 0x2A3,
    0xFFFF,
};

u16 D_09CD5A70_game_sub[12] = {
    38, 0x135, 37, 0x136, 20, 0x118, 5, 0x246,
    0xFFFF,
};

u16 D_09CD5A88_game_sub[12] = {
    33, 0x135, 32, 0x136, 25, 0x1DD, 10, 0x1E0,
    0xFFFF,
};

u16 D_09CD5AA0_game_sub[8] = {
    47, 0x135, 47, 0x136, 6, 0x0D3,
    0xFFFF,
};

u16 D_09CD5AB0_game_sub[8] = {
    38, 0x139, 37, 0x13A, 25, 0x0C6,
    0xFFFF,
};

u16 D_09CD5AC0_game_sub[12] = {
    37, 0x135, 37, 0x136, 24, 0x233, 2, 0x228,
    0xFFFF,
};

u16 D_09CD5AD8_game_sub[12] = {
    38, 0x137, 37, 0x138, 5, 0x043, 20, 0x1B1,
    0xFFFF,
};

u16 D_09CD5AF0_game_sub[12] = {
    35, 0x13B, 35, 0x13C, 23, 0x2CE, 4, 0x2ED,
    3, 0x2D8,
    0xFFFF,
};

u16 D_09CD5B08_game_sub[8] = {
    70, 0x01C, 10, 0x0FD, 20, 0x01A,
    0xFFFF,
};

u16 D_09CD5B18_game_sub[24] = {
    25, 0x151, 10, 0x0DE, 25, 0x0E0, 20, 0x3B1,
    4, 0x0D2, 2, 0x098, 2, 0x3B3, 2, 0x35E,
    2, 0x0E1, 4, 0x387, 4, 0x093,
    0xFFFF,
};

u16 D_09CD5B48_game_sub[8] = {
    43, 0x13B, 42, 0x13C, 15, 0x0D0,
    0xFFFF,
};

u16 D_09CD5B58_game_sub[12] = {
    35, 0x13B, 35, 0x13C, 23, 0x2CE, 4, 0x2ED,
    3, 0x2D8,
    0xFFFF,
};

u16 D_09CD5B70_game_sub[12] = {
    38, 0x13B, 37, 0x13C, 12, 0x2E6, 10, 0x2ED,
    3, 0x2EC,
    0xFFFF,
};

u16 D_09CD5B88_game_sub[12] = {
    38, 0x13B, 37, 0x13C, 12, 0x2E6, 10, 0x2ED,
    3, 0x2EC,
    0xFFFF,
};

u16 D_09CD5BA0_game_sub[8] = {
    38, 0x139, 37, 0x13A, 25, 0x0C6,
    0xFFFF,
};

u16 D_09CD5BB0_game_sub[12] = {
    38, 0x135, 37, 0x136, 20, 0x252, 5, 0x25B,
    0xFFFF,
};

u16 D_09CD5BC8_game_sub[12] = {
    50, 0x136, 15, 0x328, 20, 0x324, 15, 0x0D3,
    0xFFFF,
};

u16 D_09CD5BE0_game_sub[12] = {
    37, 0x135, 37, 0x136, 15, 0x19A, 10, 0x199,
    1, 0x1A3,
    0xFFFF,
};

u16 D_09CD5BF8_game_sub[24] = {
    25, 0x153, 15, 0x151, 15, 0x0DE, 15, 0x3B2,
    8, 0x35D, 6, 0x3B3, 4, 0x35E, 6, 0x0E1,
    4, 0x387, 2, 0x0E2,
    0xFFFF,
};

u16 D_09CD5C28_game_sub[8] = {
    38, 0x135, 37, 0x136, 25, 0x261,
    0xFFFF,
};

u16 D_09CD5C38_game_sub[12] = {
    30, 0x135, 30, 0x136, 32, 0x174, 8, 0x178,
    0xFFFF,
};

u16 D_09CD5C50_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD5C58_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD5C60_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD5C68_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD5C70_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD5C78_game_sub[8] = {
    80, 0x486, 20, 0x49C,
    0xFFFF,
};

u16 D_09CD5C88_game_sub[8] = {
    30, 0x147, 20, 0x02B, 50, 0x00C,
    0xFFFF,
};

u16 D_09CD5C98_game_sub[12] = {
    10, 0x008, 40, 0x007, 20, 0x021, 20, 0x48B,
    10, 0x48A,
    0xFFFF,
};

u16 D_09CD5CB0_game_sub[16] = {
    30, 0x008, 25, 0x041, 20, 0x48B, 13, 0x48A,
    8, 0x489, 4, 0x473,
    0xFFFF,
};

u16 D_09CD5CD0_game_sub[12] = {
    50, 0x47C, 35, 0x475, 13, 0x483, 2, 0x45D,
    0xFFFF,
};

u16 D_09CD5CE8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5CF0_game_sub[8] = {
    75, 0x47F, 20, 0x478, 5, 0x471,
    0xFFFF,
};

u16 D_09CD5D00_game_sub[12] = {
    40, 0x02B, 35, 0x030, 20, 0x48B, 5, 0x48A,
    0xFFFF,
};

u16 D_09CD5D18_game_sub[16] = {
    30, 0x02B, 20, 0x090, 20, 0x48B, 15, 0x48A,
    10, 0x489, 5, 0x473,
    0xFFFF,
};

u16 D_09CD5D38_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5D40_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5D48_game_sub[16] = {
    20, 0x02F, 30, 0x03D, 20, 0x48B, 15, 0x48A,
    10, 0x489, 5, 0x473,
    0xFFFF,
};

u16 D_09CD5D68_game_sub[12] = {
    60, 0x480, 20, 0x479, 5, 0x46F, 15, 0x091,
    0xFFFF,
};

u16 D_09CD5D80_game_sub[12] = {
    35, 0x040, 25, 0x031, 25, 0x48B, 15, 0x48A,
    0xFFFF,
};

u16 D_09CD5D98_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5DA0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5DA8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5DB0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5DB8_game_sub[8] = {
    40, 0x023, 25, 0x00D, 35, 0x4EA,
    0xFFFF,
};

u16 D_09CD5DC8_game_sub[12] = {
    30, 0x02B, 50, 0x030, 15, 0x48B, 5, 0x48A,
    0xFFFF,
};

u16 D_09CD5DE0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5DE8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5DF0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5DF8_game_sub[12] = {
    30, 0x121, 20, 0x48B, 45, 0x48A, 5, 0x473,
    0xFFFF,
};

u16 D_09CD5E10_game_sub[8] = {
    20, 0x00E, 70, 0x487, 10, 0x471,
    0xFFFF,
};

u16 D_09CD5E20_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E28_game_sub[8] = {
    20, 0x094, 10, 0x473, 70, 0x484,
    0xFFFF,
};

u16 D_09CD5E38_game_sub[16] = {
    20, 0x02F, 30, 0x017, 20, 0x48B, 15, 0x48A,
    10, 0x489, 5, 0x473,
    0xFFFF,
};

u16 D_09CD5E58_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E60_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E68_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E70_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E78_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E80_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E88_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E90_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5E98_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5EA0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5EA8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5EB0_game_sub[8] = {
    60, 0x47D, 35, 0x476, 5, 0x45E,
    0xFFFF,
};

u16 D_09CD5EC0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5EC8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5ED0_game_sub[8] = {
    55, 0x47E, 40, 0x477, 5, 0x45F,
    0xFFFF,
};

u16 D_09CD5EE0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5EE8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5EF0_game_sub[8] = {
    30, 0x4AD, 40, 0x49B, 30, 0x49C,
    0xFFFF,
};

u16 D_09CD5F00_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5F08_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5F10_game_sub[12] = {
    40, 0x094, 20, 0x016, 22, 0x48B, 10, 0x48A,
    8, 0x482,
    0xFFFF,
};

u16 D_09CD5F28_game_sub[12] = {
    45, 0x02D, 35, 0x124, 17, 0x48B, 3, 0x47E,
    0xFFFF,
};

u16 D_09CD5F40_game_sub[8] = {
    50, 0x4C9, 30, 0x4C4, 20, 0x4C7,
    0xFFFF,
};

u16 D_09CD5F50_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5F58_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5F60_game_sub[12] = {
    20, 0x0BA, 20, 0x0BB, 30, 0x48B, 25, 0x48A,
    5, 0x489,
    0xFFFF,
};

u16 D_09CD5F78_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD5F80_game_sub[8] = {
    30, 0x0CA, 30, 0x119, 40, 0x485,
    0xFFFF,
};

u16 D_09CD5F90_game_sub[8] = {
    50, 0x02B, 50, 0x00C,
    0xFFFF,
};

u16 D_09CD5FA0_game_sub[12] = {
    25, 0x02B, 50, 0x030, 18, 0x48B, 7, 0x48A,
    0xFFFF,
};

u16 D_09CD5FB8_game_sub[8] = {
    40, 0x4CA, 30, 0x4BD, 30, 0x4C7,
    0xFFFF,
};

u16 D_09CD5FC8_game_sub[4] = {
    100, 0x11A,
    0xFFFF,
};

u16 D_09CD5FD0_game_sub[4] = {
    100, 0x02B,
    0xFFFF,
};

u16 D_09CD5FD8_game_sub[8] = {
    55, 0x47B, 40, 0x474, 5, 0x45C,
    0xFFFF,
};

u16 D_09CD5FE8_game_sub[8] = {
    60, 0x481, 35, 0x47A, 5, 0x462,
    0xFFFF,
};

u16 D_09CD5FF8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6000_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6008_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6010_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6018_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6020_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6028_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6030_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6038_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6040_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6048_game_sub[4] = {
    100, 0x0F0,
    0xFFFF,
};

u16 D_09CD6050_game_sub[8] = {
    15, 0x467, 85, 0x486,
    0xFFFF,
};

u16 D_09CD6060_game_sub[8] = {
    10, 0x460, 90, 0x471,
    0xFFFF,
};

u16 D_09CD6070_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6078_game_sub[8] = {
    10, 0x461, 10, 0x468, 80, 0x471,
    0xFFFF,
};

u16 D_09CD6088_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6090_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6098_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60A0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60A8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60B0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60B8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60C0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60C8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60D0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60D8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60E0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60E8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60F0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD60F8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6100_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6108_game_sub[4] = {
    100, 0x02B,
    0xFFFF,
};

u16 D_09CD6110_game_sub[8] = {
    90, 0x471, 10, 0x462,
    0xFFFF,
};

u16 D_09CD6120_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6128_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6130_game_sub[4] = {
    100, 0x486,
    0xFFFF,
};

u16 D_09CD6138_game_sub[8] = {
    90, 0x471, 10, 0x45D,
    0xFFFF,
};

u16 D_09CD6148_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6150_game_sub[4] = {
    100, 0x47F,
    0xFFFF,
};

u16 D_09CD6158_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6160_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6168_game_sub[4] = {
    100, 0x479,
    0xFFFF,
};

u16 D_09CD6170_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6178_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6180_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6188_game_sub[12] = {
    40, 0x4C8, 25, 0x4C7, 5, 0x4C6, 30, 0x0A9,
    0xFFFF,
};

u16 D_09CD61A0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61A8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61B0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61B8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61C0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61C8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61D0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61D8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61E0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61E8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61F0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD61F8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6200_game_sub[4] = {
    100, 0x476,
    0xFFFF,
};

u16 D_09CD6208_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6210_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6218_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6220_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6228_game_sub[4] = {
    100, 0x056,
    0xFFFF,
};

u16 D_09CD6230_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6238_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6240_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6248_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6250_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6258_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6260_game_sub[4] = {
    100, 0x02B,
    0xFFFF,
};

u16 D_09CD6268_game_sub[4] = {
    100, 0x488,
    0xFFFF,
};

u16 D_09CD6270_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6278_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6280_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6288_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6290_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6298_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD62A0_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD62A8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD62B0_game_sub[4] = {
    100, 0x208,
    0xFFFF,
};

u16 D_09CD62B8_game_sub[4] = {
    100, 0x360,
    0xFFFF,
};

u16 D_09CD62C0_game_sub[4] = {
    100, 0x363,
    0xFFFF,
};

u16 D_09CD62C8_game_sub[4] = {
    100, 0x365,
    0xFFFF,
};

u16 D_09CD62D0_game_sub[4] = {
    100, 0x0BA,
    0xFFFF,
};

u16 D_09CD62D8_game_sub[4] = {
    100, 0x11A,
    0xFFFF,
};

u16 D_09CD62E0_game_sub[4] = {
    100, 0x224,
    0xFFFF,
};

u16 D_09CD62E8_game_sub[4] = {
    100, 0x02B,
    0xFFFF,
};

u16 D_09CD62F0_game_sub[4] = {
    100, 0x03D,
    0xFFFF,
};

u16 D_09CD62F8_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD6300_game_sub[4] = {
    100, 0x3B0,
    0xFFFF,
};

u16 D_09CD6308_game_sub[4] = {
    100, 0x03A,
    0xFFFF,
};

u16 D_09CD6310_game_sub[4] = {
    100, 0x0CD,
    0xFFFF,
};

u16 D_09CD6318_game_sub[4] = {
    100, 0x018,
    0xFFFF,
};

u16 D_09CD6320_game_sub[4] = {
    100, 0x00E,
    0xFFFF,
};

u16 D_09CD6328_game_sub[4] = {
    100, 0x1D4,
    0xFFFF,
};

u16 D_09CD6330_game_sub[4] = {
    100, 0x0CC,
    0xFFFF,
};

u16 D_09CD6338_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD6340_game_sub[4] = {
    100, 0x009,
    0xFFFF,
};

u16 D_09CD6348_game_sub[4] = {
    100, 0x02B,
    0xFFFF,
};

u16 D_09CD6350_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD6358_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD6360_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD6368_game_sub[4] = {
    100, 0x03B,
    0xFFFF,
};

u16 D_09CD6370_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD6378_game_sub[4] = {
    100, 0x0D7,
    0xFFFF,
};

u16 D_09CD6380_game_sub[4] = {
    100, 0x0E6,
    0xFFFF,
};

u16 D_09CD6388_game_sub[4] = {
    100, 0x03C,
    0xFFFF,
};

u16 D_09CD6390_game_sub[4] = {
    100, 0x208,
    0xFFFF,
};

u16 D_09CD6398_game_sub[4] = {
    100, 0x0BA,
    0xFFFF,
};

u16 D_09CD63A0_game_sub[4] = {
    100, 0x00E,
    0xFFFF,
};

u16 D_09CD63A8_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD63B0_game_sub[4] = {
    100, 0x224,
    0xFFFF,
};

u16 D_09CD63B8_game_sub[4] = {
    100, 0x208,
    0xFFFF,
};

u16 D_09CD63C0_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD63C8_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD63D0_game_sub[4] = {
    100, 0x3B0,
    0xFFFF,
};

u16 D_09CD63D8_game_sub[4] = {
    100, 0x1D4,
    0xFFFF,
};

u16 D_09CD63E0_game_sub[4] = {
    100, 0x0CD,
    0xFFFF,
};

u16 D_09CD63E8_game_sub[4] = {
    100, 0x3B0,
    0xFFFF,
};

u16 D_09CD63F0_game_sub[4] = {
    100, 0x224,
    0xFFFF,
};

u16 D_09CD63F8_game_sub[4] = {
    100, 0x010,
    0xFFFF,
};

u16 D_09CD6400_game_sub[4] = {
    100, 0x127,
    0xFFFF,
};

u16 D_09CD6408_game_sub[4] = {
    100, 0x35C,
    0xFFFF,
};

u16 D_09CD6410_game_sub[4] = {
    100, 0x35C,
    0xFFFF,
};

u16 D_09CD6418_game_sub[4] = {
    100, 0x00F,
    0xFFFF,
};

u16 D_09CD6420_game_sub[4] = {
    100, 0x35C,
    0xFFFF,
};

u16 D_09CD6428_game_sub[4] = {
    100, 0x35C,
    0xFFFF,
};

u16 D_09CD6430_game_sub[4] = {
    100, 0x007,
    0xFFFF,
};

u16 D_09CD6438_game_sub[4] = {
    100, 0x007,
    0xFFFF,
};

u16 D_09CD6440_game_sub[4] = {
    100, 0x012,
    0xFFFF,
};

u16 D_09CD6448_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD6450_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD6458_game_sub[4] = {
    100, 0x054,
    0xFFFF,
};

u16 D_09CD6460_game_sub[4] = {
    100, 0x3B1,
    0xFFFF,
};

u16 D_09CD6468_game_sub[4] = {
    100, 0x145,
    0xFFFF,
};

u16 D_09CD6470_game_sub[4] = {
    100, 0x360,
    0xFFFF,
};

u16 D_09CD6478_game_sub[4] = {
    100, 0x02B,
    0xFFFF,
};

u16 D_09CD6480_game_sub[4] = {
    100, 0x054,
    0xFFFF,
};

u16 D_09CD6488_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD6490_game_sub[4] = {
    100, 0x0D2,
    0xFFFF,
};

u16 D_09CD6498_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD64A0_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD64A8_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD64B0_game_sub[4] = {
    100, 0x025,
    0xFFFF,
};

u16 D_09CD64B8_game_sub[4] = {
    100, 0x11B,
    0xFFFF,
};

u16 D_09CD64C0_game_sub[4] = {
    100, 0x00E,
    0xFFFF,
};

u16 D_09CD64C8_game_sub[4] = {
    100, 0x0CD,
    0xFFFF,
};

u16 D_09CD64D0_game_sub[4] = {
    100, 0x0F0,
    0xFFFF,
};

u16 D_09CD64D8_game_sub[4] = {
    100, 0x010,
    0xFFFF,
};

u16 D_09CD64E0_game_sub[4] = {
    100, 0x013,
    0xFFFF,
};

u16 D_09CD64E8_game_sub[4] = {
    100, 0x0F0,
    0xFFFF,
};

u16 D_09CD64F0_game_sub[4] = {
    100, 0x0D0,
    0xFFFF,
};

u16 D_09CD64F8_game_sub[4] = {
    100, 0x35C,
    0xFFFF,
};

u16 D_09CD6500_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6508_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6510_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6518_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6520_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6528_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6530_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6538_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6540_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6548_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6550_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6558_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6560_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6568_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6570_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6578_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6580_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6588_game_sub[4] = {
    100, 0x041,
    0xFFFF,
};

u16 D_09CD6590_game_sub[4] = {
    100, 0x041,
    0xFFFF,
};

u16 D_09CD6598_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65A0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65A8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65B0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65B8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65C0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65C8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65D0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65D8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65E0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65E8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65F0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD65F8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6600_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6608_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6610_game_sub[4] = {
    100, 0x036,
    0xFFFF,
};

u16 D_09CD6618_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6620_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6628_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6630_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6638_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6640_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6648_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6650_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6658_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6660_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6668_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6670_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6678_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6680_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6688_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6690_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6698_game_sub[4] = {
    100, 0x007,
    0xFFFF,
};

u16 D_09CD66A0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66A8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66B0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66B8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66C0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66C8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66D0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66D8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66E0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66E8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66F0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD66F8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6700_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6708_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6710_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6718_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6720_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD6728_game_sub[16] = {
    45, 0x20A, 26, 0x210, 8, 0x212, 2, 0x213,
    15, 0x113, 4, 0x223,
    0xFFFF,
};

u16 D_09CD6748_game_sub[12] = {
    3, 0x02B, 35, 0x147, 17, 0x148, 35, 0x14B,
    10, 0x12F,
    0xFFFF,
};

u16 D_09CD6760_game_sub[12] = {
    20, 0x0AF, 15, 0x0B0, 33, 0x0B1, 20, 0x02B,
    12, 0x140,
    0xFFFF,
};

u16 D_09CD6778_game_sub[12] = {
    25, 0x02B, 30, 0x142, 20, 0x143, 15, 0x127,
    10, 0x128,
    0xFFFF,
};

u16 D_09CD6790_game_sub[12] = {
    32, 0x18A, 25, 0x183, 33, 0x180, 10, 0x188,
    0xFFFF,
};

u16 D_09CD67A8_game_sub[12] = {
    3, 0x134, 50, 0x1E3, 20, 0x1E6, 13, 0x1D4,
    14, 0x1E5,
    0xFFFF,
};

u16 D_09CD67C0_game_sub[12] = {
    37, 0x226, 24, 0x22C, 20, 0x231, 15, 0x113,
    4, 0x223,
    0xFFFF,
};

u16 D_09CD67D8_game_sub[8] = {
    25, 0x11A, 75, 0x02B,
    0xFFFF,
};

u16 D_09CD67E8_game_sub[12] = {
    15, 0x165, 25, 0x167, 20, 0x169, 40, 0x125,
    0xFFFF,
};

u16 D_09CD6800_game_sub[12] = {
    5, 0x285, 10, 0x27E, 63, 0x27F, 17, 0x282,
    5, 0x12D,
    0xFFFF,
};

u16 D_09CD6818_game_sub[16] = {
    4, 0x243, 50, 0x244, 14, 0x115, 20, 0x116,
    8, 0x12C, 4, 0x12D,
    0xFFFF,
};

u16 D_09CD6838_game_sub[12] = {
    5, 0x15C, 25, 0x15E, 20, 0x160, 50, 0x125,
    0xFFFF,
};

u16 D_09CD6850_game_sub[16] = {
    10, 0x270, 50, 0x271, 17, 0x110, 10, 0x113,
    6, 0x272, 7, 0x12D,
    0xFFFF,
};

u16 D_09CD6870_game_sub[12] = {
    18, 0x01B, 17, 0x01A, 25, 0x293, 20, 0x295,
    20, 0x296,
    0xFFFF,
};

u16 D_09CD6888_game_sub[16] = {
    18, 0x117, 43, 0x193, 23, 0x10D, 3, 0x0D9,
    8, 0x0D8, 5, 0x195,
    0xFFFF,
};

u16 D_09CD68A8_game_sub[12] = {
    23, 0x1DB, 60, 0x1D8, 10, 0x204, 2, 0x205,
    5, 0x12D,
    0xFFFF,
};

u16 D_09CD68C0_game_sub[16] = {
    15, 0x10D, 25, 0x0CF, 33, 0x24D, 12, 0x11E,
    5, 0x24F, 7, 0x250, 3, 0x12D,
    0xFFFF,
};

u16 D_09CD68E0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD68E8_game_sub[16] = {
    18, 0x01B, 17, 0x01A, 20, 0x298, 20, 0x29B,
    20, 0x29C, 5, 0x299,
    0xFFFF,
};

u16 D_09CD6908_game_sub[12] = {
    43, 0x02B, 40, 0x119, 15, 0x11A, 2, 0x11D,
    0xFFFF,
};

u16 D_09CD6920_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6928_game_sub[12] = {
    23, 0x15E, 10, 0x161, 20, 0x160, 40, 0x163,
    7, 0x164,
    0xFFFF,
};

u16 D_09CD6940_game_sub[16] = {
    20, 0x167, 5, 0x16A, 15, 0x169, 23, 0x10E,
    30, 0x16B, 7, 0x16C,
    0xFFFF,
};

u16 D_09CD6960_game_sub[12] = {
    5, 0x16D, 25, 0x16F, 20, 0x171, 50, 0x125,
    0xFFFF,
};

u16 D_09CD6978_game_sub[12] = {
    28, 0x16F, 10, 0x172, 25, 0x171, 30, 0x10C,
    7, 0x173,
    0xFFFF,
};

u16 D_09CD6990_game_sub[16] = {
    34, 0x2AF, 24, 0x2B1, 4, 0x2AC, 18, 0x2AD,
    10, 0x2B2, 10, 0x0D9,
    0xFFFF,
};

u16 D_09CD69B0_game_sub[12] = {
    15, 0x134, 5, 0x1E3, 40, 0x1D5, 20, 0x1E6,
    20, 0x1E7,
    0xFFFF,
};

u16 D_09CD69C8_game_sub[8] = {
    30, 0x155, 20, 0x157, 50, 0x125,
    0xFFFF,
};

u16 D_09CD69D8_game_sub[16] = {
    45, 0x216, 26, 0x219, 8, 0x212, 2, 0x213,
    11, 0x113, 8, 0x223,
    0xFFFF,
};

u16 D_09CD69F8_game_sub[12] = {
    32, 0x18A, 25, 0x190, 33, 0x18D, 10, 0x188,
    0xFFFF,
};

u16 D_09CD6A10_game_sub[16] = {
    18, 0x117, 43, 0x198, 23, 0x10D, 3, 0x0D9,
    8, 0x0D8, 5, 0x195,
    0xFFFF,
};

u16 D_09CD6A30_game_sub[12] = {
    64, 0x19B, 28, 0x19E, 7, 0x1A8, 1, 0x1A4,
    0xFFFF,
};

u16 D_09CD6A48_game_sub[12] = {
    37, 0x23C, 24, 0x23E, 20, 0x231, 15, 0x113,
    4, 0x223,
    0xFFFF,
};

u16 D_09CD6A60_game_sub[16] = {
    44, 0x21B, 26, 0x21D, 8, 0x212, 5, 0x21E,
    13, 0x113, 4, 0x223,
    0xFFFF,
};

u16 D_09CD6A80_game_sub[12] = {
    5, 0x285, 8, 0x289, 63, 0x28A, 17, 0x28D,
    7, 0x12D,
    0xFFFF,
};

u16 D_09CD6A98_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6AA0_game_sub[16] = {
    4, 0x249, 50, 0x24A, 14, 0x115, 20, 0x116,
    8, 0x12C, 4, 0x12D,
    0xFFFF,
};

u16 D_09CD6AC0_game_sub[12] = {
    23, 0x1E1, 60, 0x1DE, 10, 0x204, 2, 0x205,
    5, 0x12D,
    0xFFFF,
};

u16 D_09CD6AD8_game_sub[16] = {
    10, 0x276, 50, 0x277, 17, 0x110, 10, 0x113,
    6, 0x278, 7, 0x12D,
    0xFFFF,
};

u16 D_09CD6AF8_game_sub[16] = {
    51, 0x1F1, 5, 0x1F0, 10, 0x1F4, 10, 0x0C7,
    19, 0x11D, 5, 0x133,
    0xFFFF,
};

u16 D_09CD6B18_game_sub[12] = {
    37, 0x234, 24, 0x237, 20, 0x231, 11, 0x113,
    8, 0x223,
    0xFFFF,
};

u16 D_09CD6B30_game_sub[12] = {
    5, 0x1B1, 60, 0x1B2, 10, 0x1B4, 10, 0x1AF,
    15, 0x129,
    0xFFFF,
};

u16 D_09CD6B48_game_sub[12] = {
    5, 0x1BD, 50, 0x1BE, 30, 0x1C4, 15, 0x129,
    0xFFFF,
};

u16 D_09CD6B60_game_sub[16] = {
    28, 0x1CD, 20, 0x1CC, 24, 0x1CB, 10, 0x1CA,
    15, 0x1CF, 3, 0x1D3,
    0xFFFF,
};

u16 D_09CD6B80_game_sub[16] = {
    13, 0x2CB, 30, 0x2CC, 40, 0x2CF, 5, 0x2D7,
    8, 0x2ED, 3, 0x2D8, 1, 0x12E,
    0xFFFF,
};

u16 D_09CD6BA0_game_sub[20] = {
    37, 0x151, 5, 0x152, 25, 0x0B0, 12, 0x0E0,
    8, 0x0E1, 1, 0x0E2, 8, 0x3B2, 4, 0x3B3,
    0xFFFF,
};

u16 D_09CD6BC8_game_sub[16] = {
    35, 0x2DB, 10, 0x2DA, 28, 0x2E1, 13, 0x0D1,
    6, 0x2ED, 6, 0x2E4, 2, 0x12E,
    0xFFFF,
};

u16 D_09CD6BE8_game_sub[16] = {
    13, 0x2CB, 30, 0x2CC, 40, 0x2CF, 5, 0x2D7,
    8, 0x2ED, 3, 0x2D8, 1, 0x12E,
    0xFFFF,
};

u16 D_09CD6C08_game_sub[12] = {
    5, 0x1A9, 43, 0x1AA, 45, 0x1AC, 7, 0x128,
    0xFFFF,
};

u16 D_09CD6C20_game_sub[12] = {
    5, 0x1BA, 43, 0x1BB, 45, 0x1AC, 7, 0x128,
    0xFFFF,
};

u16 D_09CD6C38_game_sub[12] = {
    20, 0x150, 10, 0x14D, 20, 0x14F, 50, 0x14E,
    0xFFFF,
};

u16 D_09CD6C50_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6C58_game_sub[16] = {
    20, 0x2F6, 5, 0x2F5, 33, 0x2E7, 24, 0x2E9,
    6, 0x2EC, 2, 0x12E, 10, 0x2ED,
    0xFFFF,
};

u16 D_09CD6C78_game_sub[16] = {
    10, 0x1EF, 5, 0x0C6, 1, 0x0C7, 40, 0x1AC,
    24, 0x132, 20, 0x133,
    0xFFFF,
};

u16 D_09CD6C98_game_sub[16] = {
    50, 0x1FA, 5, 0x1F9, 25, 0x1FC, 5, 0x200,
    10, 0x0C7, 5, 0x1FD,
    0xFFFF,
};

u16 D_09CD6CB8_game_sub[12] = {
    20, 0x145, 30, 0x146, 5, 0x143, 20, 0x144,
    25, 0x128,
    0xFFFF,
};

u16 D_09CD6CD0_game_sub[12] = {
    10, 0x02B, 23, 0x14A, 50, 0x14B, 7, 0x149,
    10, 0x12F,
    0xFFFF,
};

u16 D_09CD6CE8_game_sub[12] = {
    30, 0x02B, 25, 0x127, 10, 0x128, 35, 0x130,
    0xFFFF,
};

u16 D_09CD6D00_game_sub[16] = {
    10, 0x1F8, 10, 0x128, 1, 0x0C7, 45, 0x1AC,
    14, 0x132, 20, 0x133,
    0xFFFF,
};

u16 D_09CD6D20_game_sub[12] = {
    38, 0x253, 10, 0x252, 19, 0x257, 30, 0x25C,
    3, 0x254,
    0xFFFF,
};

u16 D_09CD6D38_game_sub[12] = {
    40, 0x323, 35, 0x324, 10, 0x326, 5, 0x327,
    10, 0x0D3,
    0xFFFF,
};

u16 D_09CD6D50_game_sub[12] = {
    23, 0x155, 10, 0x158, 20, 0x157, 40, 0x15A,
    7, 0x15B,
    0xFFFF,
};

u16 D_09CD6D68_game_sub[12] = {
    53, 0x19B, 25, 0x19E, 16, 0x19D, 5, 0x1A7,
    1, 0x1A4,
    0xFFFF,
};

u16 D_09CD6D80_game_sub[20] = {
    20, 0x151, 25, 0x153, 18, 0x152, 10, 0x0E1,
    3, 0x0E2, 2, 0x0E3, 12, 0x3B2, 10, 0x3B3,
    0xFFFF,
};

u16 D_09CD6DA8_game_sub[8] = {
    20, 0x290, 50, 0x291, 30, 0x01B,
    0xFFFF,
};

u16 D_09CD6DB8_game_sub[16] = {
    40, 0x262, 13, 0x261, 20, 0x265, 5, 0x267,
    8, 0x26B, 12, 0x26D, 2, 0x263,
    0xFFFF,
};

u16 D_09CD6DD8_game_sub[16] = {
    12, 0x174, 28, 0x175, 10, 0x176, 30, 0x177,
    8, 0x178, 4, 0x179, 8, 0x10F,
    0xFFFF,
};

u16 D_09CD6DF8_game_sub[16] = {
    43, 0x1E8, 30, 0x1E9, 8, 0x1EA, 6, 0x1EB,
    5, 0x12D, 8, 0x0D3,
    0xFFFF,
};

u16 D_09CD6E18_game_sub[12] = {
    60, 0x1B7, 15, 0x1B4, 10, 0x1B8, 15, 0x129,
    0xFFFF,
};

u16 D_09CD6E30_game_sub[12] = {
    50, 0x1C5, 30, 0x1C4, 5, 0x128, 15, 0x129,
    0xFFFF,
};

u16 D_09CD6E48_game_sub[12] = {
    51, 0x1F5, 10, 0x1F6, 12, 0x0C7, 22, 0x11D,
    5, 0x133,
    0xFFFF,
};

u16 D_09CD6E60_game_sub[12] = {
    50, 0x201, 25, 0x1FC, 5, 0x202, 10, 0x0C7,
    10, 0x1FD,
    0xFFFF,
};

u16 D_09CD6E78_game_sub[16] = {
    40, 0x329, 28, 0x32A, 10, 0x32B, 12, 0x32E,
    8, 0x32D, 2, 0x32F,
    0xFFFF,
};

u16 D_09CD6E98_game_sub[12] = {
    18, 0x1CD, 42, 0x1CB, 20, 0x1CF, 10, 0x1D3,
    10, 0x1D2,
    0xFFFF,
};

u16 D_09CD6EB0_game_sub[16] = {
    48, 0x20A, 32, 0x210, 8, 0x213, 4, 0x223,
    6, 0x20C, 2, 0x20D,
    0xFFFF,
};

u16 D_09CD6ED0_game_sub[16] = {
    30, 0x226, 38, 0x22E, 20, 0x22C, 4, 0x223,
    6, 0x228, 2, 0x229,
    0xFFFF,
};

u16 D_09CD6EF0_game_sub[8] = {
    10, 0x27E, 26, 0x27F, 64, 0x284,
    0xFFFF,
};

u16 D_09CD6F00_game_sub[12] = {
    66, 0x271, 20, 0x11E, 2, 0x0D3, 12, 0x274,
    0xFFFF,
};

u16 D_09CD6F18_game_sub[8] = {
    40, 0x24D, 20, 0x0D0, 40, 0x0CF,
    0xFFFF,
};

u16 D_09CD6F28_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6F30_game_sub[16] = {
    42, 0x216, 32, 0x219, 12, 0x213, 7, 0x223,
    6, 0x20C, 1, 0x20D,
    0xFFFF,
};

u16 D_09CD6F50_game_sub[8] = {
    80, 0x1A6, 10, 0x19A, 10, 0x19B,
    0xFFFF,
};

u16 D_09CD6F60_game_sub[16] = {
    30, 0x23C, 38, 0x240, 20, 0x23E, 4, 0x223,
    6, 0x228, 2, 0x229,
    0xFFFF,
};

u16 D_09CD6F80_game_sub[16] = {
    48, 0x21B, 32, 0x21D, 8, 0x21E, 4, 0x223,
    6, 0x20C, 2, 0x20D,
    0xFFFF,
};

u16 D_09CD6FA0_game_sub[12] = {
    4, 0x289, 26, 0x28A, 64, 0x28F, 6, 0x12D,
    0xFFFF,
};

u16 D_09CD6FB8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD6FC0_game_sub[12] = {
    66, 0x277, 20, 0x11E, 6, 0x0D3, 8, 0x274,
    0xFFFF,
};

u16 D_09CD6FD8_game_sub[16] = {
    30, 0x234, 38, 0x239, 20, 0x237, 7, 0x223,
    4, 0x228, 1, 0x229,
    0xFFFF,
};

u16 D_09CD6FF8_game_sub[12] = {
    60, 0x2D5, 6, 0x2CB, 28, 0x2CC, 4, 0x2D8,
    2, 0x12E,
    0xFFFF,
};

u16 D_09CD7010_game_sub[12] = {
    60, 0x2E3, 17, 0x0D1, 12, 0x2ED, 8, 0x2E4,
    3, 0x12E,
    0xFFFF,
};

u16 D_09CD7028_game_sub[12] = {
    60, 0x2D5, 6, 0x2CB, 28, 0x2CC, 4, 0x2D8,
    2, 0x12E,
    0xFFFF,
};

u16 D_09CD7040_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7048_game_sub[16] = {
    59, 0x2F9, 7, 0x2F5, 18, 0x120, 12, 0x2F6,
    3, 0x2EC, 1, 0x12E,
    0xFFFF,
};

u16 D_09CD7068_game_sub[8] = {
    80, 0x259, 20, 0x253,
    0xFFFF,
};

u16 D_09CD7078_game_sub[8] = {
    80, 0x325, 20, 0x323,
    0xFFFF,
};

u16 D_09CD7088_game_sub[12] = {
    50, 0x1A6, 30, 0x1A5, 15, 0x19A, 5, 0x19B,
    0xFFFF,
};

u16 D_09CD70A0_game_sub[12] = {
    75, 0x267, 7, 0x266, 8, 0x269, 10, 0x26E,
    0xFFFF,
};

u16 D_09CD70B8_game_sub[8] = {
    90, 0x32B, 10, 0x329,
    0xFFFF,
};

u16 D_09CD70C8_game_sub[12] = {
    25, 0x135, 50, 0x136, 23, 0x20A, 2, 0x20D,
    0xFFFF,
};

u16 D_09CD70E0_game_sub[12] = {
    25, 0x135, 49, 0x136, 16, 0x180, 10, 0x186,
    0xFFFF,
};

u16 D_09CD70F8_game_sub[12] = {
    35, 0x135, 35, 0x136, 10, 0x134, 15, 0x1E3,
    5, 0x1E6,
    0xFFFF,
};

u16 D_09CD7110_game_sub[12] = {
    24, 0x135, 50, 0x136, 24, 0x226, 2, 0x229,
    0xFFFF,
};

u16 D_09CD7128_game_sub[8] = {
    35, 0x135, 60, 0x136, 5, 0x282,
    0xFFFF,
};

u16 D_09CD7138_game_sub[12] = {
    25, 0x135, 50, 0x136, 8, 0x118, 10, 0x246,
    7, 0x247,
    0xFFFF,
};

u16 D_09CD7150_game_sub[8] = {
    30, 0x135, 60, 0x136, 10, 0x0D3,
    0xFFFF,
};

u16 D_09CD7160_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7168_game_sub[12] = {
    23, 0x135, 42, 0x136, 25, 0x1D8, 10, 0x1DB,
    0xFFFF,
};

u16 D_09CD7180_game_sub[8] = {
    25, 0x135, 55, 0x136, 20, 0x0CF,
    0xFFFF,
};

u16 D_09CD7190_game_sub[12] = {
    60, 0x131, 13, 0x0A9, 10, 0x38A, 5, 0x13F,
    12, 0x0EE,
    0xFFFF,
};

u16 D_09CD71A8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD71B0_game_sub[12] = {
    25, 0x135, 49, 0x136, 25, 0x216, 1, 0x20D,
    0xFFFF,
};

u16 D_09CD71C8_game_sub[12] = {
    25, 0x135, 49, 0x136, 16, 0x18D, 10, 0x186,
    0xFFFF,
};

u16 D_09CD71E0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD71E8_game_sub[12] = {
    25, 0x135, 49, 0x136, 10, 0x19A, 15, 0x19B,
    1, 0x1A4,
    0xFFFF,
};

u16 D_09CD7200_game_sub[12] = {
    24, 0x135, 50, 0x136, 23, 0x23C, 3, 0x229,
    0xFFFF,
};

u16 D_09CD7218_game_sub[12] = {
    25, 0x135, 50, 0x136, 23, 0x21B, 2, 0x20D,
    0xFFFF,
};

u16 D_09CD7230_game_sub[8] = {
    35, 0x135, 60, 0x136, 5, 0x28D,
    0xFFFF,
};

u16 D_09CD7240_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7248_game_sub[12] = {
    25, 0x135, 50, 0x136, 8, 0x118, 10, 0x246,
    7, 0x247,
    0xFFFF,
};

u16 D_09CD7260_game_sub[12] = {
    23, 0x135, 42, 0x136, 25, 0x1DE, 10, 0x1E1,
    0xFFFF,
};

u16 D_09CD7278_game_sub[8] = {
    30, 0x135, 60, 0x136, 10, 0x0D3,
    0xFFFF,
};

u16 D_09CD7288_game_sub[12] = {
    25, 0x139, 50, 0x13A, 10, 0x0C6, 15, 0x0C7,
    0xFFFF,
};

u16 D_09CD72A0_game_sub[12] = {
    24, 0x135, 50, 0x136, 24, 0x234, 2, 0x229,
    0xFFFF,
};

u16 D_09CD72B8_game_sub[12] = {
    25, 0x137, 50, 0x138, 5, 0x043, 20, 0x1B2,
    0xFFFF,
};

u16 D_09CD72D0_game_sub[16] = {
    18, 0x13B, 44, 0x13C, 23, 0x2CF, 8, 0x2ED,
    5, 0x2D8, 2, 0x12E,
    0xFFFF,
};

u16 D_09CD72F0_game_sub[8] = {
    10, 0x01C, 70, 0x01D, 20, 0x01B,
    0xFFFF,
};

u16 D_09CD7300_game_sub[28] = {
    20, 0x151, 7, 0x152, 7, 0x123, 4, 0x0D3,
    2, 0x098, 12, 0x0DE, 12, 0x0E1, 2, 0x0E2,
    18, 0x3B2, 5, 0x3B3, 3, 0x35E, 4, 0x388,
    4, 0x093,
    0xFFFF,
};

u16 D_09CD7338_game_sub[12] = {
    24, 0x13B, 50, 0x13C, 18, 0x0D1, 7, 0x2E4,
    1, 0x12E,
    0xFFFF,
};

u16 D_09CD7350_game_sub[16] = {
    18, 0x13B, 44, 0x13C, 23, 0x2CF, 8, 0x2ED,
    5, 0x2D8, 2, 0x12E,
    0xFFFF,
};

u16 D_09CD7370_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7378_game_sub[16] = {
    23, 0x13B, 48, 0x13C, 12, 0x2E7, 10, 0x2ED,
    5, 0x2EC, 2, 0x12E,
    0xFFFF,
};

u16 D_09CD7398_game_sub[12] = {
    25, 0x139, 50, 0x13A, 10, 0x0C6, 15, 0x0C7,
    0xFFFF,
};

u16 D_09CD73B0_game_sub[12] = {
    25, 0x135, 50, 0x136, 20, 0x253, 5, 0x25C,
    0xFFFF,
};

u16 D_09CD73C8_game_sub[12] = {
    50, 0x136, 15, 0x328, 20, 0x324, 15, 0x0D3,
    0xFFFF,
};

u16 D_09CD73E0_game_sub[12] = {
    25, 0x135, 49, 0x136, 20, 0x19A, 5, 0x19B,
    1, 0x1A4,
    0xFFFF,
};

u16 D_09CD73F8_game_sub[28] = {
    20, 0x152, 16, 0x153, 4, 0x35D, 8, 0x35E,
    4, 0x388, 10, 0x3B2, 6, 0x3B3, 15, 0x0DE,
    8, 0x0E1, 4, 0x0E2, 3, 0x0E3, 2, 0x0E4,
    0xFFFF,
};

u16 D_09CD7430_game_sub[12] = {
    25, 0x135, 50, 0x136, 21, 0x262, 4, 0x263,
    0xFFFF,
};

u16 D_09CD7448_game_sub[12] = {
    20, 0x135, 40, 0x136, 32, 0x175, 8, 0x179,
    0xFFFF,
};

u16 D_09CD7460_game_sub[12] = {
    25, 0x135, 55, 0x136, 16, 0x1E8, 4, 0x0D3,
    0xFFFF,
};

u16 D_09CD7478_game_sub[12] = {
    25, 0x137, 50, 0x138, 5, 0x043, 20, 0x1B7,
    0xFFFF,
};

u16 D_09CD7490_game_sub[12] = {
    25, 0x139, 50, 0x13A, 10, 0x0C6, 15, 0x0C7,
    0xFFFF,
};

u16 D_09CD74A8_game_sub[12] = {
    25, 0x139, 50, 0x13A, 10, 0x0C6, 15, 0x0C7,
    0xFFFF,
};

u16 D_09CD74C0_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD74C8_game_sub[8] = {
    37, 0x2BA, 58, 0x2B5, 5, 0x2B3,
    0xFFFF,
};

u16 D_09CD74D8_game_sub[12] = {
    35, 0x11F, 28, 0x2B5, 12, 0x2BA, 25, 0x13E,
    0xFFFF,
};

u16 D_09CD74F0_game_sub[12] = {
    12, 0x2BA, 29, 0x2BB, 50, 0x2B6, 5, 0x2B3,
    4, 0x2B8,
    0xFFFF,
};

u16 D_09CD7508_game_sub[12] = {
    35, 0x11F, 28, 0x2B6, 12, 0x2BB, 25, 0x13E,
    0xFFFF,
};

u16 D_09CD7520_game_sub[16] = {
    9, 0x2BA, 5, 0x2BB, 38, 0x2BE, 29, 0x2B6,
    16, 0x2B3, 3, 0x2B8,
    0xFFFF,
};

u16 D_09CD7540_game_sub[12] = {
    35, 0x11F, 28, 0x2B6, 12, 0x2BE, 25, 0x13E,
    0xFFFF,
};

u16 D_09CD7558_game_sub[8] = {
    42, 0x30A, 50, 0x30C, 8, 0x308,
    0xFFFF,
};

u16 D_09CD7568_game_sub[16] = {
    34, 0x314, 23, 0x316, 6, 0x312, 19, 0x30A,
    15, 0x30C, 3, 0x308,
    0xFFFF,
};

u16 D_09CD7588_game_sub[16] = {
    31, 0x31B, 24, 0x31D, 3, 0x321, 20, 0x30A,
    17, 0x30C, 5, 0x308,
    0xFFFF,
};

u16 D_09CD75A8_game_sub[8] = {
    52, 0x2C1, 17, 0x2C5, 31, 0x2C7,
    0xFFFF,
};

u16 D_09CD75B8_game_sub[8] = {
    35, 0x11F, 40, 0x2B6, 25, 0x2BB,
    0xFFFF,
};

u16 D_09CD75C8_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD75D0_game_sub[8] = {
    75, 0x137, 15, 0x119, 10, 0x126,
    0xFFFF,
};

u16 D_09CD75E0_game_sub[8] = {
    75, 0x137, 20, 0x0B1, 5, 0x0B5,
    0xFFFF,
};

u16 D_09CD75F0_game_sub[8] = {
    60, 0x137, 39, 0x0CC, 1, 0x0D7,
    0xFFFF,
};

u16 D_09CD7600_game_sub[8] = {
    75, 0x137, 15, 0x119, 10, 0x126,
    0xFFFF,
};

u16 D_09CD7610_game_sub[8] = {
    75, 0x137, 20, 0x0B1, 5, 0x0B5,
    0xFFFF,
};

u16 D_09CD7620_game_sub[8] = {
    60, 0x137, 39, 0x0CC, 1, 0x0D7,
    0xFFFF,
};

u16 D_09CD7630_game_sub[12] = {
    35, 0x137, 35, 0x138, 20, 0x11C, 10, 0x11D,
    0xFFFF,
};

u16 D_09CD7648_game_sub[12] = {
    35, 0x137, 35, 0x138, 20, 0x0B1, 10, 0x0B2,
    0xFFFF,
};

u16 D_09CD7660_game_sub[12] = {
    35, 0x137, 35, 0x138, 29, 0x0CD, 1, 0x0D8,
    0xFFFF,
};

u16 D_09CD7678_game_sub[8] = {
    90, 0x119, 10, 0x45F,
    0xFFFF,
};

u16 D_09CD7688_game_sub[8] = {
    90, 0x4AC, 10, 0x45F,
    0xFFFF,
};

u16 D_09CD7698_game_sub[8] = {
    90, 0x0CA, 10, 0x45F,
    0xFFFF,
};

u16 D_09CD76A8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD76B0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD76B8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD76C0_game_sub[12] = {
    30, 0x192, 20, 0x117, 10, 0x10C, 20, 0x10B,
    20, 0x135,
    0xFFFF,
};

u16 D_09CD76D8_game_sub[4] = {
    100, 0x02B,
    0xFFFF,
};

u16 D_09CD76E0_game_sub[8] = {
    52, 0x2C0, 17, 0x2C4, 31, 0x2C7,
    0xFFFF,
};

u16 D_09CD76F0_game_sub[8] = {
    50, 0x11F, 35, 0x2B5, 15, 0x2BA,
    0xFFFF,
};

u16 D_09CD7700_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7708_game_sub[4] = {
    100, 0x30A,
    0xFFFF,
};

u16 D_09CD7710_game_sub[4] = {
    100, 0x2B5,
    0xFFFF,
};

u16 D_09CD7718_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7720_game_sub[4] = {
    100, 0x30A,
    0xFFFF,
};

u16 D_09CD7728_game_sub[4] = {
    100, 0x2B5,
    0xFFFF,
};

u16 D_09CD7730_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7738_game_sub[4] = {
    100, 0x2C0,
    0xFFFF,
};

u16 D_09CD7740_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7748_game_sub[4] = {
    100, 0x30A,
    0xFFFF,
};

u16 D_09CD7750_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7758_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7760_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7768_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7770_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7778_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD7780_game_sub[12] = {
    30, 0x197, 20, 0x117, 10, 0x10C, 20, 0x10B,
    20, 0x135,
    0xFFFF,
};

u16 D_09CD7798_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD77A0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD77A8_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD77B0_game_sub[4] = {
    100, 0x043,
    0xFFFF,
};

u16 D_09CD77B8_game_sub[16] = {
    5, 0x2BB, 10, 0x2BE, 35, 0x2BC, 27, 0x2B7,
    15, 0x2BF, 5, 0x2B8, 3, 0x2B9,
    0xFFFF,
};

u16 D_09CD77D8_game_sub[12] = {
    35, 0x120, 28, 0x2B7, 12, 0x2BC, 25, 0x13E,
    0xFFFF,
};

u16 D_09CD77F0_game_sub[12] = {
    38, 0x30B, 44, 0x30D, 10, 0x30C, 8, 0x309,
    0xFFFF,
};

u16 D_09CD7808_game_sub[16] = {
    34, 0x315, 23, 0x317, 6, 0x313, 19, 0x30B,
    15, 0x30D, 3, 0x309,
    0xFFFF,
};

u16 D_09CD7828_game_sub[16] = {
    31, 0x31C, 24, 0x31E, 3, 0x322, 20, 0x30B,
    17, 0x30D, 5, 0x309,
    0xFFFF,
};

u16 D_09CD7848_game_sub[12] = {
    10, 0x2C1, 45, 0x2C2, 30, 0x2C6, 5, 0x2C3,
    10, 0x2C7,
    0xFFFF,
};

u16 D_09CD7860_game_sub[8] = {
    40, 0x120, 40, 0x2B7, 20, 0x2BC,
    0xFFFF,
};

u16 D_09CD7870_game_sub[12] = {
    22, 0x137, 48, 0x138, 20, 0x11D, 10, 0x11E,
    0xFFFF,
};

u16 D_09CD7888_game_sub[12] = {
    22, 0x137, 48, 0x138, 20, 0x0B2, 10, 0x0B6,
    0xFFFF,
};

u16 D_09CD78A0_game_sub[12] = {
    22, 0x137, 48, 0x138, 29, 0x0D0, 1, 0x0D9,
    0xFFFF,
};

u16 D_09CD78B8_game_sub[12] = {
    22, 0x137, 48, 0x138, 20, 0x11D, 10, 0x11E,
    0xFFFF,
};

u16 D_09CD78D0_game_sub[12] = {
    22, 0x137, 48, 0x138, 20, 0x0B2, 10, 0x0B6,
    0xFFFF,
};

u16 D_09CD78E8_game_sub[12] = {
    22, 0x137, 48, 0x138, 29, 0x0D0, 1, 0x0D9,
    0xFFFF,
};

u16 D_09CD7900_game_sub[16] = {
    30, 0x193, 15, 0x117, 13, 0x10D, 7, 0x195,
    10, 0x135, 25, 0x136,
    0xFFFF,
};

u16 D_09CD7920_game_sub[16] = {
    30, 0x198, 15, 0x117, 13, 0x10D, 7, 0x195,
    10, 0x135, 25, 0x136,
    0xFFFF,
};

u16 D_09CD7940_game_sub[12] = {
    34, 0x305, 20, 0x303, 8, 0x2FF, 27, 0x302,
    11, 0x2ED,
    0xFFFF,
};

u16 D_09CD7958_game_sub[20] = {
    10, 0x2FF, 20, 0x302, 30, 0x13B, 5, 0x300,
    10, 0x2FD, 5, 0x301, 10, 0x2FE, 10, 0x0B6,
    0xFFFF,
};

u16 D_09CD7980_game_sub[4] = {
    100, 0x300,
    0xFFFF,
};

u16 D_09CD7988_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7990_game_sub[8] = {
    35, 0x30A, 40, 0x306, 25, 0x307,
    0xFFFF,
};

u16 D_09CD79A0_game_sub[8] = {
    45, 0x30A, 35, 0x306, 20, 0x307,
    0xFFFF,
};

u16 D_09CD79B0_game_sub[8] = {
    50, 0x30A, 30, 0x306, 20, 0x307,
    0xFFFF,
};

u16 D_09CD79C0_game_sub[12] = {
    25, 0x13B, 45, 0x13C, 22, 0x305, 8, 0x2ED,
    0xFFFF,
};

u16 D_09CD79D8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD79E0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD79E8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD79F0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD79F8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A00_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A08_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A10_game_sub[4] = {
    100, 0x360,
    0xFFFF,
};

u16 D_09CD7A18_game_sub[4] = {
    100, 0x360,
    0xFFFF,
};

u16 D_09CD7A20_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A28_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A30_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A38_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A40_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7A48_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7A50_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7A58_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A60_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A68_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A70_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7A78_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7A80_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A88_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7A90_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7A98_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7AA0_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7AA8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7AB0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7AB8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7AC0_game_sub[4] = {
    100, 0x000,
    0xFFFF,
};

u16 D_09CD7AC8_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7AD0_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7AD8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7AE0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7AE8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7AF0_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7AF8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B00_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B08_game_sub[4] = {
    100, 0x360,
    0xFFFF,
};

u16 D_09CD7B10_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7B18_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B20_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B28_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B30_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B38_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B40_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B48_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B50_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B58_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B60_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B68_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B70_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B78_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B80_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B88_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B90_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7B98_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7BA0_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7BA8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7BB0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7BB8_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7BC0_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7BC8_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7BD0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7BD8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7BE0_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7BE8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7BF0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7BF8_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7C00_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7C08_game_sub[4] = {
    100, 0x361,
    0xFFFF,
};

u16 D_09CD7C10_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C18_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C20_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C28_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C30_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C38_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C40_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C48_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C50_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C58_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C60_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C68_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C70_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C78_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C80_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C88_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C90_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7C98_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CA0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CA8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CB0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CB8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CC0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CC8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CD0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CD8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CE0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CE8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CF0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7CF8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D00_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D08_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D10_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D18_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D20_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D28_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D30_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D38_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D40_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D48_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D50_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D58_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D60_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D68_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D70_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D78_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D80_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D88_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D90_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7D98_game_sub[4] = {
    100, 0x360,
    0xFFFF,
};

u16 D_09CD7DA0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DA8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DB0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DB8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DC0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DC8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DD0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DD8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DE0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DE8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DF0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7DF8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E00_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E08_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E10_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E18_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E20_game_sub[4] = {
    100, 0x360,
    0xFFFF,
};

u16 D_09CD7E28_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E30_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E38_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E40_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E48_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E50_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E58_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E60_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E68_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E70_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E78_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E80_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E88_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E90_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7E98_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7EA0_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

u16 D_09CD7EA8_game_sub[4] = {
    100, 0x008,
    0xFFFF,
};

/* the lists {chance, item} that func_0886D26C draws from */
u16 *D_09CD7EB0_game_sub[1088] = {
    D_09CD3D70_game_sub, D_09CD4520_game_sub, D_09CD4F90_game_sub, D_09CD5C78_game_sub,
    D_09CD62B0_game_sub, D_09CD6728_game_sub, D_09CD7A38_game_sub, D_09CD3D88_game_sub,
    D_09CD4540_game_sub, D_09CD4FB0_game_sub, D_09CD5C88_game_sub, D_09CD62B8_game_sub,
    D_09CD6748_game_sub, D_09CD7A40_game_sub, D_09CD3DA0_game_sub, D_09CD4558_game_sub,
    D_09CD4FC8_game_sub, D_09CD5C98_game_sub, D_09CD62C0_game_sub, D_09CD6760_game_sub,
    D_09CD7A48_game_sub, D_09CD3DB0_game_sub, D_09CD4570_game_sub, D_09CD4FE0_game_sub,
    D_09CD5CB0_game_sub, D_09CD62C8_game_sub, D_09CD6778_game_sub, D_09CD7A50_game_sub,
    D_09CD3DC0_game_sub, D_09CD4588_game_sub, D_09CD4FF8_game_sub, D_09CD5CD0_game_sub,
    D_09CD62D0_game_sub, D_09CD6790_game_sub, D_09CD7A58_game_sub, D_09CD3DD8_game_sub,
    D_09CD45A0_game_sub, D_09CD5010_game_sub, D_09CD5CE8_game_sub, D_09CD62D8_game_sub,
    D_09CD67A8_game_sub, D_09CD7A60_game_sub, D_09CD3DE8_game_sub, D_09CD45B8_game_sub,
    D_09CD5028_game_sub, D_09CD5CF0_game_sub, D_09CD62E0_game_sub, D_09CD67C0_game_sub,
    D_09CD7A68_game_sub, D_09CD3E00_game_sub, D_09CD45D8_game_sub, D_09CD5048_game_sub,
    D_09CD5D00_game_sub, D_09CD62E8_game_sub, D_09CD67D8_game_sub, D_09CD7A70_game_sub,
    D_09CD3E10_game_sub, D_09CD45E8_game_sub, D_09CD5058_game_sub, D_09CD5D18_game_sub,
    D_09CD62F0_game_sub, D_09CD67E8_game_sub, D_09CD7A78_game_sub, D_09CD3E28_game_sub,
    D_09CD45F8_game_sub, D_09CD5068_game_sub, D_09CD5D38_game_sub, D_09CD62F8_game_sub,
    D_09CD6800_game_sub, D_09CD7A80_game_sub, D_09CD3E38_game_sub, D_09CD4608_game_sub,
    D_09CD5080_game_sub, D_09CD5D40_game_sub, D_09CD6300_game_sub, D_09CD6818_game_sub,
    D_09CD7A88_game_sub, D_09CD3E50_game_sub, D_09CD4618_game_sub, D_09CD5098_game_sub,
    D_09CD5D48_game_sub, D_09CD6308_game_sub, D_09CD6838_game_sub, D_09CD7A90_game_sub,
    D_09CD3E68_game_sub, D_09CD4630_game_sub, D_09CD50A8_game_sub, D_09CD5D68_game_sub,
    D_09CD6310_game_sub, D_09CD6850_game_sub, D_09CD7A98_game_sub, D_09CD3E80_game_sub,
    D_09CD4648_game_sub, D_09CD50C8_game_sub, D_09CD5D80_game_sub, D_09CD6318_game_sub,
    D_09CD6870_game_sub, D_09CD7AA0_game_sub, D_09CD3E90_game_sub, D_09CD4658_game_sub,
    D_09CD50E0_game_sub, D_09CD5D98_game_sub, D_09CD6320_game_sub, D_09CD6888_game_sub,
    D_09CD7AA8_game_sub, D_09CD3EA8_game_sub, D_09CD4670_game_sub, D_09CD5100_game_sub,
    D_09CD5DA0_game_sub, D_09CD6328_game_sub, D_09CD68A8_game_sub, D_09CD7AB0_game_sub,
    D_09CD3EC0_game_sub, D_09CD4680_game_sub, D_09CD5118_game_sub, D_09CD5DA8_game_sub,
    D_09CD6330_game_sub, D_09CD68C0_game_sub, D_09CD7AB8_game_sub, D_09CD3ED8_game_sub,
    D_09CD4698_game_sub, D_09CD5138_game_sub, D_09CD5DB0_game_sub, D_09CD6338_game_sub,
    D_09CD68E0_game_sub, D_09CD7AC0_game_sub, D_09CD3EE0_game_sub, D_09CD46A0_game_sub,
    D_09CD5140_game_sub, D_09CD5DB8_game_sub, D_09CD6340_game_sub, D_09CD68E8_game_sub,
    D_09CD7AC8_game_sub, D_09CD3EF0_game_sub, D_09CD46B8_game_sub, D_09CD5158_game_sub,
    D_09CD5DC8_game_sub, D_09CD6348_game_sub, D_09CD6908_game_sub, D_09CD7AD0_game_sub,
    D_09CD3F00_game_sub, D_09CD46C8_game_sub, D_09CD5170_game_sub, D_09CD5DE0_game_sub,
    D_09CD6350_game_sub, D_09CD6920_game_sub, D_09CD7AD8_game_sub, D_09CD3F18_game_sub,
    D_09CD46E0_game_sub, D_09CD5188_game_sub, D_09CD5DE8_game_sub, D_09CD6358_game_sub,
    D_09CD6928_game_sub, D_09CD7AE0_game_sub, D_09CD3F28_game_sub, D_09CD46F8_game_sub,
    D_09CD51A0_game_sub, D_09CD5DF0_game_sub, D_09CD6360_game_sub, D_09CD6940_game_sub,
    D_09CD7AE8_game_sub, D_09CD3F38_game_sub, D_09CD4710_game_sub, D_09CD51C0_game_sub,
    D_09CD5DF8_game_sub, D_09CD6368_game_sub, D_09CD6960_game_sub, D_09CD7AF0_game_sub,
    D_09CD3F50_game_sub, D_09CD4720_game_sub, D_09CD51D0_game_sub, D_09CD5E10_game_sub,
    D_09CD6370_game_sub, D_09CD6978_game_sub, D_09CD7AF8_game_sub, D_09CD3F60_game_sub,
    D_09CD4738_game_sub, D_09CD51E8_game_sub, D_09CD5E20_game_sub, D_09CD6378_game_sub,
    D_09CD6990_game_sub, D_09CD7B00_game_sub, D_09CD3F70_game_sub, D_09CD4750_game_sub,
    D_09CD5208_game_sub, D_09CD5E28_game_sub, D_09CD6380_game_sub, D_09CD69B0_game_sub,
    D_09CD7B08_game_sub, D_09CD3F80_game_sub, D_09CD4768_game_sub, D_09CD5220_game_sub,
    D_09CD5E38_game_sub, D_09CD6388_game_sub, D_09CD69C8_game_sub, D_09CD7B10_game_sub,
    D_09CD3F90_game_sub, D_09CD4778_game_sub, D_09CD5230_game_sub, D_09CD5E58_game_sub,
    D_09CD6390_game_sub, D_09CD69D8_game_sub, D_09CD7B18_game_sub, D_09CD3FA8_game_sub,
    D_09CD4798_game_sub, D_09CD5250_game_sub, D_09CD5E60_game_sub, D_09CD6398_game_sub,
    D_09CD69F8_game_sub, D_09CD7B20_game_sub, D_09CD3FB8_game_sub, D_09CD47B0_game_sub,
    D_09CD5268_game_sub, D_09CD5E68_game_sub, D_09CD63A0_game_sub, D_09CD6A10_game_sub,
    D_09CD7B28_game_sub, D_09CD3FD0_game_sub, D_09CD47C8_game_sub, D_09CD5288_game_sub,
    D_09CD5E70_game_sub, D_09CD63A8_game_sub, D_09CD6A30_game_sub, D_09CD7B30_game_sub,
    D_09CD3FE0_game_sub, D_09CD47E0_game_sub, D_09CD52A0_game_sub, D_09CD5E78_game_sub,
    D_09CD63B0_game_sub, D_09CD6A48_game_sub, D_09CD7B38_game_sub, D_09CD3FE8_game_sub,
    D_09CD47F8_game_sub, D_09CD52C0_game_sub, D_09CD5E80_game_sub, D_09CD63B8_game_sub,
    D_09CD6A60_game_sub, D_09CD7B40_game_sub, D_09CD3FF0_game_sub, D_09CD4810_game_sub,
    D_09CD52E0_game_sub, D_09CD5E88_game_sub, D_09CD63C0_game_sub, D_09CD6A80_game_sub,
    D_09CD7B48_game_sub, D_09CD4000_game_sub, D_09CD4820_game_sub, D_09CD52F8_game_sub,
    D_09CD5E90_game_sub, D_09CD63C8_game_sub, D_09CD6A98_game_sub, D_09CD7B50_game_sub,
    D_09CD4018_game_sub, D_09CD4838_game_sub, D_09CD5310_game_sub, D_09CD5E98_game_sub,
    D_09CD63D0_game_sub, D_09CD6AA0_game_sub, D_09CD7B58_game_sub, D_09CD4030_game_sub,
    D_09CD4848_game_sub, D_09CD5328_game_sub, D_09CD5EA0_game_sub, D_09CD63D8_game_sub,
    D_09CD6AC0_game_sub, D_09CD7B60_game_sub, D_09CD4048_game_sub, D_09CD4858_game_sub,
    D_09CD5340_game_sub, D_09CD5EA8_game_sub, D_09CD63E0_game_sub, D_09CD6AD8_game_sub,
    D_09CD7B68_game_sub, D_09CD4060_game_sub, D_09CD4870_game_sub, D_09CD5360_game_sub,
    D_09CD5EB0_game_sub, D_09CD63E8_game_sub, D_09CD6AF8_game_sub, D_09CD7B70_game_sub,
    D_09CD4078_game_sub, D_09CD4888_game_sub, D_09CD5380_game_sub, D_09CD5EC0_game_sub,
    D_09CD63F0_game_sub, D_09CD6B18_game_sub, D_09CD7B78_game_sub, D_09CD4090_game_sub,
    D_09CD48A8_game_sub, D_09CD53A0_game_sub, D_09CD5EC8_game_sub, D_09CD63F8_game_sub,
    D_09CD6B30_game_sub, D_09CD7B80_game_sub, D_09CD40A0_game_sub, D_09CD48C0_game_sub,
    D_09CD53B8_game_sub, D_09CD5ED0_game_sub, D_09CD6400_game_sub, D_09CD6B48_game_sub,
    D_09CD7B88_game_sub, D_09CD40B0_game_sub, D_09CD48D0_game_sub, D_09CD53D0_game_sub,
    D_09CD5EE0_game_sub, D_09CD6408_game_sub, D_09CD6B60_game_sub, D_09CD7B90_game_sub,
    D_09CD40C0_game_sub, D_09CD48E8_game_sub, D_09CD53E8_game_sub, D_09CD5EE8_game_sub,
    D_09CD6410_game_sub, D_09CD6B80_game_sub, D_09CD7B98_game_sub, D_09CD40D0_game_sub,
    D_09CD4900_game_sub, D_09CD5408_game_sub, D_09CD5EF0_game_sub, D_09CD6418_game_sub,
    D_09CD6BA0_game_sub, D_09CD7BA0_game_sub, D_09CD40E0_game_sub, D_09CD4920_game_sub,
    D_09CD5428_game_sub, D_09CD5F00_game_sub, D_09CD6420_game_sub, D_09CD6BC8_game_sub,
    D_09CD7BA8_game_sub, D_09CD40F8_game_sub, D_09CD4938_game_sub, D_09CD5448_game_sub,
    D_09CD5F08_game_sub, D_09CD6428_game_sub, D_09CD6BE8_game_sub, D_09CD7BB0_game_sub,
    D_09CD4108_game_sub, D_09CD4950_game_sub, D_09CD5468_game_sub, D_09CD5F10_game_sub,
    D_09CD6430_game_sub, D_09CD6C08_game_sub, D_09CD7BB8_game_sub, D_09CD4118_game_sub,
    D_09CD4960_game_sub, D_09CD5480_game_sub, D_09CD5F28_game_sub, D_09CD6438_game_sub,
    D_09CD6C20_game_sub, D_09CD7BC0_game_sub, D_09CD4128_game_sub, D_09CD4970_game_sub,
    D_09CD5498_game_sub, D_09CD5F40_game_sub, D_09CD6440_game_sub, D_09CD6C38_game_sub,
    D_09CD7BC8_game_sub, D_09CD4138_game_sub, D_09CD4980_game_sub, D_09CD54B0_game_sub,
    D_09CD5F50_game_sub, D_09CD6448_game_sub, D_09CD6C50_game_sub, D_09CD7BD0_game_sub,
    D_09CD4150_game_sub, D_09CD49A0_game_sub, D_09CD54D0_game_sub, D_09CD5F58_game_sub,
    D_09CD6450_game_sub, D_09CD6C58_game_sub, D_09CD7BD8_game_sub, D_09CD4168_game_sub,
    D_09CD49C0_game_sub, D_09CD54F0_game_sub, D_09CD5F60_game_sub, D_09CD6458_game_sub,
    D_09CD6C78_game_sub, D_09CD7BE0_game_sub, D_09CD4178_game_sub, D_09CD49D0_game_sub,
    D_09CD5508_game_sub, D_09CD5F78_game_sub, D_09CD6460_game_sub, D_09CD6C98_game_sub,
    D_09CD7BE8_game_sub, D_09CD4190_game_sub, D_09CD49E8_game_sub, D_09CD5528_game_sub,
    D_09CD5F80_game_sub, D_09CD6468_game_sub, D_09CD6CB8_game_sub, D_09CD7BF0_game_sub,
    D_09CD41A0_game_sub, D_09CD4A00_game_sub, D_09CD5540_game_sub, D_09CD5F90_game_sub,
    D_09CD6470_game_sub, D_09CD6CD0_game_sub, D_09CD7BF8_game_sub, D_09CD41B8_game_sub,
    D_09CD4A18_game_sub, D_09CD5558_game_sub, D_09CD5FA0_game_sub, D_09CD6478_game_sub,
    D_09CD6CE8_game_sub, D_09CD7C00_game_sub, D_09CD41C8_game_sub, D_09CD4A28_game_sub,
    D_09CD5570_game_sub, D_09CD5FB8_game_sub, D_09CD6480_game_sub, D_09CD6D00_game_sub,
    D_09CD7C08_game_sub, D_09CD41D8_game_sub, D_09CD4A40_game_sub, D_09CD5588_game_sub,
    D_09CD5FC8_game_sub, D_09CD6488_game_sub, D_09CD6D20_game_sub, D_09CD7C10_game_sub,
    D_09CD41E8_game_sub, D_09CD4A58_game_sub, D_09CD55A0_game_sub, D_09CD5FD0_game_sub,
    D_09CD6490_game_sub, D_09CD6D38_game_sub, D_09CD7C18_game_sub, D_09CD41F0_game_sub,
    D_09CD4A68_game_sub, D_09CD55B8_game_sub, D_09CD5FD8_game_sub, D_09CD6498_game_sub,
    D_09CD6D50_game_sub, D_09CD7C20_game_sub, D_09CD4200_game_sub, D_09CD4A80_game_sub,
    D_09CD55D0_game_sub, D_09CD5FE8_game_sub, D_09CD64A0_game_sub, D_09CD6D68_game_sub,
    D_09CD7C28_game_sub, D_09CD4210_game_sub, D_09CD4A98_game_sub, D_09CD55E8_game_sub,
    D_09CD5FF8_game_sub, D_09CD64A8_game_sub, D_09CD6D80_game_sub, D_09CD7C30_game_sub,
    D_09CD4220_game_sub, D_09CD4AB8_game_sub, D_09CD5608_game_sub, D_09CD6000_game_sub,
    D_09CD64B0_game_sub, D_09CD6DA8_game_sub, D_09CD7C38_game_sub, D_09CD4228_game_sub,
    D_09CD4AC8_game_sub, D_09CD5618_game_sub, D_09CD6008_game_sub, D_09CD64B8_game_sub,
    D_09CD6DB8_game_sub, D_09CD7C40_game_sub, D_09CD4230_game_sub, D_09CD4AD8_game_sub,
    D_09CD5630_game_sub, D_09CD6010_game_sub, D_09CD64C0_game_sub, D_09CD6DD8_game_sub,
    D_09CD7C48_game_sub, D_09CD4238_game_sub, D_09CD4AE8_game_sub, D_09CD5648_game_sub,
    D_09CD6018_game_sub, D_09CD64C8_game_sub, D_09CD6DF8_game_sub, D_09CD7C50_game_sub,
    D_09CD4240_game_sub, D_09CD4AF0_game_sub, D_09CD5660_game_sub, D_09CD6020_game_sub,
    D_09CD64D0_game_sub, D_09CD6E18_game_sub, D_09CD7C58_game_sub, D_09CD4248_game_sub,
    D_09CD4AF8_game_sub, D_09CD5670_game_sub, D_09CD6028_game_sub, D_09CD64D8_game_sub,
    D_09CD6E30_game_sub, D_09CD7C60_game_sub, D_09CD4250_game_sub, D_09CD4B00_game_sub,
    D_09CD5680_game_sub, D_09CD6030_game_sub, D_09CD64E0_game_sub, D_09CD6E48_game_sub,
    D_09CD7C68_game_sub, D_09CD4258_game_sub, D_09CD4B08_game_sub, D_09CD5698_game_sub,
    D_09CD6038_game_sub, D_09CD64E8_game_sub, D_09CD6E60_game_sub, D_09CD7C70_game_sub,
    D_09CD4260_game_sub, D_09CD4B10_game_sub, D_09CD56B8_game_sub, D_09CD6040_game_sub,
    D_09CD64F0_game_sub, D_09CD6E78_game_sub, D_09CD7C78_game_sub, D_09CD4268_game_sub,
    D_09CD4B18_game_sub, D_09CD56C8_game_sub, D_09CD6048_game_sub, D_09CD64F8_game_sub,
    D_09CD6E98_game_sub, D_09CD7C80_game_sub, D_09CD4278_game_sub, D_09CD4B30_game_sub,
    D_09CD56E0_game_sub, D_09CD6050_game_sub, D_09CD6500_game_sub, D_09CD6EB0_game_sub,
    D_09CD7C88_game_sub, D_09CD4288_game_sub, D_09CD4B50_game_sub, D_09CD5700_game_sub,
    D_09CD6060_game_sub, D_09CD6508_game_sub, D_09CD6ED0_game_sub, D_09CD7C90_game_sub,
    D_09CD4298_game_sub, D_09CD4B68_game_sub, D_09CD5720_game_sub, D_09CD6070_game_sub,
    D_09CD6510_game_sub, D_09CD6EF0_game_sub, D_09CD7C98_game_sub, D_09CD42A0_game_sub,
    D_09CD4B78_game_sub, D_09CD5730_game_sub, D_09CD6078_game_sub, D_09CD6518_game_sub,
    D_09CD6F00_game_sub, D_09CD7CA0_game_sub, D_09CD42A8_game_sub, D_09CD4B88_game_sub,
    D_09CD5748_game_sub, D_09CD6088_game_sub, D_09CD6520_game_sub, D_09CD6F18_game_sub,
    D_09CD7CA8_game_sub, D_09CD42B0_game_sub, D_09CD4B98_game_sub, D_09CD5758_game_sub,
    D_09CD6090_game_sub, D_09CD6528_game_sub, D_09CD6F28_game_sub, D_09CD7CB0_game_sub,
    D_09CD42B8_game_sub, D_09CD4BA8_game_sub, D_09CD5768_game_sub, D_09CD6098_game_sub,
    D_09CD6530_game_sub, D_09CD6F30_game_sub, D_09CD7CB8_game_sub, D_09CD42C0_game_sub,
    D_09CD4BC8_game_sub, D_09CD5788_game_sub, D_09CD60A0_game_sub, D_09CD6538_game_sub,
    D_09CD6F50_game_sub, D_09CD7CC0_game_sub, D_09CD42C8_game_sub, D_09CD4BD8_game_sub,
    D_09CD5798_game_sub, D_09CD60A8_game_sub, D_09CD6540_game_sub, D_09CD6F60_game_sub,
    D_09CD7CC8_game_sub, D_09CD42D0_game_sub, D_09CD4BE0_game_sub, D_09CD57B0_game_sub,
    D_09CD60B0_game_sub, D_09CD6548_game_sub, D_09CD6F80_game_sub, D_09CD7CD0_game_sub,
    D_09CD42D8_game_sub, D_09CD4BE8_game_sub, D_09CD57C8_game_sub, D_09CD60B8_game_sub,
    D_09CD6550_game_sub, D_09CD6FA0_game_sub, D_09CD7CD8_game_sub, D_09CD42E0_game_sub,
    D_09CD4BF8_game_sub, D_09CD57D8_game_sub, D_09CD60C0_game_sub, D_09CD6558_game_sub,
    D_09CD6FB8_game_sub, D_09CD7CE0_game_sub, D_09CD42E8_game_sub, D_09CD4C08_game_sub,
    D_09CD57E8_game_sub, D_09CD60C8_game_sub, D_09CD6560_game_sub, D_09CD6FC0_game_sub,
    D_09CD7CE8_game_sub, D_09CD42F0_game_sub, D_09CD4C18_game_sub, D_09CD5800_game_sub,
    D_09CD60D0_game_sub, D_09CD6568_game_sub, D_09CD6FD8_game_sub, D_09CD7CF0_game_sub,
    D_09CD42F8_game_sub, D_09CD4C30_game_sub, D_09CD5820_game_sub, D_09CD60D8_game_sub,
    D_09CD6570_game_sub, D_09CD6FF8_game_sub, D_09CD7CF8_game_sub, D_09CD4300_game_sub,
    D_09CD4C40_game_sub, D_09CD5838_game_sub, D_09CD60E0_game_sub, D_09CD6578_game_sub,
    D_09CD7010_game_sub, D_09CD7D00_game_sub, D_09CD4308_game_sub, D_09CD4C50_game_sub,
    D_09CD5850_game_sub, D_09CD60E8_game_sub, D_09CD6580_game_sub, D_09CD7028_game_sub,
    D_09CD7D08_game_sub, D_09CD4310_game_sub, D_09CD4C60_game_sub, D_09CD5868_game_sub,
    D_09CD60F0_game_sub, D_09CD6588_game_sub, D_09CD7040_game_sub, D_09CD7D10_game_sub,
    D_09CD4318_game_sub, D_09CD4C70_game_sub, D_09CD5880_game_sub, D_09CD60F8_game_sub,
    D_09CD6590_game_sub, D_09CD7048_game_sub, D_09CD7D18_game_sub, D_09CD4320_game_sub,
    D_09CD4C80_game_sub, D_09CD5898_game_sub, D_09CD6100_game_sub, D_09CD6598_game_sub,
    D_09CD7068_game_sub, D_09CD7D20_game_sub, D_09CD4328_game_sub, D_09CD4C90_game_sub,
    D_09CD58A8_game_sub, D_09CD6108_game_sub, D_09CD65A0_game_sub, D_09CD7078_game_sub,
    D_09CD7D28_game_sub, D_09CD4330_game_sub, D_09CD4C98_game_sub, D_09CD58B8_game_sub,
    D_09CD6110_game_sub, D_09CD65A8_game_sub, D_09CD7088_game_sub, D_09CD7D30_game_sub,
    D_09CD4338_game_sub, D_09CD4CA8_game_sub, D_09CD58C8_game_sub, D_09CD6120_game_sub,
    D_09CD65B0_game_sub, D_09CD70A0_game_sub, D_09CD7D38_game_sub, D_09CD4340_game_sub,
    D_09CD4CB0_game_sub, D_09CD58D8_game_sub, D_09CD6128_game_sub, D_09CD65B8_game_sub,
    D_09CD70B8_game_sub, D_09CD7D40_game_sub, D_09CD4348_game_sub, D_09CD4CB8_game_sub,
    D_09CD58E0_game_sub, D_09CD6130_game_sub, D_09CD65C0_game_sub, D_09CD70C8_game_sub,
    D_09CD7D48_game_sub, D_09CD4358_game_sub, D_09CD4CC8_game_sub, D_09CD58F8_game_sub,
    D_09CD6138_game_sub, D_09CD65C8_game_sub, D_09CD70E0_game_sub, D_09CD7D50_game_sub,
    D_09CD4368_game_sub, D_09CD4CD8_game_sub, D_09CD5910_game_sub, D_09CD6148_game_sub,
    D_09CD65D0_game_sub, D_09CD70F8_game_sub, D_09CD7D58_game_sub, D_09CD4378_game_sub,
    D_09CD4CE8_game_sub, D_09CD5928_game_sub, D_09CD6150_game_sub, D_09CD65D8_game_sub,
    D_09CD7110_game_sub, D_09CD7D60_game_sub, D_09CD4388_game_sub, D_09CD4CF8_game_sub,
    D_09CD5940_game_sub, D_09CD6158_game_sub, D_09CD65E0_game_sub, D_09CD7128_game_sub,
    D_09CD7D68_game_sub, D_09CD4390_game_sub, D_09CD4D08_game_sub, D_09CD5950_game_sub,
    D_09CD6160_game_sub, D_09CD65E8_game_sub, D_09CD7138_game_sub, D_09CD7D70_game_sub,
    D_09CD43A0_game_sub, D_09CD4D18_game_sub, D_09CD5968_game_sub, D_09CD6168_game_sub,
    D_09CD65F0_game_sub, D_09CD7150_game_sub, D_09CD7D78_game_sub, D_09CD43A8_game_sub,
    D_09CD4D28_game_sub, D_09CD5978_game_sub, D_09CD6170_game_sub, D_09CD65F8_game_sub,
    D_09CD7160_game_sub, D_09CD7D80_game_sub, D_09CD43B8_game_sub, D_09CD4D38_game_sub,
    D_09CD5980_game_sub, D_09CD6178_game_sub, D_09CD6600_game_sub, D_09CD7168_game_sub,
    D_09CD7D88_game_sub, D_09CD43C8_game_sub, D_09CD4D48_game_sub, D_09CD5998_game_sub,
    D_09CD6180_game_sub, D_09CD6608_game_sub, D_09CD7180_game_sub, D_09CD7D90_game_sub,
    D_09CD43D0_game_sub, D_09CD4D58_game_sub, D_09CD59A8_game_sub, D_09CD6188_game_sub,
    D_09CD6610_game_sub, D_09CD7190_game_sub, D_09CD7D98_game_sub, D_09CD43E0_game_sub,
    D_09CD4D70_game_sub, D_09CD59C0_game_sub, D_09CD61A0_game_sub, D_09CD6618_game_sub,
    D_09CD71A8_game_sub, D_09CD7DA0_game_sub, D_09CD43E8_game_sub, D_09CD4D80_game_sub,
    D_09CD59D0_game_sub, D_09CD61A8_game_sub, D_09CD6620_game_sub, D_09CD71B0_game_sub,
    D_09CD7DA8_game_sub, D_09CD43F0_game_sub, D_09CD4D90_game_sub, D_09CD59E8_game_sub,
    D_09CD61B0_game_sub, D_09CD6628_game_sub, D_09CD71C8_game_sub, D_09CD7DB0_game_sub,
    D_09CD43F8_game_sub, D_09CD4DA0_game_sub, D_09CD5A00_game_sub, D_09CD61B8_game_sub,
    D_09CD6630_game_sub, D_09CD71E0_game_sub, D_09CD7DB8_game_sub, D_09CD4400_game_sub,
    D_09CD4DB0_game_sub, D_09CD5A08_game_sub, D_09CD61C0_game_sub, D_09CD6638_game_sub,
    D_09CD71E8_game_sub, D_09CD7DC0_game_sub, D_09CD4408_game_sub, D_09CD4DC0_game_sub,
    D_09CD5A20_game_sub, D_09CD61C8_game_sub, D_09CD6640_game_sub, D_09CD7200_game_sub,
    D_09CD7DC8_game_sub, D_09CD4410_game_sub, D_09CD4DC8_game_sub, D_09CD5A38_game_sub,
    D_09CD61D0_game_sub, D_09CD6648_game_sub, D_09CD7218_game_sub, D_09CD7DD0_game_sub,
    D_09CD4418_game_sub, D_09CD4DD0_game_sub, D_09CD5A50_game_sub, D_09CD61D8_game_sub,
    D_09CD6650_game_sub, D_09CD7230_game_sub, D_09CD7DD8_game_sub, D_09CD4420_game_sub,
    D_09CD4DE0_game_sub, D_09CD5A60_game_sub, D_09CD61E0_game_sub, D_09CD6658_game_sub,
    D_09CD7240_game_sub, D_09CD7DE0_game_sub, D_09CD4428_game_sub, D_09CD4DF0_game_sub,
    D_09CD5A70_game_sub, D_09CD61E8_game_sub, D_09CD6660_game_sub, D_09CD7248_game_sub,
    D_09CD7DE8_game_sub, D_09CD4430_game_sub, D_09CD4E00_game_sub, D_09CD5A88_game_sub,
    D_09CD61F0_game_sub, D_09CD6668_game_sub, D_09CD7260_game_sub, D_09CD7DF0_game_sub,
    D_09CD4438_game_sub, D_09CD4E10_game_sub, D_09CD5AA0_game_sub, D_09CD61F8_game_sub,
    D_09CD6670_game_sub, D_09CD7278_game_sub, D_09CD7DF8_game_sub, D_09CD4440_game_sub,
    D_09CD4E20_game_sub, D_09CD5AB0_game_sub, D_09CD6200_game_sub, D_09CD6678_game_sub,
    D_09CD7288_game_sub, D_09CD7E00_game_sub, D_09CD4450_game_sub, D_09CD4E30_game_sub,
    D_09CD5AC0_game_sub, D_09CD6208_game_sub, D_09CD6680_game_sub, D_09CD72A0_game_sub,
    D_09CD7E08_game_sub, D_09CD4458_game_sub, D_09CD4E40_game_sub, D_09CD5AD8_game_sub,
    D_09CD6210_game_sub, D_09CD6688_game_sub, D_09CD72B8_game_sub, D_09CD7E10_game_sub,
    D_09CD4468_game_sub, D_09CD4E50_game_sub, D_09CD5AF0_game_sub, D_09CD6218_game_sub,
    D_09CD6690_game_sub, D_09CD72D0_game_sub, D_09CD7E18_game_sub, D_09CD4470_game_sub,
    D_09CD4E68_game_sub, D_09CD5B08_game_sub, D_09CD6220_game_sub, D_09CD6698_game_sub,
    D_09CD72F0_game_sub, D_09CD7E20_game_sub, D_09CD4480_game_sub, D_09CD4E78_game_sub,
    D_09CD5B18_game_sub, D_09CD6228_game_sub, D_09CD66A0_game_sub, D_09CD7300_game_sub,
    D_09CD7E28_game_sub, D_09CD4490_game_sub, D_09CD4EA8_game_sub, D_09CD5B48_game_sub,
    D_09CD6230_game_sub, D_09CD66A8_game_sub, D_09CD7338_game_sub, D_09CD7E30_game_sub,
    D_09CD4498_game_sub, D_09CD4EB8_game_sub, D_09CD5B58_game_sub, D_09CD6238_game_sub,
    D_09CD66B0_game_sub, D_09CD7350_game_sub, D_09CD7E38_game_sub, D_09CD44A0_game_sub,
    D_09CD4ED0_game_sub, D_09CD5B70_game_sub, D_09CD6240_game_sub, D_09CD66B8_game_sub,
    D_09CD7370_game_sub, D_09CD7E40_game_sub, D_09CD44A8_game_sub, D_09CD4EE0_game_sub,
    D_09CD5B88_game_sub, D_09CD6248_game_sub, D_09CD66C0_game_sub, D_09CD7378_game_sub,
    D_09CD7E48_game_sub, D_09CD44B0_game_sub, D_09CD4EF0_game_sub, D_09CD5BA0_game_sub,
    D_09CD6250_game_sub, D_09CD66C8_game_sub, D_09CD7398_game_sub, D_09CD7E50_game_sub,
    D_09CD44C0_game_sub, D_09CD4F00_game_sub, D_09CD5BB0_game_sub, D_09CD6258_game_sub,
    D_09CD66D0_game_sub, D_09CD73B0_game_sub, D_09CD7E58_game_sub, D_09CD44D0_game_sub,
    D_09CD4F10_game_sub, D_09CD5BC8_game_sub, D_09CD6260_game_sub, D_09CD66D8_game_sub,
    D_09CD73C8_game_sub, D_09CD7E60_game_sub, D_09CD44D8_game_sub, D_09CD4F18_game_sub,
    D_09CD5BE0_game_sub, D_09CD6268_game_sub, D_09CD66E0_game_sub, D_09CD73E0_game_sub,
    D_09CD7E68_game_sub, D_09CD44E0_game_sub, D_09CD4F28_game_sub, D_09CD5BF8_game_sub,
    D_09CD6270_game_sub, D_09CD66E8_game_sub, D_09CD73F8_game_sub, D_09CD7E70_game_sub,
    D_09CD44E8_game_sub, D_09CD4F58_game_sub, D_09CD5C28_game_sub, D_09CD6278_game_sub,
    D_09CD66F0_game_sub, D_09CD7430_game_sub, D_09CD7E78_game_sub, D_09CD44F0_game_sub,
    D_09CD4F60_game_sub, D_09CD5C38_game_sub, D_09CD6280_game_sub, D_09CD66F8_game_sub,
    D_09CD7448_game_sub, D_09CD7E80_game_sub, D_09CD44F8_game_sub, D_09CD4F68_game_sub,
    D_09CD5C50_game_sub, D_09CD6288_game_sub, D_09CD6700_game_sub, D_09CD7460_game_sub,
    D_09CD7E88_game_sub, D_09CD4500_game_sub, D_09CD4F70_game_sub, D_09CD5C58_game_sub,
    D_09CD6290_game_sub, D_09CD6708_game_sub, D_09CD7478_game_sub, D_09CD7E90_game_sub,
    D_09CD4508_game_sub, D_09CD4F78_game_sub, D_09CD5C60_game_sub, D_09CD6298_game_sub,
    D_09CD6710_game_sub, D_09CD7490_game_sub, D_09CD7E98_game_sub, D_09CD4510_game_sub,
    D_09CD4F80_game_sub, D_09CD5C68_game_sub, D_09CD62A0_game_sub, D_09CD6718_game_sub,
    D_09CD74A8_game_sub, D_09CD7EA0_game_sub, D_09CD4518_game_sub, D_09CD4F88_game_sub,
    D_09CD5C70_game_sub, D_09CD62A8_game_sub, D_09CD6720_game_sub, D_09CD74C0_game_sub,
    D_09CD7EA8_game_sub, D_09CD74C8_game_sub, D_09CD74D8_game_sub, D_09CD74F0_game_sub,
    D_09CD7508_game_sub, D_09CD7520_game_sub, D_09CD7540_game_sub, D_09CD7558_game_sub,
    D_09CD7568_game_sub, D_09CD7588_game_sub, D_09CD75A8_game_sub, D_09CD75B8_game_sub,
    D_09CD75C8_game_sub, D_09CD75D0_game_sub, D_09CD75E0_game_sub, D_09CD75F0_game_sub,
    D_09CD7600_game_sub, D_09CD7610_game_sub, D_09CD7620_game_sub, D_09CD7630_game_sub,
    D_09CD7648_game_sub, D_09CD7660_game_sub, D_09CD7678_game_sub, D_09CD7688_game_sub,
    D_09CD7698_game_sub, D_09CD76A8_game_sub, D_09CD76B0_game_sub, D_09CD76B8_game_sub,
    D_09CD76C0_game_sub, D_09CD76D8_game_sub, D_09CD76E0_game_sub, D_09CD76F0_game_sub,
    D_09CD7700_game_sub, D_09CD7708_game_sub, D_09CD7710_game_sub, D_09CD7718_game_sub,
    D_09CD7720_game_sub, D_09CD7728_game_sub, D_09CD7730_game_sub, D_09CD7738_game_sub,
    D_09CD7740_game_sub, D_09CD7748_game_sub, D_09CD7750_game_sub, D_09CD7758_game_sub,
    D_09CD7760_game_sub, D_09CD7768_game_sub, D_09CD7770_game_sub, D_09CD7778_game_sub,
    D_09CD7780_game_sub, D_09CD7798_game_sub, D_09CD77A0_game_sub, D_09CD77A8_game_sub,
    D_09CD77B0_game_sub, D_09CD77B8_game_sub, D_09CD77D8_game_sub, D_09CD77F0_game_sub,
    D_09CD7808_game_sub, D_09CD7828_game_sub, D_09CD7848_game_sub, D_09CD7860_game_sub,
    D_09CD7870_game_sub, D_09CD7888_game_sub, D_09CD78A0_game_sub, D_09CD78B8_game_sub,
    D_09CD78D0_game_sub, D_09CD78E8_game_sub, D_09CD7900_game_sub, D_09CD7920_game_sub,
    D_09CD7940_game_sub, D_09CD7958_game_sub, D_09CD7980_game_sub, D_09CD7988_game_sub,
    D_09CD7990_game_sub, D_09CD79A0_game_sub, D_09CD79B0_game_sub, D_09CD79C0_game_sub,
    D_09CD79D8_game_sub, D_09CD79E0_game_sub, D_09CD79E8_game_sub, D_09CD79F0_game_sub,
    D_09CD79F8_game_sub, D_09CD7A00_game_sub, D_09CD7A08_game_sub, D_09CD7A10_game_sub,
    D_09CD7A18_game_sub, D_09CD7A20_game_sub, D_09CD7A28_game_sub, D_09CD7A30_game_sub,
};

u32 D_09CD8FB0_game_sub[1158] = {
    0x00010000, 0x00030002, 0x00050004, 0x02060006,
    0x02080207, 0x020A0209, 0x020C020B, 0x02AF02AE,
    0x02B102B0, 0x02B302B2, 0x010302B4, 0x43C80000,
    0x02010000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
    0x00000000, 0x00000000, 0x00080007, 0x000A0009,
    0x000C000B, 0xFFFF000D, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x42FA0000, 0x00000000, 0x000F000E,
    0x00110010, 0x00130012, 0xFFFF0014, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0001FFFF, 0x42FA0000, 0x00000000,
    0x00160015, 0x00180017, 0x001A0019, 0xFFFF001B,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF, 0x42C80000,
    0x00000000, 0x001D001C, 0x001F001E, 0x00210020,
    0xFFFF0022, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x02B602B5, 0x02B802B7, 0x02BA02B9, 0x000302BB,
    0x43DA8000, 0x02010000, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0000FFFF, 0x00000000, 0x00000000, 0x00240023,
    0x00260025, 0x00280027, 0xFFFF0029, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x02BD02BC, 0x02BF02BE,
    0x02C102C0, 0x000302C2, 0x43888000, 0x00010000,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF, 0x00000000,
    0x00000000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
    0x00000000, 0x00000000, 0x002B002A, 0x002D002C,
    0x002F002E, 0x020D0030, 0x020F020E, 0x02110210,
    0x02130212, 0x02C402C3, 0x02C602C5, 0x02C802C7,
    0x010302C9, 0x43C80000, 0x02010000, 0x00320031,
    0x00340033, 0x00360035, 0xFFFF0037, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0002FFFF, 0x43660000, 0x00000000,
    0x00390038, 0x003B003A, 0x003D003C, 0xFFFF003E,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF, 0x43090000,
    0x00000000, 0x0040003F, 0x00420041, 0x00440043,
    0x02140045, 0x02160215, 0x02180217, 0x021A0219,
    0x02CB02CA, 0x02CD02CC, 0x02CF02CE, 0x010302D0,
    0x43A68000, 0x02010000, 0x00470046, 0x00490048,
    0x004B004A, 0xFFFF004C, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x02D202D1, 0x02D402D3, 0x02D602D5,
    0x000302D7, 0x43960000, 0x02010000, 0x004E004D,
    0x0050004F, 0x00520051, 0xFFFF0053, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0001FFFF, 0x43090000, 0x00000000,
    0x00550054, 0x00570056, 0x00590058, 0x021B005A,
    0x021D021C, 0x021F021E, 0x02210220, 0x02D902D8,
    0x02DB02DA, 0x02DD02DC, 0x020402DE, 0x43A68000,
    0x02010000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
    0x00000000, 0x00000000, 0x005C005B, 0x005E005D,
    0x0060005F, 0xFFFF0061, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x43020000, 0x00000000, 0x00630062,
    0x00650064, 0x00670066, 0xFFFF0068, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x02E002DF, 0x02E202E1,
    0x02E402E3, 0x000302E5, 0x43A68000, 0x02010000,
    0x006A0069, 0x006C006B, 0x006E006D, 0xFFFF006F,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x02E702E6,
    0x02E902E8, 0x02EB02EA, 0x000402EC, 0x43A68000,
    0x02010000, 0x00710070, 0x00730072, 0x00750074,
    0x02220076, 0x02240223, 0x02260225, 0x02280227,
    0x02EE02ED, 0x02F002EF, 0x02F202F1, 0x010302F3,
    0x43C80000, 0x02010000, 0x00780077, 0x007A0079,
    0x007C007B, 0xFFFF007D, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x02F502F4, 0x02F702F6, 0x02F902F8,
    0x000102FA, 0x42A60000, 0x00000000, 0x007F007E,
    0x00810080, 0x00830082, 0xFFFF0084, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0001FFFF, 0x43020000, 0x00000000,
    0x00860085, 0x00880087, 0x008A0089, 0xFFFF008B,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0002FFFF, 0x43660000,
    0x00000000, 0x008D008C, 0x008F008E, 0x00910090,
    0x02290092, 0x022B022A, 0x022D022C, 0x022F022E,
    0x02FC02FB, 0x02FE02FD, 0x030002FF, 0x02040301,
    0x43D00000, 0x02010000, 0x00940093, 0x00960095,
    0x00980097, 0xFFFF0099, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0002FFFF, 0x42D60000, 0x00010000, 0x009B009A,
    0x009D009C, 0x009F009E, 0xFFFF00A0, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0002FFFF, 0x42D60000, 0x00010000,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF, 0x00000000,
    0x00000000, 0x00A200A1, 0x00A400A3, 0x00A600A5,
    0xFFFF00A7, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF,
    0x43090000, 0x00000000, 0x00A900A8, 0x00AB00AA,
    0x00AD00AC, 0xFFFF00AE, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0002FFFF, 0x42D60000, 0x00010000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0000FFFF, 0x00000000, 0x00000000,
    0x00B000AF, 0x00B200B1, 0x00B400B3, 0xFFFF00B5,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0002FFFF, 0x42C80000,
    0x00010000, 0x00B700B6, 0x00B900B8, 0x00BB00BA,
    0xFFFF00BC, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF,
    0x43B28000, 0x00000000, 0x00BE00BD, 0x00C000BF,
    0x00C200C1, 0xFFFF00C3, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x43090000, 0x00000000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0000FFFF, 0x00000000, 0x00000000,
    0x00C500C4, 0x00C700C6, 0x00C900C8, 0x023000CA,
    0x02320231, 0x02340233, 0x02360235, 0x03030302,
    0x03050304, 0x03070306, 0x01030308, 0x43C80000,
    0x02010000, 0x00CC00CB, 0x00CE00CD, 0x00D000CF,
    0xFFFF00D1, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x030A0309, 0x030C030B, 0x030E030D, 0x0003030F,
    0x43DA8000, 0x02010000, 0x00D300D2, 0x00D500D4,
    0x00D700D6, 0xFFFF00D8, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x03110310, 0x03130312, 0x03150314,
    0x00030316, 0x43A68000, 0x02010000, 0x00DA00D9,
    0x00DC00DB, 0x00DE00DD, 0x023700DF, 0x02390238,
    0x023B023A, 0x023D023C, 0x03180317, 0x031A0319,
    0x031C031B, 0x0103031D, 0x43C80000, 0x02010000,
    0x00E100E0, 0x00E300E2, 0x00E500E4, 0x023E00E6,
    0x0240023F, 0x02420241, 0x02440243, 0x031F031E,
    0x03210320, 0x03230322, 0x01030324, 0x43C80000,
    0x02010000, 0x00E800E7, 0x00EA00E9, 0x00EC00EB,
    0x024500ED, 0x02470246, 0x02490248, 0x024B024A,
    0x03260325, 0x03280327, 0x032A0329, 0x0103032B,
    0x43C80000, 0x02010000, 0x00EF00EE, 0x00F100F0,
    0x00F300F2, 0x024C00F4, 0x024E024D, 0x0250024F,
    0x02520251, 0x032D032C, 0x032F032E, 0x03310330,
    0x01030332, 0x43A68000, 0x02010000, 0x00F600F5,
    0x00F800F7, 0x00FA00F9, 0x025300FB, 0x02550254,
    0x02570256, 0x02590258, 0x03340333, 0x03360335,
    0x03380337, 0x02040339, 0x43D00000, 0x02010000,
    0x00FD00FC, 0x00FF00FE, 0x01010100, 0xFFFF0102,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x033B033A,
    0x033D033C, 0x033F033E, 0x00030340, 0x43960000,
    0x02010000, 0x01040103, 0x01060105, 0x01080107,
    0xFFFF0109, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x03420341, 0x03440343, 0x03460345, 0x00040347,
    0x43FA0000, 0x02010000, 0x010B010A, 0x010D010C,
    0x010F010E, 0x025A0110, 0x025C025B, 0x025E025D,
    0x0260025F, 0x03490348, 0x034B034A, 0x034D034C,
    0x0204034E, 0x43FA0000, 0x02010000, 0x01120111,
    0x01140113, 0x01160115, 0xFFFF0117, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0350034F, 0x03520351,
    0x03540353, 0x00030355, 0x43C80000, 0x00010000,
    0x01190118, 0x011B011A, 0x011D011C, 0x0261011E,
    0x02630262, 0x02650264, 0x02670266, 0x03570356,
    0x03590358, 0x035B035A, 0x0103035C, 0x43C80000,
    0x02010000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
    0x00000000, 0x00000000, 0x0120011F, 0x01220121,
    0x01240123, 0xFFFF0125, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x035E035D, 0x0360035F, 0x03620361,
    0x00030363, 0x43700000, 0x04010000, 0x01270126,
    0x01290128, 0x012B012A, 0xFFFF012C, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0003FFFF, 0x43700000, 0x04010000,
    0x012E012D, 0x0130012F, 0x01320131, 0xFFFF0133,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0003FFFF, 0x43700000,
    0x04010000, 0x01350134, 0x01370136, 0x01390138,
    0x0268013A, 0x026A0269, 0x026C026B, 0x026E026D,
    0x03650364, 0x03670366, 0x03690368, 0x0104036A,
    0x43C80000, 0x02010000, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0005FFFF, 0x44408000, 0x02010000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x036C036B, 0x036E036D,
    0x0370036F, 0x00000371, 0x00000000, 0x00000000,
    0x013C013B, 0x013E013D, 0x0140013F, 0xFFFF0141,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x03730372,
    0x03750374, 0x03770376, 0x00010378, 0x42DC0000,
    0x00000000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0005FFFF,
    0x44C30000, 0x02010000, 0x01430142, 0x01450144,
    0x01470146, 0x026F0148, 0x02710270, 0x02730272,
    0x02750274, 0x037A0379, 0x037C037B, 0x037E037D,
    0x0104037F, 0x440EC000, 0x02010000, 0x014A0149,
    0x014C014B, 0x014E014D, 0x0276014F, 0x02780277,
    0x027A0279, 0x027C027B, 0x03810380, 0x03830382,
    0x03850384, 0x01040386, 0x440EC000, 0x02010000,
    0x01510150, 0x01530152, 0x01550154, 0xFFFF0156,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF, 0x43700000,
    0x04000000, 0x01580157, 0x015A0159, 0x015C015B,
    0xFFFF015D, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF,
    0x43700000, 0x04000000, 0x015F015E, 0x01610160,
    0x01630162, 0xFFFF0164, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0001FFFF, 0x43C80000, 0x00000000, 0x01660165,
    0x01680167, 0x016A0169, 0x027D016B, 0x027F027E,
    0x02810280, 0x02830282, 0x03880387, 0x038A0389,
    0x038C038B, 0x0104038D, 0x43FA0000, 0x02010000,
    0x016D016C, 0x016F016E, 0x01710170, 0x02840172,
    0x02860285, 0x02880287, 0x028A0289, 0x038F038E,
    0x03910390, 0x03930392, 0x01040394, 0x43FA0000,
    0x02010000, 0x01740173, 0x01760175, 0x01780177,
    0xFFFF0179, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF,
    0x43C80000, 0x00000000, 0x017B017A, 0x017D017C,
    0x017F017E, 0xFFFF0180, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x03960395, 0x03980397, 0x039A0399,
    0x0003039B, 0x43C80000, 0x00010000, 0x01820181,
    0x01840183, 0x01860185, 0xFFFF0187, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0003FFFF, 0x42C80000, 0x00010000,
    0x01890188, 0x018B018A, 0x018D018C, 0xFFFF018E,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF, 0x42FA0000,
    0x00000000, 0x0190018F, 0x01920191, 0x01940193,
    0xFFFF0195, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0002FFFF,
    0x43660000, 0x00000000, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0000FFFF, 0x00000000, 0x00000000, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0000FFFF, 0x00000000, 0x00000000,
    0x01970196, 0x01990198, 0x019B019A, 0xFFFF019C,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0001FFFF, 0x43C80000,
    0x00000000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x0000FFFF,
    0x00000000, 0x00000000, 0x019E019D, 0x01A0019F,
    0x01A201A1, 0x028B01A3, 0x028D028C, 0x028F028E,
    0x02910290, 0x039D039C, 0x039F039E, 0x03A103A0,
    0x010303A2, 0x43FA0000, 0x02010000, 0x01A501A4,
    0x01A701A6, 0x01A901A8, 0x029201AA, 0x02940293,
    0x02960295, 0x02980297, 0x03A403A3, 0x03A603A5,
    0x03A803A7, 0x020403A9, 0x43FA0000, 0x02010000,
    0x01AC01AB, 0x01AE01AD, 0x01B001AF, 0xFFFF01B1,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0002FFFF, 0x42D60000,
    0x00010000, 0x01B301B2, 0x01B501B4, 0x01B701B6,
    0x029901B8, 0x029B029A, 0x029D029C, 0x029F029E,
    0x03AB03AA, 0x03AD03AC, 0x03AF03AE, 0x010303B0,
    0x43C80000, 0x02010000, 0x01BA01B9, 0x01BC01BB,
    0x01BE01BD, 0xFFFF01BF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x03B203B1, 0x03B403B3, 0x03B603B5,
    0x000203B7, 0x42DC0000, 0x00010000, 0x01C101C0,
    0x01C301C2, 0x01C501C4, 0xFFFF01C6, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x0002FFFF, 0x43020000, 0x00010000,
    0x01C801C7, 0x01CA01C9, 0x01CC01CB, 0x02A001CD,
    0x02A202A1, 0x02A402A3, 0x02A602A5, 0x03B903B8,
    0x03BB03BA, 0x03BD03BC, 0x010303BE, 0x43FA0000,
    0x02010000, 0x01CF01CE, 0x01D101D0, 0x01D301D2,
    0xFFFF01D4, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x03C003BF, 0x03C203C1, 0x03C403C3, 0x000303C5,
    0x43DA8000, 0x02010000, 0x01D601D5, 0x01D801D7,
    0x01DA01D9, 0xFFFF01DB, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x03C703C6, 0x03C903C8, 0x03CB03CA,
    0x000403CC, 0x43A68000, 0x02010000, 0x01DD01DC,
    0x01DF01DE, 0x01E101E0, 0xFFFF01E2, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x03CE03CD, 0x03D003CF,
    0x03D203D1, 0x000303D3, 0x43700000, 0x04010000,
    0x01E401E3, 0x01E601E5, 0x01E801E7, 0xFFFF01E9,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0003FFFF, 0x43700000,
    0x04010000, 0x01EB01EA, 0x01ED01EC, 0x01EF01EE,
    0xFFFF01F0, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0x03D503D4, 0x03D703D6, 0x03D903D8, 0x000303DA,
    0x43C80000, 0x00010000, 0x01F201F1, 0x01F401F3,
    0x01F601F5, 0xFFFF01F7, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0x03DC03DB, 0x03DE03DD, 0x03E003DF,
    0x000303E1, 0x43C80000, 0x00010000, 0x01F901F8,
    0x01FB01FA, 0x01FD01FC, 0x02A701FE, 0x02A902A8,
    0x02AB02AA, 0x02AD02AC, 0x03E303E2, 0x03E503E4,
    0x03E703E6, 0x020403E8, 0x43FA0000, 0x02010000,
    0x020001FF, 0x02020201, 0x02040203, 0xFFFF0205,
    0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF,
    0xFFFFFFFF, 0xFFFFFFFF, 0x0003FFFF, 0x43700000,
    0x04010000, 0x00000000,
};

u16 D_09CDA1C8_game_sub[12] = {
    25, 0x221, 2, 55, 0x20E, 1, 20, 0x111, 1,
    0xFFFF,
};

u16 D_09CDA1E0_game_sub[8] = {
    65, 0x20E, 1, 35, 0x208, 1,
    0xFFFF,
};

u16 D_09CDA1F0_game_sub[8] = {
    83, 0x21F, 1, 17, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDA200_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA208_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA210_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA218_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA220_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA228_game_sub[16] = {
    36, 0x181, 1, 24, 0x10A, 1, 30, 0x11A, 1, 10, 0x111, 1,
    0xFFFF,
};

u16 D_09CDA248_game_sub[8] = {
    75, 0x17E, 1, 25, 0x17E, 3,
    0xFFFF,
};

u16 D_09CDA258_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA260_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA268_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA270_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA278_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA280_game_sub[12] = {
    50, 0x11A, 2, 40, 0x11B, 1, 10, 0x1D4, 1,
    0xFFFF,
};

u16 D_09CDA298_game_sub[4] = {
    100, 0x1E2, 1,
    0xFFFF,
};

u16 D_09CDA2A0_game_sub[12] = {
    25, 0x221, 2, 55, 0x22A, 1, 20, 0x111, 1,
    0xFFFF,
};

u16 D_09CDA2B8_game_sub[8] = {
    65, 0x224, 1, 35, 0x22A, 1,
    0xFFFF,
};

u16 D_09CDA2C8_game_sub[8] = {
    83, 0x21F, 1, 17, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDA2D8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA2E0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA2E8_game_sub[16] = {
    25, 0x242, 1, 30, 0x118, 1, 30, 0x11A, 1, 15, 0x114, 1,
    0xFFFF,
};

u16 D_09CDA308_game_sub[4] = {
    100, 0x118, 1,
    0xFFFF,
};

u16 D_09CDA310_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA318_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA320_game_sub[12] = {
    20, 0x191, 1, 46, 0x10B, 1, 34, 0x117, 1,
    0xFFFF,
};

u16 D_09CDA338_game_sub[8] = {
    29, 0x0D7, 1, 71, 0x0C8, 5,
    0xFFFF,
};

u16 D_09CDA348_game_sub[12] = {
    15, 0x1D6, 2, 25, 0x11B, 1, 60, 0x12A, 3,
    0xFFFF,
};

u16 D_09CDA360_game_sub[4] = {
    100, 0x1D6, 1,
    0xFFFF,
};

u16 D_09CDA368_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA370_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA378_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA380_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA388_game_sub[12] = {
    45, 0x161, 1, 35, 0x10A, 1, 20, 0x15C, 2,
    0xFFFF,
};

u16 D_09CDA3A0_game_sub[12] = {
    45, 0x16A, 1, 35, 0x10E, 1, 20, 0x165, 2,
    0xFFFF,
};

u16 D_09CDA3B8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3C0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3C8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3D0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3D8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3E0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3E8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3F0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA3F8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA400_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA408_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA410_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA418_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA420_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA428_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA430_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA438_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA440_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA448_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA450_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA458_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA460_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA468_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA470_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA478_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA480_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA488_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA490_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA498_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA4A0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA4A8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA4B0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA4B8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA4C0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA4C8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA4D0_game_sub[12] = {
    57, 0x1EF, 1, 31, 0x1EE, 3, 12, 0x1AB, 3,
    0xFFFF,
};

u16 D_09CDA4E8_game_sub[16] = {
    40, 0x1EF, 1, 12, 0x119, 2, 28, 0x11A, 1, 20, 0x127, 1,
    0xFFFF,
};

u16 D_09CDA508_game_sub[8] = {
    50, 0x1AB, 1, 50, 0x1EE, 3,
    0xFFFF,
};

u16 D_09CDA518_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA520_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA528_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA530_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA538_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA540_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA548_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA550_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA558_game_sub[12] = {
    30, 0x1B0, 1, 50, 0x1AB, 1, 20, 0x126, 4,
    0xFFFF,
};

u16 D_09CDA570_game_sub[8] = {
    75, 0x127, 2, 25, 0x124, 2,
    0xFFFF,
};

u16 D_09CDA580_game_sub[4] = {
    100, 0x1B0, 1,
    0xFFFF,
};

u16 D_09CDA588_game_sub[12] = {
    30, 0x1BC, 1, 50, 0x1AB, 1, 20, 0x126, 4,
    0xFFFF,
};

u16 D_09CDA5A0_game_sub[4] = {
    100, 0x1BC, 1,
    0xFFFF,
};

u16 D_09CDA5A8_game_sub[8] = {
    50, 0x1AB, 2, 50, 0x126, 2,
    0xFFFF,
};

u16 D_09CDA5B8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5C0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5C8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5D0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5D8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5E0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5E8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5F0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA5F8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA600_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA608_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA610_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA618_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA620_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA628_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA630_game_sub[12] = {
    57, 0x1F8, 1, 31, 0x1F7, 3, 12, 0x1AB, 3,
    0xFFFF,
};

u16 D_09CDA648_game_sub[12] = {
    40, 0x1F8, 1, 40, 0x11A, 2, 20, 0x11B, 1,
    0xFFFF,
};

u16 D_09CDA660_game_sub[8] = {
    50, 0x1F8, 1, 50, 0x11A, 2,
    0xFFFF,
};

u16 D_09CDA670_game_sub[8] = {
    40, 0x1F8, 1, 60, 0x127, 2,
    0xFFFF,
};

u16 D_09CDA680_game_sub[8] = {
    50, 0x1AB, 1, 50, 0x1F7, 3,
    0xFFFF,
};

u16 D_09CDA690_game_sub[8] = {
    68, 0x145, 1, 32, 0x126, 2,
    0xFFFF,
};

u16 D_09CDA6A0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA6A8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA6B0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA6B8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA6C0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA6C8_game_sub[8] = {
    70, 0x255, 1, 30, 0x251, 1,
    0xFFFF,
};

u16 D_09CDA6D8_game_sub[4] = {
    100, 0x25A, 1,
    0xFFFF,
};

u16 D_09CDA6E0_game_sub[4] = {
    100, 0x255, 1,
    0xFFFF,
};

u16 D_09CDA6E8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA6F0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA6F8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA700_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA708_game_sub[12] = {
    45, 0x158, 1, 35, 0x10A, 1, 20, 0x154, 2,
    0xFFFF,
};

u16 D_09CDA720_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA728_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA730_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA738_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA740_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA748_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA750_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA758_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA760_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA768_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA770_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA778_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA780_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA788_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA790_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA798_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA7A0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA7A8_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA7B0_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA7B8_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA7C0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA7C8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA7D0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA7D8_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA7E0_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA7E8_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDA7F0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA7F8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA800_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA808_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA810_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA818_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDA820_game_sub[16] = {
    36, 0x20E, 1, 52, 0x208, 2, 10, 0x222, 1, 2, 0x20B, 1,
    0xFFFF,
};

u16 D_09CDA840_game_sub[12] = {
    71, 0x20E, 1, 25, 0x208, 1, 4, 0x20B, 1,
    0xFFFF,
};

u16 D_09CDA858_game_sub[8] = {
    75, 0x21F, 1, 25, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDA868_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA870_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA878_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA880_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA888_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDA890_game_sub[16] = {
    33, 0x181, 1, 24, 0x10A, 2, 20, 0x11A, 2, 3, 0x187, 1,
    20, 0x111, 1,
    0xFFFF,
};

u16 D_09CDA8B0_game_sub[8] = {
    50, 0x184, 1, 50, 0x17E, 3,
    0xFFFF,
};

u16 D_09CDA8C0_game_sub[4] = {
    100, 0x2B4, 1,
    0xFFFF,
};

u16 D_09CDA8C8_game_sub[20] = {
    7, 0x334, 1, 7, 0x335, 1, 7, 0x336, 1, 7, 0x337, 1,
    7, 0x333, 1, 65, 0x2BA, 1,
    0xFFFF,
};

u16 D_09CDA8F0_game_sub[20] = {
    5, 0x334, 1, 5, 0x335, 1, 5, 0x336, 1, 5, 0x337, 1,
    5, 0x333, 1, 75, 0x2BA, 1,
    0xFFFF,
};

u16 D_09CDA918_game_sub[8] = {
    42, 0x2BA, 1, 58, 0x2B5, 1,
    0xFFFF,
};

u16 D_09CDA928_game_sub[8] = {
    42, 0x2BA, 1, 58, 0x2B5, 1,
    0xFFFF,
};

u16 D_09CDA938_game_sub[12] = {
    65, 0x1E4, 1, 25, 0x11B, 1, 10, 0x1D4, 1,
    0xFFFF,
};

u16 D_09CDA950_game_sub[4] = {
    100, 0x1E4, 1,
    0xFFFF,
};

u16 D_09CDA958_game_sub[16] = {
    52, 0x22A, 1, 33, 0x22F, 1, 2, 0x227, 1, 8, 0x230, 1,
    5, 0x22D, 1,
    0xFFFF,
};

u16 D_09CDA978_game_sub[12] = {
    65, 0x224, 1, 31, 0x22A, 1, 4, 0x227, 1,
    0xFFFF,
};

u16 D_09CDA990_game_sub[8] = {
    83, 0x21F, 1, 17, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDA9A0_game_sub[16] = {
    11, 0x280, 1, 40, 0x27D, 1, 10, 0x283, 1, 39, 0x285, 3,
    0xFFFF,
};

u16 D_09CDA9C0_game_sub[8] = {
    92, 0x27A, 1, 8, 0x27B, 1,
    0xFFFF,
};

u16 D_09CDA9D0_game_sub[16] = {
    32, 0x242, 1, 40, 0x118, 2, 20, 0x114, 2, 8, 0x245, 1,
    0xFFFF,
};

u16 D_09CDA9F0_game_sub[8] = {
    92, 0x118, 1, 8, 0x245, 1,
    0xFFFF,
};

u16 D_09CDAA00_game_sub[16] = {
    32, 0x26F, 1, 21, 0x10F, 1, 41, 0x111, 2, 6, 0x0D2, 1,
    0xFFFF,
};

u16 D_09CDAA20_game_sub[8] = {
    90, 0x26F, 1, 10, 0x10F, 2,
    0xFFFF,
};

u16 D_09CDAA30_game_sub[12] = {
    20, 0x191, 1, 46, 0x10B, 2, 34, 0x117, 2,
    0xFFFF,
};

u16 D_09CDAA48_game_sub[12] = {
    29, 0x0D7, 1, 66, 0x0CA, 2, 5, 0x194, 1,
    0xFFFF,
};

u16 D_09CDAA60_game_sub[16] = {
    39, 0x1D6, 2, 18, 0x1D9, 1, 33, 0x12A, 3, 10, 0x203, 1,
    0xFFFF,
};

u16 D_09CDAA80_game_sub[8] = {
    92, 0x1D9, 1, 8, 0x1D6, 1,
    0xFFFF,
};

u16 D_09CDAA90_game_sub[12] = {
    59, 0x0CC, 2, 5, 0x24E, 1, 36, 0x24B, 1,
    0xFFFF,
};

u16 D_09CDAAA8_game_sub[8] = {
    55, 0x0CC, 1, 45, 0x10B, 1,
    0xFFFF,
};

u16 D_09CDAAB8_game_sub[12] = {
    67, 0x29F, 1, 29, 0x2A1, 1, 4, 0x2A3, 1,
    0xFFFF,
};

u16 D_09CDAAD0_game_sub[4] = {
    100, 0x29D, 1,
    0xFFFF,
};

u16 D_09CDAAD8_game_sub[12] = {
    56, 0x161, 1, 39, 0x10A, 2, 5, 0x164, 1,
    0xFFFF,
};

u16 D_09CDAAF0_game_sub[12] = {
    56, 0x16A, 1, 39, 0x10E, 2, 5, 0x16C, 1,
    0xFFFF,
};

u16 D_09CDAB08_game_sub[12] = {
    56, 0x172, 1, 39, 0x10B, 2, 5, 0x173, 1,
    0xFFFF,
};

u16 D_09CDAB20_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAB28_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAB30_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAB38_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAB40_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAB48_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAB50_game_sub[16] = {
    36, 0x217, 1, 50, 0x214, 2, 10, 0x222, 1, 4, 0x20B, 1,
    0xFFFF,
};

u16 D_09CDAB70_game_sub[12] = {
    73, 0x217, 1, 25, 0x214, 1, 2, 0x20B, 1,
    0xFFFF,
};

u16 D_09CDAB88_game_sub[8] = {
    75, 0x21F, 1, 25, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDAB98_game_sub[16] = {
    36, 0x18E, 1, 24, 0x10A, 2, 27, 0x11A, 2, 3, 0x187, 1,
    10, 0x111, 1,
    0xFFFF,
};

u16 D_09CDABB8_game_sub[8] = {
    50, 0x184, 1, 50, 0x18B, 3,
    0xFFFF,
};

u16 D_09CDABC8_game_sub[12] = {
    20, 0x196, 1, 46, 0x10B, 2, 34, 0x117, 2,
    0xFFFF,
};

u16 D_09CDABE0_game_sub[12] = {
    29, 0x0D7, 1, 66, 0x0CA, 2, 5, 0x194, 1,
    0xFFFF,
};

u16 D_09CDABF8_game_sub[12] = {
    90, 0x19C, 2, 5, 0x1A1, 1, 5, 0x19F, 1,
    0xFFFF,
};

u16 D_09CDAC10_game_sub[8] = {
    80, 0x1A1, 1, 20, 0x199, 3,
    0xFFFF,
};

u16 D_09CDAC20_game_sub[8] = {
    80, 0x19F, 1, 20, 0x199, 3,
    0xFFFF,
};

u16 D_09CDAC30_game_sub[8] = {
    80, 0x1A7, 2, 20, 0x19C, 4,
    0xFFFF,
};

u16 D_09CDAC40_game_sub[8] = {
    80, 0x1A3, 1, 20, 0x19C, 2,
    0xFFFF,
};

u16 D_09CDAC50_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAC58_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAC60_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAC68_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAC70_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAC78_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAC80_game_sub[16] = {
    11, 0x28B, 1, 40, 0x288, 1, 10, 0x28E, 1, 39, 0x285, 3,
    0xFFFF,
};

u16 D_09CDACA0_game_sub[12] = {
    16, 0x27A, 2, 69, 0x286, 1, 15, 0x27B, 1,
    0xFFFF,
};

u16 D_09CDACB8_game_sub[12] = {
    67, 0x2A6, 1, 29, 0x2A8, 1, 4, 0x2A3, 1,
    0xFFFF,
};

u16 D_09CDACD0_game_sub[4] = {
    100, 0x2A4, 1,
    0xFFFF,
};

u16 D_09CDACD8_game_sub[16] = {
    32, 0x248, 1, 40, 0x118, 2, 20, 0x114, 2, 8, 0x245, 1,
    0xFFFF,
};

u16 D_09CDACF8_game_sub[8] = {
    92, 0x118, 1, 8, 0x245, 1,
    0xFFFF,
};

u16 D_09CDAD08_game_sub[16] = {
    39, 0x1DC, 2, 18, 0x1DF, 1, 35, 0x1D4, 3, 8, 0x203, 1,
    0xFFFF,
};

u16 D_09CDAD28_game_sub[8] = {
    92, 0x1DF, 1, 8, 0x1DC, 2,
    0xFFFF,
};

u16 D_09CDAD38_game_sub[16] = {
    32, 0x275, 1, 20, 0x10F, 1, 41, 0x111, 3, 7, 0x0D2, 1,
    0xFFFF,
};

u16 D_09CDAD58_game_sub[8] = {
    90, 0x275, 1, 10, 0x10F, 2,
    0xFFFF,
};

u16 D_09CDAD68_game_sub[12] = {
    35, 0x1EF, 1, 20, 0x0C6, 2, 45, 0x1F2, 1,
    0xFFFF,
};

u16 D_09CDAD80_game_sub[16] = {
    25, 0x1EF, 1, 5, 0x1ED, 1, 50, 0x29D, 1, 20, 0x127, 1,
    0xFFFF,
};

u16 D_09CDADA0_game_sub[4] = {
    100, 0x1F2, 1,
    0xFFFF,
};

u16 D_09CDADA8_game_sub[16] = {
    52, 0x235, 1, 33, 0x22F, 1, 1, 0x227, 1, 9, 0x23A, 1,
    5, 0x238, 1,
    0xFFFF,
};

u16 D_09CDADC8_game_sub[12] = {
    65, 0x232, 1, 34, 0x235, 1, 1, 0x227, 1,
    0xFFFF,
};

u16 D_09CDADE0_game_sub[8] = {
    75, 0x21F, 1, 25, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDADF0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDADF8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAE00_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAE08_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAE10_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAE18_game_sub[16] = {
    35, 0x1B0, 1, 40, 0x1B3, 1, 10, 0x1B5, 1, 15, 0x127, 2,
    0xFFFF,
};

u16 D_09CDAE38_game_sub[4] = {
    100, 0x1AD, 1,
    0xFFFF,
};

u16 D_09CDAE40_game_sub[8] = {
    35, 0x1B0, 1, 65, 0x1B5, 1,
    0xFFFF,
};

u16 D_09CDAE50_game_sub[12] = {
    40, 0x1BC, 1, 40, 0x1C3, 1, 20, 0x126, 4,
    0xFFFF,
};

u16 D_09CDAE68_game_sub[8] = {
    60, 0x1BC, 1, 40, 0x1BF, 1,
    0xFFFF,
};

u16 D_09CDAE78_game_sub[8] = {
    92, 0x1C0, 1, 8, 0x1AB, 2,
    0xFFFF,
};

u16 D_09CDAE88_game_sub[16] = {
    44, 0x1CC, 1, 28, 0x1CA, 1, 16, 0x1CE, 1, 12, 0x1D2, 1,
    0xFFFF,
};

u16 D_09CDAEA8_game_sub[4] = {
    100, 0x1C8, 1,
    0xFFFF,
};

u16 D_09CDAEB0_game_sub[8] = {
    91, 0x1D0, 1, 9, 0x1D2, 1,
    0xFFFF,
};

u16 D_09CDAEC0_game_sub[8] = {
    95, 0x2D2, 1, 5, 0x2ED, 1,
    0xFFFF,
};

u16 D_09CDAED0_game_sub[12] = {
    67, 0x2D0, 1, 18, 0x2CD, 1, 15, 0x2D6, 2,
    0xFFFF,
};

u16 D_09CDAEE8_game_sub[12] = {
    50, 0x11F, 2, 35, 0x2BA, 1, 15, 0x2B4, 1,
    0xFFFF,
};

u16 D_09CDAF00_game_sub[8] = {
    7, 0x2C7, 1, 93, 0x2C8, 1,
    0xFFFF,
};

u16 D_09CDAF10_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDAF18_game_sub[8] = {
    90, 0x2DC, 1, 10, 0x0CD, 1,
    0xFFFF,
};

u16 D_09CDAF28_game_sub[8] = {
    95, 0x2D2, 1, 5, 0x2ED, 1,
    0xFFFF,
};

u16 D_09CDAF38_game_sub[12] = {
    67, 0x2D0, 1, 18, 0x2CD, 1, 15, 0x2D6, 2,
    0xFFFF,
};

u16 D_09CDAF50_game_sub[4] = {
    100, 0x2F2, 1,
    0xFFFF,
};

u16 D_09CDAF58_game_sub[8] = {
    72, 0x2EA, 1, 28, 0x2E8, 1,
    0xFFFF,
};

u16 D_09CDAF68_game_sub[4] = {
    100, 0x2FA, 1,
    0xFFFF,
};

u16 D_09CDAF70_game_sub[8] = {
    77, 0x2EA, 1, 23, 0x2E8, 1,
    0xFFFF,
};

u16 D_09CDAF80_game_sub[12] = {
    30, 0x1F8, 2, 46, 0x1FB, 1, 24, 0x1FD, 1,
    0xFFFF,
};

u16 D_09CDAF98_game_sub[12] = {
    22, 0x1F8, 1, 8, 0x1ED, 1, 70, 0x273, 1,
    0xFFFF,
};

u16 D_09CDAFB0_game_sub[8] = {
    50, 0x1F8, 1, 50, 0x1ED, 1,
    0xFFFF,
};

u16 D_09CDAFC0_game_sub[8] = {
    3, 0x1F8, 1, 97, 0x1ED, 1,
    0xFFFF,
};

u16 D_09CDAFD0_game_sub[8] = {
    82, 0x1FE, 1, 18, 0x1FD, 1,
    0xFFFF,
};

u16 D_09CDAFE0_game_sub[16] = {
    60, 0x145, 1, 10, 0x143, 1, 5, 0x144, 1, 25, 0x127, 2,
    0xFFFF,
};

u16 D_09CDB000_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB008_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB010_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB018_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB020_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB028_game_sub[16] = {
    35, 0x255, 1, 30, 0x25D, 2, 20, 0x251, 2, 10, 0x258, 1,
    5, 0x260, 1,
    0xFFFF,
};

u16 D_09CDB048_game_sub[8] = {
    80, 0x25A, 2, 20, 0x25A, 1,
    0xFFFF,
};

u16 D_09CDB058_game_sub[12] = {
    50, 0x25D, 2, 8, 0x260, 1, 42, 0x255, 1,
    0xFFFF,
};

u16 D_09CDB070_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB078_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB080_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB088_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB090_game_sub[12] = {
    51, 0x158, 1, 39, 0x10A, 2, 10, 0x15B, 1,
    0xFFFF,
};

u16 D_09CDB0A8_game_sub[12] = {
    90, 0x19C, 2, 5, 0x1A1, 1, 5, 0x19F, 1,
    0xFFFF,
};

u16 D_09CDB0C0_game_sub[8] = {
    80, 0x1A1, 1, 20, 0x199, 3,
    0xFFFF,
};

u16 D_09CDB0D0_game_sub[8] = {
    80, 0x19F, 1, 20, 0x199, 3,
    0xFFFF,
};

u16 D_09CDB0E0_game_sub[8] = {
    80, 0x1A7, 2, 20, 0x19C, 4,
    0xFFFF,
};

u16 D_09CDB0F0_game_sub[8] = {
    80, 0x1A3, 1, 20, 0x19C, 2,
    0xFFFF,
};

u16 D_09CDB100_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB108_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB110_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB118_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB120_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB128_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB130_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB138_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB140_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB148_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB150_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB158_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB160_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB168_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB170_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB178_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB180_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB188_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB190_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB198_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB1A0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB1A8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB1B0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB1B8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB1C0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDB1C8_game_sub[16] = {
    44, 0x1CC, 1, 28, 0x1CA, 1, 16, 0x1CE, 1, 12, 0x1D2, 1,
    0xFFFF,
};

u16 D_09CDB1E8_game_sub[4] = {
    100, 0x1C8, 1,
    0xFFFF,
};

u16 D_09CDB1F0_game_sub[16] = {
    58, 0x20F, 1, 30, 0x209, 2, 3, 0x223, 1, 6, 0x20B, 1,
    3, 0x20C, 1,
    0xFFFF,
};

u16 D_09CDB210_game_sub[16] = {
    60, 0x209, 1, 30, 0x20F, 1, 6, 0x20B, 1, 4, 0x20C, 1,
    0xFFFF,
};

u16 D_09CDB230_game_sub[8] = {
    75, 0x21F, 2, 25, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDB240_game_sub[4] = {
    100, 0x30E, 1,
    0xFFFF,
};

u16 D_09CDB248_game_sub[4] = {
    100, 0x308, 1,
    0xFFFF,
};

u16 D_09CDB250_game_sub[4] = {
    100, 0x308, 1,
    0xFFFF,
};

u16 D_09CDB258_game_sub[4] = {
    100, 0x310, 1,
    0xFFFF,
};

u16 D_09CDB260_game_sub[8] = {
    15, 0x30C, 1, 85, 0x30A, 1,
    0xFFFF,
};

u16 D_09CDB270_game_sub[20] = {
    38, 0x182, 1, 17, 0x10A, 2, 27, 0x11C, 1, 3, 0x188, 1,
    5, 0x187, 1, 10, 0x112, 1,
    0xFFFF,
};

u16 D_09CDB298_game_sub[12] = {
    50, 0x184, 1, 25, 0x185, 1, 25, 0x17F, 3,
    0xFFFF,
};

u16 D_09CDB2B0_game_sub[8] = {
    97, 0x2B4, 1, 3, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDB2C0_game_sub[24] = {
    6, 0x339, 1, 7, 0x33A, 1, 5, 0x33B, 1, 7, 0x33C, 1,
    6, 0x338, 1, 24, 0x2BA, 1, 45, 0x2BB, 1,
    0xFFFF,
};

u16 D_09CDB2F0_game_sub[28] = {
    3, 0x339, 1, 4, 0x33A, 1, 5, 0x33B, 1, 3, 0x33C, 1,
    3, 0x338, 1, 24, 0x2BA, 1, 56, 0x2BB, 1, 2, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDB328_game_sub[16] = {
    6, 0x2BA, 1, 50, 0x2BB, 1, 42, 0x2B6, 1, 2, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDB348_game_sub[16] = {
    6, 0x2BA, 1, 50, 0x2BB, 1, 42, 0x2B6, 1, 2, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDB368_game_sub[16] = {
    45, 0x1E5, 1, 25, 0x1E7, 1, 15, 0x11C, 1, 5, 0x11D, 1,
    10, 0x1D4, 2,
    0xFFFF,
};

u16 D_09CDB388_game_sub[8] = {
    75, 0x1E5, 1, 25, 0x1E7, 1,
    0xFFFF,
};

u16 D_09CDB398_game_sub[16] = {
    60, 0x22B, 1, 24, 0x225, 2, 6, 0x227, 1, 2, 0x228, 1,
    8, 0x230, 2,
    0xFFFF,
};

u16 D_09CDB3B8_game_sub[16] = {
    60, 0x225, 1, 30, 0x22B, 1, 6, 0x227, 1, 4, 0x228, 1,
    0xFFFF,
};

u16 D_09CDB3D8_game_sub[8] = {
    80, 0x21F, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDB3E8_game_sub[16] = {
    11, 0x281, 1, 57, 0x27E, 1, 5, 0x283, 1, 27, 0x285, 3,
    0xFFFF,
};

u16 D_09CDB408_game_sub[8] = {
    80, 0x27A, 1, 20, 0x27B, 1,
    0xFFFF,
};

u16 D_09CDB418_game_sub[16] = {
    32, 0x243, 1, 40, 0x118, 2, 20, 0x115, 2, 8, 0x246, 1,
    0xFFFF,
};

u16 D_09CDB438_game_sub[12] = {
    77, 0x118, 1, 15, 0x245, 1, 8, 0x246, 1,
    0xFFFF,
};

u16 D_09CDB450_game_sub[16] = {
    32, 0x270, 1, 20, 0x10F, 1, 34, 0x112, 1, 8, 0x0D2, 1,
    6, 0x0D3, 1,
    0xFFFF,
};

u16 D_09CDB470_game_sub[12] = {
    33, 0x26F, 1, 57, 0x270, 1, 10, 0x10F, 2,
    0xFFFF,
};

u16 D_09CDB488_game_sub[16] = {
    10, 0x191, 1, 18, 0x192, 1, 42, 0x10C, 2, 30, 0x117, 2,
    0xFFFF,
};

u16 D_09CDB4A8_game_sub[16] = {
    68, 0x0CD, 1, 20, 0x0D7, 1, 7, 0x0D8, 1, 5, 0x194, 1,
    0xFFFF,
};

u16 D_09CDB4C8_game_sub[20] = {
    5, 0x1D6, 2, 27, 0x1D7, 1, 18, 0x1DA, 1, 30, 0x12A, 3,
    12, 0x203, 1, 8, 0x204, 1,
    0xFFFF,
};

u16 D_09CDB4F0_game_sub[12] = {
    5, 0x1D9, 1, 87, 0x1DA, 1, 8, 0x1D7, 1,
    0xFFFF,
};

u16 D_09CDB508_game_sub[16] = {
    35, 0x0CE, 1, 16, 0x0CD, 1, 5, 0x250, 1, 10, 0x24E, 1,
    34, 0x24C, 1,
    0xFFFF,
};

u16 D_09CDB528_game_sub[12] = {
    25, 0x0CE, 1, 30, 0x0CD, 1, 45, 0x10C, 1,
    0xFFFF,
};

u16 D_09CDB540_game_sub[12] = {
    65, 0x2A0, 1, 29, 0x2A2, 1, 6, 0x2A3, 1,
    0xFFFF,
};

u16 D_09CDB558_game_sub[8] = {
    40, 0x29D, 1, 60, 0x29E, 1,
    0xFFFF,
};

u16 D_09CDB568_game_sub[12] = {
    40, 0x160, 2, 36, 0x10A, 2, 24, 0x15E, 2,
    0xFFFF,
};

u16 D_09CDB580_game_sub[12] = {
    40, 0x169, 2, 36, 0x10E, 2, 24, 0x167, 2,
    0xFFFF,
};

u16 D_09CDB598_game_sub[12] = {
    40, 0x171, 2, 36, 0x10C, 2, 24, 0x16F, 2,
    0xFFFF,
};

u16 D_09CDB5B0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDB5B8_game_sub[4] = {
    100, 0x318, 1,
    0xFFFF,
};

u16 D_09CDB5C0_game_sub[4] = {
    100, 0x308, 1,
    0xFFFF,
};

u16 D_09CDB5C8_game_sub[4] = {
    100, 0x312, 1,
    0xFFFF,
};

u16 D_09CDB5D0_game_sub[4] = {
    100, 0x319, 1,
    0xFFFF,
};

u16 D_09CDB5D8_game_sub[8] = {
    15, 0x316, 1, 85, 0x314, 1,
    0xFFFF,
};

u16 D_09CDB5E8_game_sub[16] = {
    52, 0x218, 1, 24, 0x215, 2, 8, 0x212, 1, 15, 0x222, 2,
    1, 0x20C, 1,
    0xFFFF,
};

u16 D_09CDB608_game_sub[16] = {
    60, 0x215, 1, 32, 0x218, 1, 6, 0x20B, 1, 2, 0x20C, 1,
    0xFFFF,
};

u16 D_09CDB628_game_sub[8] = {
    75, 0x21F, 2, 25, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDB638_game_sub[20] = {
    38, 0x18F, 1, 17, 0x10A, 2, 27, 0x11C, 1, 3, 0x188, 1,
    5, 0x187, 1, 10, 0x112, 1,
    0xFFFF,
};

u16 D_09CDB660_game_sub[12] = {
    50, 0x184, 1, 25, 0x185, 1, 25, 0x18C, 3,
    0xFFFF,
};

u16 D_09CDB678_game_sub[16] = {
    10, 0x196, 1, 18, 0x197, 1, 42, 0x10C, 2, 30, 0x117, 2,
    0xFFFF,
};

u16 D_09CDB698_game_sub[16] = {
    68, 0x0CD, 1, 20, 0x0D7, 1, 7, 0x0D8, 1, 5, 0x194, 1,
    0xFFFF,
};

u16 D_09CDB6B8_game_sub[12] = {
    90, 0x19D, 2, 5, 0x1A2, 1, 5, 0x1A0, 1,
    0xFFFF,
};

u16 D_09CDB6D0_game_sub[12] = {
    70, 0x1A2, 1, 15, 0x1A1, 1, 15, 0x19A, 3,
    0xFFFF,
};

u16 D_09CDB6E8_game_sub[12] = {
    75, 0x1A0, 1, 10, 0x19F, 2, 15, 0x19A, 3,
    0xFFFF,
};

u16 D_09CDB700_game_sub[12] = {
    70, 0x1A7, 3, 10, 0x19C, 5, 20, 0x19D, 3,
    0xFFFF,
};

u16 D_09CDB718_game_sub[12] = {
    50, 0x1A3, 1, 35, 0x1A3, 2, 15, 0x19D, 2,
    0xFFFF,
};

u16 D_09CDB730_game_sub[16] = {
    48, 0x23D, 1, 30, 0x23B, 2, 5, 0x23F, 1, 7, 0x228, 1,
    10, 0x241, 1,
    0xFFFF,
};

u16 D_09CDB750_game_sub[16] = {
    60, 0x23B, 1, 30, 0x23D, 1, 6, 0x227, 1, 4, 0x228, 1,
    0xFFFF,
};

u16 D_09CDB770_game_sub[8] = {
    80, 0x21F, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDB780_game_sub[16] = {
    48, 0x21C, 1, 30, 0x21A, 2, 8, 0x222, 3, 7, 0x223, 2,
    7, 0x20C, 1,
    0xFFFF,
};

u16 D_09CDB7A0_game_sub[16] = {
    60, 0x21A, 1, 30, 0x21C, 1, 6, 0x20B, 1, 4, 0x20C, 1,
    0xFFFF,
};

u16 D_09CDB7C0_game_sub[8] = {
    75, 0x21F, 2, 25, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDB7D0_game_sub[16] = {
    11, 0x28C, 1, 57, 0x289, 1, 5, 0x28E, 1, 27, 0x285, 3,
    0xFFFF,
};

u16 D_09CDB7F0_game_sub[12] = {
    32, 0x27B, 2, 50, 0x286, 1, 18, 0x27B, 1,
    0xFFFF,
};

u16 D_09CDB808_game_sub[12] = {
    65, 0x2A7, 1, 29, 0x2A9, 1, 6, 0x2A3, 1,
    0xFFFF,
};

u16 D_09CDB820_game_sub[8] = {
    40, 0x2A4, 1, 60, 0x2A5, 1,
    0xFFFF,
};

u16 D_09CDB830_game_sub[16] = {
    32, 0x249, 1, 40, 0x118, 2, 20, 0x115, 2, 8, 0x246, 1,
    0xFFFF,
};

u16 D_09CDB850_game_sub[12] = {
    77, 0x118, 1, 15, 0x245, 1, 8, 0x246, 1,
    0xFFFF,
};

u16 D_09CDB868_game_sub[20] = {
    5, 0x1DC, 2, 27, 0x1DD, 1, 18, 0x1E0, 1, 30, 0x12A, 3,
    12, 0x203, 1, 8, 0x204, 1,
    0xFFFF,
};

u16 D_09CDB890_game_sub[12] = {
    5, 0x1DF, 1, 87, 0x1E0, 1, 8, 0x1DD, 1,
    0xFFFF,
};

u16 D_09CDB8A8_game_sub[16] = {
    32, 0x276, 1, 20, 0x10F, 1, 34, 0x112, 1, 8, 0x0D2, 1,
    6, 0x0D3, 1,
    0xFFFF,
};

u16 D_09CDB8C8_game_sub[12] = {
    35, 0x275, 1, 57, 0x276, 1, 8, 0x0D3, 1,
    0xFFFF,
};

u16 D_09CDB8E0_game_sub[12] = {
    35, 0x1F0, 1, 20, 0x0C6, 2, 45, 0x1F3, 1,
    0xFFFF,
};

u16 D_09CDB8F8_game_sub[16] = {
    25, 0x1F0, 1, 5, 0x1ED, 1, 50, 0x29D, 1, 15, 0x11D, 1,
    5, 0x2A3, 1,
    0xFFFF,
};

u16 D_09CDB918_game_sub[16] = {
    58, 0x1F3, 1, 20, 0x1F3, 2, 12, 0x1F2, 2, 10, 0x1F0, 1,
    0xFFFF,
};

u16 D_09CDB938_game_sub[16] = {
    60, 0x236, 1, 24, 0x233, 2, 6, 0x222, 2, 2, 0x228, 1,
    8, 0x23A, 2,
    0xFFFF,
};

u16 D_09CDB958_game_sub[16] = {
    60, 0x233, 1, 32, 0x236, 1, 6, 0x227, 1, 2, 0x228, 1,
    0xFFFF,
};

u16 D_09CDB978_game_sub[8] = {
    80, 0x21F, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDB988_game_sub[8] = {
    97, 0x2BD, 1, 3, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDB998_game_sub[24] = {
    5, 0x339, 1, 6, 0x33A, 1, 3, 0x33B, 1, 5, 0x33C, 1,
    6, 0x338, 1, 18, 0x2BE, 1, 57, 0x2BB, 1,
    0xFFFF,
};

u16 D_09CDB9C8_game_sub[28] = {
    6, 0x339, 1, 4, 0x33A, 1, 5, 0x33B, 1, 3, 0x33C, 1,
    7, 0x338, 1, 25, 0x2BE, 1, 48, 0x2BB, 1, 2, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDBA00_game_sub[12] = {
    57, 0x2BE, 1, 41, 0x2B6, 2, 2, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDBA18_game_sub[12] = {
    57, 0x2BE, 1, 41, 0x2B6, 2, 2, 0x2B8, 1,
    0xFFFF,
};

u16 D_09CDBA30_game_sub[16] = {
    40, 0x1B1, 1, 30, 0x1B3, 2, 5, 0x1B5, 1, 25, 0x128, 4,
    0xFFFF,
};

u16 D_09CDBA50_game_sub[12] = {
    60, 0x1AE, 1, 20, 0x1AE, 2, 20, 0x1AD, 2,
    0xFFFF,
};

u16 D_09CDBA68_game_sub[8] = {
    35, 0x1B1, 1, 65, 0x1B5, 1,
    0xFFFF,
};

u16 D_09CDBA78_game_sub[12] = {
    40, 0x1BD, 1, 35, 0x1C3, 2, 25, 0x128, 4,
    0xFFFF,
};

u16 D_09CDBA90_game_sub[8] = {
    50, 0x1BD, 1, 50, 0x1BF, 1,
    0xFFFF,
};

u16 D_09CDBAA0_game_sub[8] = {
    20, 0x1C0, 2, 80, 0x1C1, 1,
    0xFFFF,
};

u16 D_09CDBAB0_game_sub[16] = {
    44, 0x1CC, 1, 28, 0x1CA, 1, 16, 0x1CE, 1, 12, 0x1D2, 1,
    0xFFFF,
};

u16 D_09CDBAD0_game_sub[4] = {
    100, 0x1C8, 1,
    0xFFFF,
};

u16 D_09CDBAD8_game_sub[8] = {
    91, 0x1D0, 1, 9, 0x1D2, 1,
    0xFFFF,
};

u16 D_09CDBAE8_game_sub[12] = {
    88, 0x2D2, 1, 8, 0x2ED, 1, 4, 0x2D8, 1,
    0xFFFF,
};

u16 D_09CDBB00_game_sub[16] = {
    30, 0x2D0, 1, 20, 0x2D0, 2, 22, 0x2CE, 1, 25, 0x2D7, 1,
    3, 0x2D8, 1,
    0xFFFF,
};

u16 D_09CDBB20_game_sub[12] = {
    35, 0x11F, 2, 40, 0x2BB, 1, 25, 0x2B4, 1,
    0xFFFF,
};

u16 D_09CDBB38_game_sub[12] = {
    7, 0x2C7, 1, 53, 0x2C8, 1, 40, 0x2C8, 2,
    0xFFFF,
};

u16 D_09CDBB50_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBB58_game_sub[12] = {
    20, 0x2DC, 1, 70, 0x2DD, 1, 10, 0x0D0, 1,
    0xFFFF,
};

u16 D_09CDBB70_game_sub[12] = {
    88, 0x2D2, 1, 8, 0x2ED, 1, 4, 0x2D8, 1,
    0xFFFF,
};

u16 D_09CDBB88_game_sub[16] = {
    30, 0x2D0, 1, 20, 0x2D0, 2, 22, 0x2CE, 1, 25, 0x2D7, 1,
    3, 0x2D8, 1,
    0xFFFF,
};

u16 D_09CDBBA8_game_sub[8] = {
    80, 0x2F3, 1, 20, 0x2F2, 1,
    0xFFFF,
};

u16 D_09CDBBB8_game_sub[16] = {
    20, 0x2EA, 1, 10, 0x2EA, 2, 50, 0x2EB, 1, 20, 0x2E8, 1,
    0xFFFF,
};

u16 D_09CDBBD8_game_sub[8] = {
    80, 0x2FB, 1, 20, 0x2FA, 1,
    0xFFFF,
};

u16 D_09CDBBE8_game_sub[16] = {
    20, 0x2EA, 1, 10, 0x2EA, 2, 50, 0x2EB, 1, 20, 0x2E8, 1,
    0xFFFF,
};

u16 D_09CDBC08_game_sub[12] = {
    60, 0x1F9, 2, 22, 0x1FB, 1, 18, 0x1FD, 1,
    0xFFFF,
};

u16 D_09CDBC20_game_sub[12] = {
    22, 0x1F9, 1, 8, 0x1ED, 1, 70, 0x273, 1,
    0xFFFF,
};

u16 D_09CDBC38_game_sub[8] = {
    70, 0x1F9, 1, 30, 0x1ED, 1,
    0xFFFF,
};

u16 D_09CDBC48_game_sub[8] = {
    37, 0x1F9, 1, 63, 0x1ED, 1,
    0xFFFF,
};

u16 D_09CDBC58_game_sub[16] = {
    10, 0x1FE, 2, 55, 0x1FF, 1, 15, 0x1FF, 2, 20, 0x1FD, 1,
    0xFFFF,
};

u16 D_09CDBC78_game_sub[16] = {
    20, 0x146, 1, 40, 0x145, 1, 5, 0x144, 1, 20, 0x127, 3,
    15, 0x128, 2,
    0xFFFF,
};

u16 D_09CDBC98_game_sub[4] = {
    100, 0x318, 1,
    0xFFFF,
};

u16 D_09CDBCA0_game_sub[4] = {
    100, 0x308, 1,
    0xFFFF,
};

u16 D_09CDBCA8_game_sub[4] = {
    100, 0x321, 1,
    0xFFFF,
};

u16 D_09CDBCB0_game_sub[4] = {
    100, 0x31F, 1,
    0xFFFF,
};

u16 D_09CDBCB8_game_sub[8] = {
    75, 0x31B, 1, 25, 0x31D, 1,
    0xFFFF,
};

u16 D_09CDBCC8_game_sub[20] = {
    30, 0x256, 1, 10, 0x255, 1, 25, 0x25E, 1, 20, 0x252, 2,
    8, 0x258, 1, 7, 0x260, 1,
    0xFFFF,
};

u16 D_09CDBCF0_game_sub[8] = {
    20, 0x25A, 3, 80, 0x25B, 1,
    0xFFFF,
};

u16 D_09CDBD00_game_sub[16] = {
    45, 0x25E, 1, 15, 0x25D, 3, 12, 0x260, 1, 28, 0x256, 1,
    0xFFFF,
};

u16 D_09CDBD20_game_sub[12] = {
    80, 0x326, 1, 10, 0x326, 2, 10, 0x324, 1,
    0xFFFF,
};

u16 D_09CDBD38_game_sub[8] = {
    80, 0x327, 1, 20, 0x323, 1,
    0xFFFF,
};

u16 D_09CDBD48_game_sub[12] = {
    60, 0x323, 1, 30, 0x324, 1, 10, 0x0D3, 2,
    0xFFFF,
};

u16 D_09CDBD60_game_sub[8] = {
    80, 0x328, 1, 20, 0x324, 1,
    0xFFFF,
};

u16 D_09CDBD70_game_sub[12] = {
    40, 0x157, 2, 36, 0x10A, 2, 24, 0x155, 2,
    0xFFFF,
};

u16 D_09CDBD88_game_sub[16] = {
    54, 0x19D, 2, 30, 0x19C, 3, 3, 0x1A2, 1, 8, 0x1A1, 1,
    5, 0x19F, 1,
    0xFFFF,
};

u16 D_09CDBDA8_game_sub[12] = {
    35, 0x1A2, 1, 50, 0x1A1, 1, 15, 0x19A, 2,
    0xFFFF,
};

u16 D_09CDBDC0_game_sub[12] = {
    35, 0x1A0, 1, 50, 0x19F, 2, 15, 0x19A, 2,
    0xFFFF,
};

u16 D_09CDBDD8_game_sub[12] = {
    50, 0x1A7, 2, 40, 0x19C, 4, 10, 0x19D, 2,
    0xFFFF,
};

u16 D_09CDBDF0_game_sub[16] = {
    70, 0x1A3, 1, 15, 0x1A3, 2, 10, 0x19C, 2, 5, 0x19D, 1,
    0xFFFF,
};

u16 D_09CDBE10_game_sub[16] = {
    40, 0x264, 1, 16, 0x261, 2, 20, 0x26C, 2, 20, 0x266, 1,
    4, 0x26E, 1,
    0xFFFF,
};

u16 D_09CDBE30_game_sub[12] = {
    60, 0x26A, 2, 25, 0x26A, 1, 15, 0x264, 2,
    0xFFFF,
};

u16 D_09CDBE48_game_sub[8] = {
    30, 0x261, 2, 70, 0x26C, 2,
    0xFFFF,
};

u16 D_09CDBE58_game_sub[12] = {
    75, 0x268, 2, 17, 0x264, 1, 8, 0x26E, 1,
    0xFFFF,
};

u16 D_09CDBE70_game_sub[16] = {
    28, 0x174, 2, 36, 0x17C, 1, 6, 0x178, 1, 24, 0x10F, 2,
    6, 0x0E7, 2,
    0xFFFF,
};

u16 D_09CDBE90_game_sub[8] = {
    90, 0x17A, 1, 10, 0x10F, 2,
    0xFFFF,
};

u16 D_09CDBEA0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEA8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEB0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEB8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEC0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEC8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBED0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBED8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEE0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEE8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEF0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBEF8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF00_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF08_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF10_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF18_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF20_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF28_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF30_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDBF38_game_sub[16] = {
    44, 0x1CC, 1, 28, 0x1CA, 1, 16, 0x1CE, 1, 12, 0x1D2, 1,
    0xFFFF,
};

u16 D_09CDBF58_game_sub[4] = {
    100, 0x1C8, 1,
    0xFFFF,
};

u16 D_09CDBF60_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBF68_game_sub[12] = {
    50, 0x208, 1, 25, 0x20E, 1, 25, 0x221, 3,
    0xFFFF,
};

u16 D_09CDBF80_game_sub[8] = {
    75, 0x21F, 1, 25, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDBF90_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBF98_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFA0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFA8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFB0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFB8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFC0_game_sub[8] = {
    30, 0x184, 1, 70, 0x17E, 1,
    0xFFFF,
};

u16 D_09CDBFD0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFD8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFE0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFE8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFF0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDBFF8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC000_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC008_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC010_game_sub[12] = {
    50, 0x224, 1, 25, 0x22A, 1, 25, 0x221, 3,
    0xFFFF,
};

u16 D_09CDC028_game_sub[8] = {
    75, 0x21F, 1, 25, 0x12B, 4,
    0xFFFF,
};

u16 D_09CDC038_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC040_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC048_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC050_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC058_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC060_game_sub[4] = {
    100, 0x0D2, 1,
    0xFFFF,
};

u16 D_09CDC068_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC070_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC078_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC080_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC088_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC090_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC098_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0A0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0A8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0B0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0B8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0C0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0C8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0D0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0D8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0E0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0E8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0F0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC0F8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC100_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC108_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC110_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC118_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC120_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC128_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC130_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC138_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC140_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC148_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC150_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC158_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC160_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC168_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC170_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC178_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC180_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC188_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC190_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC198_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1A0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1A8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1B0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1B8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1C0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1C8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1D0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC1D8_game_sub[16] = {
    40, 0x1EF, 1, 12, 0x119, 2, 28, 0x11A, 1, 20, 0x127, 1,
    0xFFFF,
};

u16 D_09CDC1F8_game_sub[8] = {
    50, 0x1AB, 1, 50, 0x1EE, 3,
    0xFFFF,
};

u16 D_09CDC208_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC210_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC218_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC220_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC228_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC230_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC238_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC240_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC248_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC250_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC258_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC260_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC268_game_sub[8] = {
    90, 0x1BC, 1, 10, 0x1BF, 1,
    0xFFFF,
};

u16 D_09CDC278_game_sub[4] = {
    100, 0x1C0, 1,
    0xFFFF,
};

u16 D_09CDC280_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC288_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC290_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC298_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2A0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2A8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2B0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2B8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2C0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2C8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2D0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2D8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2E0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2E8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2F0_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC2F8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC300_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC308_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC310_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC318_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC320_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC328_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC330_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC338_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC340_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC348_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC350_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDC358_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDC360_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDC368_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC370_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC378_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC380_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC388_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC390_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC398_game_sub[8] = {
    80, 0x1A1, 1, 20, 0x199, 3,
    0xFFFF,
};

u16 D_09CDC3A8_game_sub[8] = {
    80, 0x19F, 1, 20, 0x199, 3,
    0xFFFF,
};

u16 D_09CDC3B8_game_sub[8] = {
    80, 0x1A7, 1, 20, 0x19C, 2,
    0xFFFF,
};

u16 D_09CDC3C8_game_sub[8] = {
    80, 0x1A3, 1, 20, 0x19C, 2,
    0xFFFF,
};

u16 D_09CDC3D8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC3E0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC3E8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC3F0_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC3F8_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC400_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC408_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC410_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC418_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC420_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC428_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC430_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC438_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC440_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC448_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC450_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC458_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC460_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC468_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC470_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC478_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC480_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC488_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC490_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC498_game_sub[4] = {
    100, 0x043, 1,
    0xFFFF,
};

u16 D_09CDC4A0_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDC4A8_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDC4B0_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC4B8_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC4C0_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC4C8_game_sub[4] = {
    100, 0x30E, 1,
    0xFFFF,
};

u16 D_09CDC4D0_game_sub[4] = {
    100, 0x308, 1,
    0xFFFF,
};

u16 D_09CDC4D8_game_sub[4] = {
    100, 0x308, 1,
    0xFFFF,
};

u16 D_09CDC4E0_game_sub[4] = {
    100, 0x310, 1,
    0xFFFF,
};

u16 D_09CDC4E8_game_sub[4] = {
    100, 0x30A, 1,
    0xFFFF,
};

u16 D_09CDC4F0_game_sub[4] = {
    100, 0x374, 1,
    0xFFFF,
};

u16 D_09CDC4F8_game_sub[4] = {
    100, 0x374, 1,
    0xFFFF,
};

u16 D_09CDC500_game_sub[4] = {
    100, 0x2B4, 1,
    0xFFFF,
};

u16 D_09CDC508_game_sub[4] = {
    100, 0x2BA, 1,
    0xFFFF,
};

u16 D_09CDC510_game_sub[4] = {
    100, 0x2BA, 1,
    0xFFFF,
};

u16 D_09CDC518_game_sub[4] = {
    100, 0x2BA, 1,
    0xFFFF,
};

u16 D_09CDC520_game_sub[4] = {
    100, 0x2BA, 1,
    0xFFFF,
};

u16 D_09CDC528_game_sub[4] = {
    100, 0x37E, 1,
    0xFFFF,
};

u16 D_09CDC530_game_sub[4] = {
    100, 0x37E, 1,
    0xFFFF,
};

u16 D_09CDC538_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC540_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC548_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC550_game_sub[4] = {
    100, 0x37B, 1,
    0xFFFF,
};

u16 D_09CDC558_game_sub[4] = {
    100, 0x37B, 2,
    0xFFFF,
};

u16 D_09CDC560_game_sub[4] = {
    100, 0x376, 1,
    0xFFFF,
};

u16 D_09CDC568_game_sub[4] = {
    100, 0x376, 1,
    0xFFFF,
};

u16 D_09CDC570_game_sub[4] = {
    100, 0x37C, 1,
    0xFFFF,
};

u16 D_09CDC578_game_sub[4] = {
    100, 0x37C, 2,
    0xFFFF,
};

u16 D_09CDC580_game_sub[4] = {
    100, 0x0CA, 1,
    0xFFFF,
};

u16 D_09CDC588_game_sub[4] = {
    100, 0x0CA, 1,
    0xFFFF,
};

u16 D_09CDC590_game_sub[4] = {
    100, 0x37F, 1,
    0xFFFF,
};

u16 D_09CDC598_game_sub[4] = {
    100, 0x37F, 1,
    0xFFFF,
};

u16 D_09CDC5A0_game_sub[4] = {
    100, 0x24B, 1,
    0xFFFF,
};

u16 D_09CDC5A8_game_sub[4] = {
    100, 0x24B, 1,
    0xFFFF,
};

u16 D_09CDC5B0_game_sub[4] = {
    100, 0x29F, 1,
    0xFFFF,
};

u16 D_09CDC5B8_game_sub[4] = {
    100, 0x29F, 1,
    0xFFFF,
};

u16 D_09CDC5C0_game_sub[4] = {
    100, 0x161, 1,
    0xFFFF,
};

u16 D_09CDC5C8_game_sub[4] = {
    100, 0x16A, 1,
    0xFFFF,
};

u16 D_09CDC5D0_game_sub[4] = {
    100, 0x172, 1,
    0xFFFF,
};

u16 D_09CDC5D8_game_sub[4] = {
    100, 0x37D, 1,
    0xFFFF,
};

u16 D_09CDC5E0_game_sub[4] = {
    100, 0x318, 1,
    0xFFFF,
};

u16 D_09CDC5E8_game_sub[4] = {
    100, 0x312, 1,
    0xFFFF,
};

u16 D_09CDC5F0_game_sub[4] = {
    100, 0x312, 1,
    0xFFFF,
};

u16 D_09CDC5F8_game_sub[4] = {
    100, 0x319, 1,
    0xFFFF,
};

u16 D_09CDC600_game_sub[4] = {
    100, 0x316, 1,
    0xFFFF,
};

u16 D_09CDC608_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC610_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC618_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC620_game_sub[4] = {
    100, 0x030, 1,
    0xFFFF,
};

u16 D_09CDC628_game_sub[4] = {
    100, 0x030, 1,
    0xFFFF,
};

u16 D_09CDC630_game_sub[4] = {
    100, 0x0CA, 1,
    0xFFFF,
};

u16 D_09CDC638_game_sub[4] = {
    100, 0x0CA, 1,
    0xFFFF,
};

u16 D_09CDC640_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC648_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC650_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC658_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC660_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC668_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC670_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC678_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC680_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC688_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC690_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC698_game_sub[4] = {
    100, 0x37B, 1,
    0xFFFF,
};

u16 D_09CDC6A0_game_sub[4] = {
    100, 0x37B, 2,
    0xFFFF,
};

u16 D_09CDC6A8_game_sub[4] = {
    100, 0x2A6, 1,
    0xFFFF,
};

u16 D_09CDC6B0_game_sub[4] = {
    100, 0x2A6, 1,
    0xFFFF,
};

u16 D_09CDC6B8_game_sub[4] = {
    100, 0x376, 1,
    0xFFFF,
};

u16 D_09CDC6C0_game_sub[4] = {
    100, 0x376, 1,
    0xFFFF,
};

u16 D_09CDC6C8_game_sub[4] = {
    100, 0x37F, 1,
    0xFFFF,
};

u16 D_09CDC6D0_game_sub[4] = {
    100, 0x37F, 1,
    0xFFFF,
};

u16 D_09CDC6D8_game_sub[4] = {
    100, 0x37C, 1,
    0xFFFF,
};

u16 D_09CDC6E0_game_sub[4] = {
    100, 0x37C, 2,
    0xFFFF,
};

u16 D_09CDC6E8_game_sub[4] = {
    100, 0x377, 1,
    0xFFFF,
};

u16 D_09CDC6F0_game_sub[4] = {
    100, 0x377, 2,
    0xFFFF,
};

u16 D_09CDC6F8_game_sub[4] = {
    100, 0x377, 1,
    0xFFFF,
};

u16 D_09CDC700_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC708_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC710_game_sub[4] = {
    100, 0x381, 1,
    0xFFFF,
};

u16 D_09CDC718_game_sub[4] = {
    100, 0x2BD, 1,
    0xFFFF,
};

u16 D_09CDC720_game_sub[4] = {
    100, 0x2BE, 1,
    0xFFFF,
};

u16 D_09CDC728_game_sub[4] = {
    100, 0x2BE, 1,
    0xFFFF,
};

u16 D_09CDC730_game_sub[4] = {
    100, 0x2BE, 1,
    0xFFFF,
};

u16 D_09CDC738_game_sub[4] = {
    100, 0x2BE, 1,
    0xFFFF,
};

u16 D_09CDC740_game_sub[4] = {
    100, 0x378, 1,
    0xFFFF,
};

u16 D_09CDC748_game_sub[4] = {
    100, 0x378, 1,
    0xFFFF,
};

u16 D_09CDC750_game_sub[4] = {
    100, 0x378, 1,
    0xFFFF,
};

u16 D_09CDC758_game_sub[4] = {
    100, 0x375, 1,
    0xFFFF,
};

u16 D_09CDC760_game_sub[4] = {
    100, 0x375, 1,
    0xFFFF,
};

u16 D_09CDC768_game_sub[4] = {
    100, 0x375, 1,
    0xFFFF,
};

u16 D_09CDC770_game_sub[4] = {
    100, 0x382, 1,
    0xFFFF,
};

u16 D_09CDC778_game_sub[4] = {
    100, 0x382, 2,
    0xFFFF,
};

u16 D_09CDC780_game_sub[4] = {
    100, 0x382, 1,
    0xFFFF,
};

u16 D_09CDC788_game_sub[4] = {
    100, 0x020, 1,
    0xFFFF,
};

u16 D_09CDC790_game_sub[4] = {
    100, 0x0EA, 3,
    0xFFFF,
};

u16 D_09CDC798_game_sub[4] = {
    100, 0x2BA, 1,
    0xFFFF,
};

u16 D_09CDC7A0_game_sub[4] = {
    100, 0x2C8, 1,
    0xFFFF,
};

u16 D_09CDC7A8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDC7B0_game_sub[4] = {
    100, 0x2DC, 1,
    0xFFFF,
};

u16 D_09CDC7B8_game_sub[4] = {
    100, 0x020, 1,
    0xFFFF,
};

u16 D_09CDC7C0_game_sub[4] = {
    100, 0x0EA, 3,
    0xFFFF,
};

u16 D_09CDC7C8_game_sub[4] = {
    100, 0x020, 1,
    0xFFFF,
};

u16 D_09CDC7D0_game_sub[4] = {
    100, 0x023, 10,
    0xFFFF,
};

u16 D_09CDC7D8_game_sub[4] = {
    100, 0x020, 1,
    0xFFFF,
};

u16 D_09CDC7E0_game_sub[4] = {
    100, 0x023, 10,
    0xFFFF,
};

u16 D_09CDC7E8_game_sub[4] = {
    100, 0x380, 1,
    0xFFFF,
};

u16 D_09CDC7F0_game_sub[4] = {
    100, 0x380, 1,
    0xFFFF,
};

u16 D_09CDC7F8_game_sub[4] = {
    100, 0x380, 1,
    0xFFFF,
};

u16 D_09CDC800_game_sub[4] = {
    100, 0x380, 1,
    0xFFFF,
};

u16 D_09CDC808_game_sub[4] = {
    100, 0x380, 1,
    0xFFFF,
};

u16 D_09CDC810_game_sub[4] = {
    100, 0x02B, 1,
    0xFFFF,
};

u16 D_09CDC818_game_sub[4] = {
    100, 0x318, 1,
    0xFFFF,
};

u16 D_09CDC820_game_sub[4] = {
    100, 0x321, 1,
    0xFFFF,
};

u16 D_09CDC828_game_sub[4] = {
    100, 0x321, 1,
    0xFFFF,
};

u16 D_09CDC830_game_sub[4] = {
    100, 0x31F, 1,
    0xFFFF,
};

u16 D_09CDC838_game_sub[4] = {
    100, 0x31D, 1,
    0xFFFF,
};

u16 D_09CDC840_game_sub[4] = {
    100, 0x37A, 1,
    0xFFFF,
};

u16 D_09CDC848_game_sub[4] = {
    100, 0x37A, 1,
    0xFFFF,
};

u16 D_09CDC850_game_sub[4] = {
    100, 0x37A, 1,
    0xFFFF,
};

u16 D_09CDC858_game_sub[4] = {
    100, 0x12B, 10,
    0xFFFF,
};

u16 D_09CDC860_game_sub[4] = {
    100, 0x020, 1,
    0xFFFF,
};

u16 D_09CDC868_game_sub[4] = {
    100, 0x0CC, 5,
    0xFFFF,
};

u16 D_09CDC870_game_sub[4] = {
    100, 0x0D3, 1,
    0xFFFF,
};

u16 D_09CDC878_game_sub[4] = {
    100, 0x157, 1,
    0xFFFF,
};

u16 D_09CDC880_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC888_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC890_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC898_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC8A0_game_sub[4] = {
    100, 0x379, 1,
    0xFFFF,
};

u16 D_09CDC8A8_game_sub[4] = {
    100, 0x384, 1,
    0xFFFF,
};

u16 D_09CDC8B0_game_sub[4] = {
    100, 0x384, 1,
    0xFFFF,
};

u16 D_09CDC8B8_game_sub[4] = {
    100, 0x384, 1,
    0xFFFF,
};

u16 D_09CDC8C0_game_sub[4] = {
    100, 0x384, 1,
    0xFFFF,
};

u16 D_09CDC8C8_game_sub[4] = {
    100, 0x383, 1,
    0xFFFF,
};

u16 D_09CDC8D0_game_sub[4] = {
    100, 0x383, 1,
    0xFFFF,
};

u16 D_09CDC8D8_game_sub[4] = {
    100, 0x385, 1,
    0xFFFF,
};

u16 D_09CDC8E0_game_sub[4] = {
    100, 0x385, 1,
    0xFFFF,
};

u16 D_09CDC8E8_game_sub[4] = {
    100, 0x385, 1,
    0xFFFF,
};

u16 D_09CDC8F0_game_sub[4] = {
    100, 0x384, 1,
    0xFFFF,
};

u16 D_09CDC8F8_game_sub[4] = {
    100, 0x384, 1,
    0xFFFF,
};

u16 D_09CDC900_game_sub[4] = {
    100, 0x384, 1,
    0xFFFF,
};

u16 D_09CDC908_game_sub[4] = {
    100, 0x383, 1,
    0xFFFF,
};

u16 D_09CDC910_game_sub[4] = {
    100, 0x383, 1,
    0xFFFF,
};

u16 D_09CDC918_game_sub[4] = {
    100, 0x383, 1,
    0xFFFF,
};

u16 D_09CDC920_game_sub[4] = {
    100, 0x383, 1,
    0xFFFF,
};

u16 D_09CDC928_game_sub[4] = {
    100, 0x383, 2,
    0xFFFF,
};

u16 D_09CDC930_game_sub[4] = {
    100, 0x383, 1,
    0xFFFF,
};

u16 D_09CDC938_game_sub[4] = {
    100, 0x385, 1,
    0xFFFF,
};

u16 D_09CDC940_game_sub[4] = {
    100, 0x385, 1,
    0xFFFF,
};

u16 D_09CDC948_game_sub[4] = {
    100, 0x385, 1,
    0xFFFF,
};

u16 D_09CDC950_game_sub[4] = {
    100, 0x385, 1,
    0xFFFF,
};

u16 D_09CDC958_game_sub[4] = {
    100, 0x020, 1,
    0xFFFF,
};

u16 D_09CDC960_game_sub[4] = {
    100, 0x025, 2,
    0xFFFF,
};

u16 D_09CDC968_game_sub[4] = {
    100, 0x01F, 1,
    0xFFFF,
};

u16 D_09CDC970_game_sub[4] = {
    100, 0x386, 1,
    0xFFFF,
};

u16 D_09CDC978_game_sub[4] = {
    100, 0x386, 2,
    0xFFFF,
};

u16 D_09CDC980_game_sub[16] = {
    58, 0x210, 1, 30, 0x20A, 2, 3, 0x223, 1, 6, 0x20C, 1,
    3, 0x20D, 1,
    0xFFFF,
};

u16 D_09CDC9A0_game_sub[16] = {
    60, 0x20A, 1, 30, 0x210, 1, 6, 0x20C, 1, 4, 0x20D, 1,
    0xFFFF,
};

u16 D_09CDC9C0_game_sub[8] = {
    80, 0x220, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDC9D0_game_sub[8] = {
    80, 0x30F, 1, 20, 0x30E, 1,
    0xFFFF,
};

u16 D_09CDC9E0_game_sub[8] = {
    80, 0x309, 1, 20, 0x308, 1,
    0xFFFF,
};

u16 D_09CDC9F0_game_sub[8] = {
    80, 0x309, 1, 20, 0x308, 1,
    0xFFFF,
};

u16 D_09CDCA00_game_sub[4] = {
    100, 0x311, 1,
    0xFFFF,
};

u16 D_09CDCA08_game_sub[8] = {
    15, 0x30D, 1, 85, 0x30B, 1,
    0xFFFF,
};

u16 D_09CDCA18_game_sub[16] = {
    47, 0x183, 1, 10, 0x10A, 4, 23, 0x11E, 1, 5, 0x188, 1,
    15, 0x113, 1,
    0xFFFF,
};

u16 D_09CDCA38_game_sub[12] = {
    45, 0x185, 1, 30, 0x186, 1, 25, 0x180, 3,
    0xFFFF,
};

u16 D_09CDCA50_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCA58_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCA60_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCA68_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCA70_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCA78_game_sub[16] = {
    55, 0x1E5, 1, 15, 0x1E7, 1, 15, 0x11C, 1, 5, 0x11D, 1,
    10, 0x1D4, 2,
    0xFFFF,
};

u16 D_09CDCA98_game_sub[8] = {
    85, 0x1E5, 1, 15, 0x1E7, 1,
    0xFFFF,
};

u16 D_09CDCAA8_game_sub[16] = {
    60, 0x22C, 1, 24, 0x226, 2, 6, 0x228, 1, 2, 0x229, 1,
    8, 0x231, 2,
    0xFFFF,
};

u16 D_09CDCAC8_game_sub[16] = {
    60, 0x226, 1, 30, 0x22C, 1, 6, 0x228, 1, 4, 0x229, 1,
    0xFFFF,
};

u16 D_09CDCAE8_game_sub[8] = {
    80, 0x220, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDCAF8_game_sub[16] = {
    15, 0x282, 1, 60, 0x27F, 1, 10, 0x284, 1, 15, 0x285, 4,
    0xFFFF,
};

u16 D_09CDCB18_game_sub[8] = {
    60, 0x27B, 1, 40, 0x27C, 1,
    0xFFFF,
};

u16 D_09CDCB28_game_sub[16] = {
    35, 0x244, 1, 25, 0x115, 2, 17, 0x116, 2, 15, 0x246, 1,
    8, 0x247, 1,
    0xFFFF,
};

u16 D_09CDCB48_game_sub[16] = {
    27, 0x118, 1, 50, 0x244, 1, 15, 0x246, 1, 8, 0x247, 1,
    0xFFFF,
};

u16 D_09CDCB68_game_sub[16] = {
    40, 0x271, 1, 30, 0x110, 1, 16, 0x113, 1, 14, 0x0D3, 1,
    0xFFFF,
};

u16 D_09CDCB88_game_sub[16] = {
    18, 0x270, 1, 57, 0x271, 1, 15, 0x110, 2, 10, 0x272, 1,
    0xFFFF,
};

u16 D_09CDCBA8_game_sub[16] = {
    10, 0x192, 1, 18, 0x193, 1, 15, 0x10C, 2, 42, 0x10D, 2,
    15, 0x117, 2,
    0xFFFF,
};

u16 D_09CDCBC8_game_sub[16] = {
    58, 0x0CD, 1, 20, 0x0D8, 1, 7, 0x0D9, 1, 10, 0x194, 1,
    5, 0x195, 1,
    0xFFFF,
};

u16 D_09CDCBE8_game_sub[20] = {
    5, 0x1D7, 2, 32, 0x1D8, 1, 23, 0x1DB, 1, 20, 0x1D5, 2,
    12, 0x204, 1, 8, 0x205, 1,
    0xFFFF,
};

u16 D_09CDCC10_game_sub[12] = {
    5, 0x1DA, 1, 87, 0x1DB, 1, 8, 0x1D8, 1,
    0xFFFF,
};

u16 D_09CDCC28_game_sub[16] = {
    35, 0x0CF, 1, 16, 0x0D0, 1, 5, 0x24F, 1, 10, 0x250, 1,
    34, 0x24D, 1,
    0xFFFF,
};

u16 D_09CDCC48_game_sub[12] = {
    25, 0x0CF, 1, 30, 0x0D0, 1, 45, 0x10D, 1,
    0xFFFF,
};

u16 D_09CDCC60_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCC68_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCC70_game_sub[12] = {
    40, 0x160, 2, 36, 0x10A, 2, 24, 0x15E, 2,
    0xFFFF,
};

u16 D_09CDCC88_game_sub[12] = {
    40, 0x169, 2, 36, 0x10E, 2, 24, 0x167, 2,
    0xFFFF,
};

u16 D_09CDCCA0_game_sub[12] = {
    40, 0x171, 2, 36, 0x10C, 2, 24, 0x16F, 2,
    0xFFFF,
};

u16 D_09CDCCB8_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCCC0_game_sub[8] = {
    80, 0x30F, 1, 20, 0x318, 1,
    0xFFFF,
};

u16 D_09CDCCD0_game_sub[8] = {
    80, 0x309, 1, 20, 0x308, 1,
    0xFFFF,
};

u16 D_09CDCCE0_game_sub[8] = {
    80, 0x313, 1, 20, 0x312, 1,
    0xFFFF,
};

u16 D_09CDCCF0_game_sub[4] = {
    100, 0x31A, 1,
    0xFFFF,
};

u16 D_09CDCCF8_game_sub[8] = {
    15, 0x317, 1, 85, 0x315, 1,
    0xFFFF,
};

u16 D_09CDCD08_game_sub[16] = {
    52, 0x219, 1, 24, 0x216, 2, 8, 0x213, 1, 15, 0x223, 1,
    1, 0x20D, 1,
    0xFFFF,
};

u16 D_09CDCD28_game_sub[16] = {
    56, 0x216, 1, 32, 0x219, 1, 10, 0x20B, 1, 2, 0x20D, 1,
    0xFFFF,
};

u16 D_09CDCD48_game_sub[8] = {
    80, 0x220, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDCD58_game_sub[16] = {
    47, 0x190, 1, 10, 0x10A, 4, 23, 0x11E, 1, 5, 0x188, 1,
    15, 0x113, 1,
    0xFFFF,
};

u16 D_09CDCD78_game_sub[12] = {
    45, 0x185, 1, 30, 0x186, 1, 25, 0x18D, 3,
    0xFFFF,
};

u16 D_09CDCD90_game_sub[16] = {
    10, 0x197, 1, 18, 0x198, 1, 15, 0x10C, 2, 42, 0x10D, 2,
    15, 0x117, 2,
    0xFFFF,
};

u16 D_09CDCDB0_game_sub[16] = {
    58, 0x0CD, 1, 20, 0x0D8, 1, 7, 0x0D9, 1, 10, 0x194, 1,
    5, 0x195, 1,
    0xFFFF,
};

u16 D_09CDCDD0_game_sub[16] = {
    80, 0x19E, 2, 10, 0x19D, 2, 5, 0x1A2, 1, 5, 0x1A0, 1,
    0xFFFF,
};

u16 D_09CDCDF0_game_sub[8] = {
    80, 0x1A2, 1, 20, 0x19B, 3,
    0xFFFF,
};

u16 D_09CDCE00_game_sub[8] = {
    80, 0x1A0, 1, 20, 0x19B, 3,
    0xFFFF,
};

u16 D_09CDCE10_game_sub[8] = {
    80, 0x1A8, 2, 20, 0x19E, 4,
    0xFFFF,
};

u16 D_09CDCE20_game_sub[8] = {
    80, 0x1A4, 1, 20, 0x19E, 2,
    0xFFFF,
};

u16 D_09CDCE30_game_sub[16] = {
    60, 0x23E, 1, 24, 0x23C, 2, 6, 0x228, 1, 2, 0x229, 1,
    8, 0x231, 2,
    0xFFFF,
};

u16 D_09CDCE50_game_sub[16] = {
    60, 0x23C, 1, 30, 0x23E, 1, 6, 0x228, 1, 4, 0x229, 1,
    0xFFFF,
};

u16 D_09CDCE70_game_sub[8] = {
    80, 0x220, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDCE80_game_sub[16] = {
    58, 0x21D, 1, 30, 0x21B, 2, 3, 0x223, 2, 6, 0x20C, 1,
    3, 0x20D, 1,
    0xFFFF,
};

u16 D_09CDCEA0_game_sub[16] = {
    60, 0x21B, 1, 30, 0x21D, 1, 6, 0x20C, 1, 4, 0x20D, 1,
    0xFFFF,
};

u16 D_09CDCEC0_game_sub[8] = {
    80, 0x220, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDCED0_game_sub[16] = {
    15, 0x28D, 1, 60, 0x28A, 1, 10, 0x28F, 1, 15, 0x285, 4,
    0xFFFF,
};

u16 D_09CDCEF0_game_sub[12] = {
    40, 0x286, 2, 20, 0x27B, 1, 40, 0x287, 1,
    0xFFFF,
};

u16 D_09CDCF08_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCF10_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDCF18_game_sub[16] = {
    35, 0x24A, 1, 25, 0x115, 2, 17, 0x116, 2, 15, 0x246, 1,
    8, 0x247, 1,
    0xFFFF,
};

u16 D_09CDCF38_game_sub[16] = {
    27, 0x118, 1, 50, 0x24A, 1, 15, 0x246, 1, 8, 0x247, 1,
    0xFFFF,
};

u16 D_09CDCF58_game_sub[20] = {
    5, 0x1DD, 2, 32, 0x1DE, 1, 23, 0x1E1, 1, 20, 0x1D5, 2,
    12, 0x204, 1, 8, 0x205, 1,
    0xFFFF,
};

u16 D_09CDCF80_game_sub[12] = {
    5, 0x1E0, 1, 87, 0x1E1, 1, 8, 0x1DE, 1,
    0xFFFF,
};

u16 D_09CDCF98_game_sub[16] = {
    40, 0x277, 1, 30, 0x110, 1, 16, 0x113, 1, 14, 0x0D3, 1,
    0xFFFF,
};

u16 D_09CDCFB8_game_sub[16] = {
    18, 0x276, 1, 57, 0x277, 1, 15, 0x0D3, 2, 10, 0x278, 1,
    0xFFFF,
};

u16 D_09CDCFD8_game_sub[16] = {
    30, 0x1F1, 1, 10, 0x1F0, 1, 15, 0x0C7, 1, 45, 0x1F4, 1,
    0xFFFF,
};

u16 D_09CDCFF8_game_sub[16] = {
    35, 0x1F1, 1, 5, 0x1ED, 1, 33, 0x29D, 1, 20, 0x11E, 1,
    7, 0x2A3, 1,
    0xFFFF,
};

u16 D_09CDD018_game_sub[16] = {
    50, 0x1F4, 1, 20, 0x1F4, 2, 15, 0x1F3, 2, 15, 0x1F1, 1,
    0xFFFF,
};

u16 D_09CDD038_game_sub[16] = {
    60, 0x237, 1, 24, 0x234, 2, 6, 0x228, 1, 2, 0x229, 1,
    8, 0x231, 2,
    0xFFFF,
};

u16 D_09CDD058_game_sub[16] = {
    56, 0x234, 1, 32, 0x237, 1, 10, 0x227, 1, 2, 0x229, 1,
    0xFFFF,
};

u16 D_09CDD078_game_sub[8] = {
    80, 0x220, 2, 20, 0x12B, 5,
    0xFFFF,
};

u16 D_09CDD088_game_sub[12] = {
    90, 0x2BD, 1, 7, 0x2B8, 1, 3, 0x2B9, 1,
    0xFFFF,
};

u16 D_09CDD0A0_game_sub[24] = {
    2, 0x339, 1, 2, 0x33A, 1, 2, 0x33B, 1, 2, 0x33C, 1,
    2, 0x338, 1, 20, 0x2BE, 1, 70, 0x2BC, 1,
    0xFFFF,
};

u16 D_09CDD0D0_game_sub[28] = {
    2, 0x339, 1, 2, 0x33A, 1, 2, 0x33B, 1, 2, 0x33C, 1,
    2, 0x338, 1, 25, 0x2BB, 1, 63, 0x2BC, 1, 2, 0x2B9, 1,
    0xFFFF,
};

u16 D_09CDD108_game_sub[16] = {
    53, 0x2BC, 1, 40, 0x2B7, 2, 5, 0x2B8, 1, 2, 0x2B9, 1,
    0xFFFF,
};

u16 D_09CDD128_game_sub[16] = {
    53, 0x2BC, 1, 40, 0x2B7, 2, 5, 0x2B8, 1, 2, 0x2B9, 1,
    0xFFFF,
};

u16 D_09CDD148_game_sub[16] = {
    40, 0x1B2, 1, 30, 0x1B4, 2, 5, 0x1B6, 1, 25, 0x129, 4,
    0xFFFF,
};

u16 D_09CDD168_game_sub[12] = {
    60, 0x1AF, 1, 20, 0x1AF, 2, 20, 0x1AE, 2,
    0xFFFF,
};

u16 D_09CDD180_game_sub[12] = {
    30, 0x1B2, 1, 10, 0x1B5, 1, 60, 0x1B6, 1,
    0xFFFF,
};

u16 D_09CDD198_game_sub[12] = {
    40, 0x1BE, 1, 35, 0x1C4, 2, 25, 0x129, 4,
    0xFFFF,
};

u16 D_09CDD1B0_game_sub[8] = {
    60, 0x1BE, 1, 40, 0x1BF, 1,
    0xFFFF,
};

u16 D_09CDD1C0_game_sub[12] = {
    20, 0x1C1, 2, 60, 0x1C2, 1, 20, 0x1C2, 2,
    0xFFFF,
};

u16 D_09CDD1D8_game_sub[24] = {
    36, 0x1CD, 1, 18, 0x1CC, 2, 17, 0x1CB, 1, 12, 0x1CF, 1,
    10, 0x1CE, 2, 2, 0x1D3, 1, 5, 0x1D2, 1,
    0xFFFF,
};

u16 D_09CDD208_game_sub[8] = {
    40, 0x1C8, 1, 60, 0x1C9, 1,
    0xFFFF,
};

u16 D_09CDD218_game_sub[12] = {
    82, 0x1D0, 1, 10, 0x1D2, 1, 8, 0x1D3, 1,
    0xFFFF,
};

u16 D_09CDD230_game_sub[16] = {
    88, 0x2D3, 1, 4, 0x2ED, 1, 6, 0x2D8, 1, 2, 0x12E, 1,
    0xFFFF,
};

u16 D_09CDD250_game_sub[16] = {
    67, 0x2D1, 1, 22, 0x2CF, 1, 5, 0x2D7, 2, 5, 0x2D8, 1,
    1, 0x12E, 1,
    0xFFFF,
};

u16 D_09CDD270_game_sub[16] = {
    45, 0x120, 2, 35, 0x2BC, 1, 5, 0x2C3, 1, 15, 0x2B7, 1,
    0xFFFF,
};

u16 D_09CDD290_game_sub[12] = {
    7, 0x2C8, 2, 83, 0x2C9, 1, 10, 0x2C9, 2,
    0xFFFF,
};

u16 D_09CDD2A8_game_sub[8] = {
    70, 0x304, 1, 30, 0x303, 1,
    0xFFFF,
};

u16 D_09CDD2B8_game_sub[12] = {
    20, 0x2DD, 1, 70, 0x2DE, 1, 10, 0x0D1, 1,
    0xFFFF,
};

u16 D_09CDD2D0_game_sub[16] = {
    88, 0x2D3, 1, 4, 0x2ED, 1, 6, 0x2D8, 1, 2, 0x12E, 1,
    0xFFFF,
};

u16 D_09CDD2F0_game_sub[16] = {
    67, 0x2D1, 1, 22, 0x2CF, 1, 5, 0x2D7, 2, 5, 0x2D8, 1,
    1, 0x12E, 1,
    0xFFFF,
};

u16 D_09CDD310_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDD318_game_sub[4] = {
    100, 0x000, 1,
    0xFFFF,
};

u16 D_09CDD320_game_sub[8] = {
    80, 0x2FC, 1, 20, 0x2FB, 1,
    0xFFFF,
};

u16 D_09CDD330_game_sub[16] = {
    25, 0x2EA, 2, 30, 0x2EB, 1, 20, 0x2EB, 2, 25, 0x2E9, 1,
    0xFFFF,
};

u16 D_09CDD350_game_sub[12] = {
    60, 0x1FA, 2, 30, 0x1FC, 1, 10, 0x1FD, 1,
    0xFFFF,
};

u16 D_09CDD368_game_sub[12] = {
    22, 0x1FA, 1, 8, 0x1ED, 1, 70, 0x273, 1,
    0xFFFF,
};

u16 D_09CDD380_game_sub[8] = {
    70, 0x1FA, 1, 30, 0x1ED, 1,
    0xFFFF,
};

u16 D_09CDD390_game_sub[8] = {
    37, 0x1FA, 1, 63, 0x1ED, 1,
    0xFFFF,
};

u16 D_09CDD3A0_game_sub[16] = {
    10, 0x1FF, 2, 55, 0x200, 1, 15, 0x200, 2, 20, 0x1FD, 2,
    0xFFFF,
};

u16 D_09CDD3C0_game_sub[16] = {
    20, 0x146, 1, 40, 0x145, 1, 5, 0x144, 1, 20, 0x127, 3,
    15, 0x128, 2,
    0xFFFF,
};

u16 D_09CDD3E0_game_sub[8] = {
    80, 0x30F, 1, 20, 0x318, 1,
    0xFFFF,
};

u16 D_09CDD3F0_game_sub[8] = {
    80, 0x309, 1, 20, 0x308, 1,
    0xFFFF,
};

u16 D_09CDD400_game_sub[8] = {
    80, 0x322, 1, 20, 0x321, 1,
    0xFFFF,
};

u16 D_09CDD410_game_sub[4] = {
    100, 0x320, 1,
    0xFFFF,
};

u16 D_09CDD418_game_sub[8] = {
    25, 0x31E, 1, 75, 0x31C, 1,
    0xFFFF,
};

u16 D_09CDD428_game_sub[20] = {
    30, 0x257, 1, 10, 0x256, 1, 25, 0x25F, 1, 20, 0x253, 2,
    10, 0x259, 1, 5, 0x254, 1,
    0xFFFF,
};

u16 D_09CDD450_game_sub[8] = {
    20, 0x25B, 3, 80, 0x25C, 1,
    0xFFFF,
};

u16 D_09CDD460_game_sub[20] = {
    20, 0x25F, 2, 30, 0x25F, 1, 15, 0x25E, 3, 10, 0x260, 1,
    8, 0x254, 1, 17, 0x257, 1,
    0xFFFF,
};

u16 D_09CDD488_game_sub[12] = {
    80, 0x326, 1, 10, 0x326, 2, 10, 0x324, 1,
    0xFFFF,
};

u16 D_09CDD4A0_game_sub[8] = {
    80, 0x327, 1, 20, 0x323, 1,
    0xFFFF,
};

u16 D_09CDD4B0_game_sub[12] = {
    60, 0x323, 1, 30, 0x324, 1, 10, 0x0D3, 2,
    0xFFFF,
};

u16 D_09CDD4C8_game_sub[8] = {
    80, 0x328, 1, 20, 0x324, 1,
    0xFFFF,
};

u16 D_09CDD4D8_game_sub[12] = {
    40, 0x157, 2, 36, 0x10A, 2, 24, 0x155, 2,
    0xFFFF,
};

u16 D_09CDD4F0_game_sub[16] = {
    30, 0x19E, 2, 56, 0x19D, 2, 7, 0x1A2, 1, 7, 0x1A0, 1,
    0xFFFF,
};

u16 D_09CDD510_game_sub[16] = {
    55, 0x1A2, 1, 20, 0x1A1, 1, 15, 0x19A, 3, 10, 0x19B, 2,
    0xFFFF,
};

u16 D_09CDD530_game_sub[12] = {
    50, 0x1A0, 1, 40, 0x19F, 2, 10, 0x19B, 2,
    0xFFFF,
};

u16 D_09CDD548_game_sub[16] = {
    40, 0x1A7, 4, 20, 0x1A8, 2, 25, 0x19D, 4, 15, 0x19E, 2,
    0xFFFF,
};

u16 D_09CDD568_game_sub[12] = {
    30, 0x1A3, 2, 50, 0x1A4, 1, 20, 0x19E, 1,
    0xFFFF,
};

u16 D_09CDD580_game_sub[20] = {
    35, 0x265, 1, 10, 0x264, 2, 16, 0x262, 2, 18, 0x26D, 2,
    15, 0x267, 1, 6, 0x26E, 1,
    0xFFFF,
};

u16 D_09CDD5A8_game_sub[16] = {
    60, 0x26B, 2, 20, 0x26B, 1, 8, 0x26A, 3, 12, 0x265, 2,
    0xFFFF,
};

u16 D_09CDD5C8_game_sub[16] = {
    20, 0x262, 2, 65, 0x26D, 2, 7, 0x26C, 4, 8, 0x263, 1,
    0xFFFF,
};

u16 D_09CDD5E8_game_sub[16] = {
    70, 0x269, 2, 12, 0x268, 4, 8, 0x265, 1, 10, 0x26E, 1,
    0xFFFF,
};

u16 D_09CDD608_game_sub[24] = {
    4, 0x174, 2, 28, 0x175, 1, 25, 0x17C, 1, 15, 0x177, 1,
    12, 0x178, 1, 6, 0x179, 1, 10, 0x10F, 2,
    0xFFFF,
};

u16 D_09CDD638_game_sub[12] = {
    85, 0x17B, 1, 10, 0x17A, 1, 5, 0x10F, 2,
    0xFFFF,
};

u16 D_09CDD650_game_sub[16] = {
    43, 0x1E8, 2, 27, 0x1E9, 1, 24, 0x1EB, 1, 6, 0x1EA, 1,
    0xFFFF,
};

u16 D_09CDD670_game_sub[12] = {
    21, 0x1E9, 1, 73, 0x1EA, 2, 6, 0x0D3, 1,
    0xFFFF,
};

u16 D_09CDD688_game_sub[8] = {
    92, 0x1EB, 1, 8, 0x1E8, 2,
    0xFFFF,
};

u16 D_09CDD698_game_sub[16] = {
    40, 0x1B7, 1, 30, 0x1B4, 2, 5, 0x1B9, 1, 25, 0x129, 4,
    0xFFFF,
};

u16 D_09CDD6B8_game_sub[12] = {
    60, 0x1B8, 1, 20, 0x1B8, 2, 20, 0x1B4, 1,
    0xFFFF,
};

u16 D_09CDD6D0_game_sub[8] = {
    35, 0x1B7, 1, 65, 0x1B9, 1,
    0xFFFF,
};

u16 D_09CDD6E0_game_sub[12] = {
    40, 0x1C5, 1, 35, 0x1C4, 2, 25, 0x129, 4,
    0xFFFF,
};

u16 D_09CDD6F8_game_sub[8] = {
    60, 0x1C5, 1, 40, 0x1C7, 1,
    0xFFFF,
};

u16 D_09CDD708_game_sub[12] = {
    20, 0x1C5, 1, 60, 0x1C6, 1, 20, 0x1C6, 2,
    0xFFFF,
};

u16 D_09CDD720_game_sub[12] = {
    35, 0x1F5, 1, 20, 0x0C7, 1, 45, 0x1F6, 1,
    0xFFFF,
};

u16 D_09CDD738_game_sub[16] = {
    35, 0x1F5, 1, 15, 0x1ED, 1, 20, 0x11E, 1, 30, 0x27B, 1,
    0xFFFF,
};

u16 D_09CDD758_game_sub[12] = {
    58, 0x1F6, 1, 20, 0x1F6, 2, 22, 0x1F5, 1,
    0xFFFF,
};

u16 D_09CDD770_game_sub[12] = {
    60, 0x201, 2, 30, 0x1FC, 1, 10, 0x1FD, 1,
    0xFFFF,
};

u16 D_09CDD788_game_sub[12] = {
    22, 0x201, 1, 8, 0x1ED, 1, 70, 0x279, 1,
    0xFFFF,
};

u16 D_09CDD7A0_game_sub[12] = {
    65, 0x202, 1, 15, 0x202, 2, 20, 0x1FD, 2,
    0xFFFF,
};

u16 D_09CDD7B8_game_sub[12] = {
    80, 0x32C, 1, 10, 0x32C, 2, 10, 0x329, 1,
    0xFFFF,
};

u16 D_09CDD7D0_game_sub[12] = {
    85, 0x32D, 1, 11, 0x32A, 1, 4, 0x32F, 1,
    0xFFFF,
};

u16 D_09CDD7E8_game_sub[12] = {
    70, 0x32A, 1, 24, 0x329, 1, 6, 0x32F, 1,
    0xFFFF,
};

u16 D_09CDD800_game_sub[12] = {
    50, 0x32E, 2, 35, 0x32E, 1, 15, 0x329, 1,
    0xFFFF,
};

u16 D_09CDD818_game_sub[20] = {
    34, 0x1CD, 1, 24, 0x1CB, 1, 16, 0x1CF, 1, 12, 0x1D3, 1,
    10, 0x1D2, 1, 4, 0x1D2, 2,
    0xFFFF,
};

u16 D_09CDD840_game_sub[8] = {
    10, 0x1C8, 2, 90, 0x1C9, 1,
    0xFFFF,
};

/* the lists {chance, item, count} that func_08872444 draws from */
u16 *D_09CDD850_game_sub[924] = {
    D_09CDA1C8_game_sub, D_09CDA820_game_sub, D_09CDB1F0_game_sub, D_09CDBF60_game_sub,
    D_09CDC4B0_game_sub, D_09CDC980_game_sub, D_09CDA1E0_game_sub, D_09CDA840_game_sub,
    D_09CDB210_game_sub, D_09CDBF68_game_sub, D_09CDC4B8_game_sub, D_09CDC9A0_game_sub,
    D_09CDA1F0_game_sub, D_09CDA858_game_sub, D_09CDB230_game_sub, D_09CDBF80_game_sub,
    D_09CDC4C0_game_sub, D_09CDC9C0_game_sub, D_09CDA200_game_sub, D_09CDA868_game_sub,
    D_09CDB240_game_sub, D_09CDBF90_game_sub, D_09CDC4C8_game_sub, D_09CDC9D0_game_sub,
    D_09CDA208_game_sub, D_09CDA870_game_sub, D_09CDB248_game_sub, D_09CDBF98_game_sub,
    D_09CDC4D0_game_sub, D_09CDC9E0_game_sub, D_09CDA210_game_sub, D_09CDA878_game_sub,
    D_09CDB250_game_sub, D_09CDBFA0_game_sub, D_09CDC4D8_game_sub, D_09CDC9F0_game_sub,
    D_09CDA218_game_sub, D_09CDA880_game_sub, D_09CDB258_game_sub, D_09CDBFA8_game_sub,
    D_09CDC4E0_game_sub, D_09CDCA00_game_sub, D_09CDA220_game_sub, D_09CDA888_game_sub,
    D_09CDB260_game_sub, D_09CDBFB0_game_sub, D_09CDC4E8_game_sub, D_09CDCA08_game_sub,
    D_09CDA228_game_sub, D_09CDA890_game_sub, D_09CDB270_game_sub, D_09CDBFB8_game_sub,
    D_09CDC4F0_game_sub, D_09CDCA18_game_sub, D_09CDA248_game_sub, D_09CDA8B0_game_sub,
    D_09CDB298_game_sub, D_09CDBFC0_game_sub, D_09CDC4F8_game_sub, D_09CDCA38_game_sub,
    D_09CDA258_game_sub, D_09CDA8C0_game_sub, D_09CDB2B0_game_sub, D_09CDBFD0_game_sub,
    D_09CDC500_game_sub, D_09CDCA50_game_sub, D_09CDA260_game_sub, D_09CDA8C8_game_sub,
    D_09CDB2C0_game_sub, D_09CDBFD8_game_sub, D_09CDC508_game_sub, D_09CDCA58_game_sub,
    D_09CDA268_game_sub, D_09CDA8F0_game_sub, D_09CDB2F0_game_sub, D_09CDBFE0_game_sub,
    D_09CDC510_game_sub, D_09CDCA60_game_sub, D_09CDA270_game_sub, D_09CDA918_game_sub,
    D_09CDB328_game_sub, D_09CDBFE8_game_sub, D_09CDC518_game_sub, D_09CDCA68_game_sub,
    D_09CDA278_game_sub, D_09CDA928_game_sub, D_09CDB348_game_sub, D_09CDBFF0_game_sub,
    D_09CDC520_game_sub, D_09CDCA70_game_sub, D_09CDA280_game_sub, D_09CDA938_game_sub,
    D_09CDB368_game_sub, D_09CDBFF8_game_sub, D_09CDC528_game_sub, D_09CDCA78_game_sub,
    D_09CDA298_game_sub, D_09CDA950_game_sub, D_09CDB388_game_sub, D_09CDC000_game_sub,
    D_09CDC530_game_sub, D_09CDCA98_game_sub, D_09CDA2A0_game_sub, D_09CDA958_game_sub,
    D_09CDB398_game_sub, D_09CDC008_game_sub, D_09CDC538_game_sub, D_09CDCAA8_game_sub,
    D_09CDA2B8_game_sub, D_09CDA978_game_sub, D_09CDB3B8_game_sub, D_09CDC010_game_sub,
    D_09CDC540_game_sub, D_09CDCAC8_game_sub, D_09CDA2C8_game_sub, D_09CDA990_game_sub,
    D_09CDB3D8_game_sub, D_09CDC028_game_sub, D_09CDC548_game_sub, D_09CDCAE8_game_sub,
    D_09CDA2D8_game_sub, D_09CDA9A0_game_sub, D_09CDB3E8_game_sub, D_09CDC038_game_sub,
    D_09CDC550_game_sub, D_09CDCAF8_game_sub, D_09CDA2E0_game_sub, D_09CDA9C0_game_sub,
    D_09CDB408_game_sub, D_09CDC040_game_sub, D_09CDC558_game_sub, D_09CDCB18_game_sub,
    D_09CDA2E8_game_sub, D_09CDA9D0_game_sub, D_09CDB418_game_sub, D_09CDC048_game_sub,
    D_09CDC560_game_sub, D_09CDCB28_game_sub, D_09CDA308_game_sub, D_09CDA9F0_game_sub,
    D_09CDB438_game_sub, D_09CDC050_game_sub, D_09CDC568_game_sub, D_09CDCB48_game_sub,
    D_09CDA310_game_sub, D_09CDAA00_game_sub, D_09CDB450_game_sub, D_09CDC058_game_sub,
    D_09CDC570_game_sub, D_09CDCB68_game_sub, D_09CDA318_game_sub, D_09CDAA20_game_sub,
    D_09CDB470_game_sub, D_09CDC060_game_sub, D_09CDC578_game_sub, D_09CDCB88_game_sub,
    D_09CDA320_game_sub, D_09CDAA30_game_sub, D_09CDB488_game_sub, D_09CDC068_game_sub,
    D_09CDC580_game_sub, D_09CDCBA8_game_sub, D_09CDA338_game_sub, D_09CDAA48_game_sub,
    D_09CDB4A8_game_sub, D_09CDC070_game_sub, D_09CDC588_game_sub, D_09CDCBC8_game_sub,
    D_09CDA348_game_sub, D_09CDAA60_game_sub, D_09CDB4C8_game_sub, D_09CDC078_game_sub,
    D_09CDC590_game_sub, D_09CDCBE8_game_sub, D_09CDA360_game_sub, D_09CDAA80_game_sub,
    D_09CDB4F0_game_sub, D_09CDC080_game_sub, D_09CDC598_game_sub, D_09CDCC10_game_sub,
    D_09CDA368_game_sub, D_09CDAA90_game_sub, D_09CDB508_game_sub, D_09CDC088_game_sub,
    D_09CDC5A0_game_sub, D_09CDCC28_game_sub, D_09CDA370_game_sub, D_09CDAAA8_game_sub,
    D_09CDB528_game_sub, D_09CDC090_game_sub, D_09CDC5A8_game_sub, D_09CDCC48_game_sub,
    D_09CDA378_game_sub, D_09CDAAB8_game_sub, D_09CDB540_game_sub, D_09CDC098_game_sub,
    D_09CDC5B0_game_sub, D_09CDCC60_game_sub, D_09CDA380_game_sub, D_09CDAAD0_game_sub,
    D_09CDB558_game_sub, D_09CDC0A0_game_sub, D_09CDC5B8_game_sub, D_09CDCC68_game_sub,
    D_09CDA388_game_sub, D_09CDAAD8_game_sub, D_09CDB568_game_sub, D_09CDC0A8_game_sub,
    D_09CDC5C0_game_sub, D_09CDCC70_game_sub, D_09CDA3A0_game_sub, D_09CDAAF0_game_sub,
    D_09CDB580_game_sub, D_09CDC0B0_game_sub, D_09CDC5C8_game_sub, D_09CDCC88_game_sub,
    D_09CDA3B8_game_sub, D_09CDAB08_game_sub, D_09CDB598_game_sub, D_09CDC0B8_game_sub,
    D_09CDC5D0_game_sub, D_09CDCCA0_game_sub, D_09CDA3C0_game_sub, D_09CDAB20_game_sub,
    D_09CDB5B0_game_sub, D_09CDC0C0_game_sub, D_09CDC5D8_game_sub, D_09CDCCB8_game_sub,
    D_09CDA3C8_game_sub, D_09CDAB28_game_sub, D_09CDB5B8_game_sub, D_09CDC0C8_game_sub,
    D_09CDC5E0_game_sub, D_09CDCCC0_game_sub, D_09CDA3D0_game_sub, D_09CDAB30_game_sub,
    D_09CDB5C0_game_sub, D_09CDC0D0_game_sub, D_09CDC5E8_game_sub, D_09CDCCD0_game_sub,
    D_09CDA3D8_game_sub, D_09CDAB38_game_sub, D_09CDB5C8_game_sub, D_09CDC0D8_game_sub,
    D_09CDC5F0_game_sub, D_09CDCCE0_game_sub, D_09CDA3E0_game_sub, D_09CDAB40_game_sub,
    D_09CDB5D0_game_sub, D_09CDC0E0_game_sub, D_09CDC5F8_game_sub, D_09CDCCF0_game_sub,
    D_09CDA3E8_game_sub, D_09CDAB48_game_sub, D_09CDB5D8_game_sub, D_09CDC0E8_game_sub,
    D_09CDC600_game_sub, D_09CDCCF8_game_sub, D_09CDA3F0_game_sub, D_09CDAB50_game_sub,
    D_09CDB5E8_game_sub, D_09CDC0F0_game_sub, D_09CDC608_game_sub, D_09CDCD08_game_sub,
    D_09CDA3F8_game_sub, D_09CDAB70_game_sub, D_09CDB608_game_sub, D_09CDC0F8_game_sub,
    D_09CDC610_game_sub, D_09CDCD28_game_sub, D_09CDA400_game_sub, D_09CDAB88_game_sub,
    D_09CDB628_game_sub, D_09CDC100_game_sub, D_09CDC618_game_sub, D_09CDCD48_game_sub,
    D_09CDA408_game_sub, D_09CDAB98_game_sub, D_09CDB638_game_sub, D_09CDC108_game_sub,
    D_09CDC620_game_sub, D_09CDCD58_game_sub, D_09CDA410_game_sub, D_09CDABB8_game_sub,
    D_09CDB660_game_sub, D_09CDC110_game_sub, D_09CDC628_game_sub, D_09CDCD78_game_sub,
    D_09CDA418_game_sub, D_09CDABC8_game_sub, D_09CDB678_game_sub, D_09CDC118_game_sub,
    D_09CDC630_game_sub, D_09CDCD90_game_sub, D_09CDA420_game_sub, D_09CDABE0_game_sub,
    D_09CDB698_game_sub, D_09CDC120_game_sub, D_09CDC638_game_sub, D_09CDCDB0_game_sub,
    D_09CDA428_game_sub, D_09CDABF8_game_sub, D_09CDB6B8_game_sub, D_09CDC128_game_sub,
    D_09CDC640_game_sub, D_09CDCDD0_game_sub, D_09CDA430_game_sub, D_09CDAC10_game_sub,
    D_09CDB6D0_game_sub, D_09CDC130_game_sub, D_09CDC648_game_sub, D_09CDCDF0_game_sub,
    D_09CDA438_game_sub, D_09CDAC20_game_sub, D_09CDB6E8_game_sub, D_09CDC138_game_sub,
    D_09CDC650_game_sub, D_09CDCE00_game_sub, D_09CDA440_game_sub, D_09CDAC30_game_sub,
    D_09CDB700_game_sub, D_09CDC140_game_sub, D_09CDC658_game_sub, D_09CDCE10_game_sub,
    D_09CDA448_game_sub, D_09CDAC40_game_sub, D_09CDB718_game_sub, D_09CDC148_game_sub,
    D_09CDC660_game_sub, D_09CDCE20_game_sub, D_09CDA450_game_sub, D_09CDAC50_game_sub,
    D_09CDB730_game_sub, D_09CDC150_game_sub, D_09CDC668_game_sub, D_09CDCE30_game_sub,
    D_09CDA458_game_sub, D_09CDAC58_game_sub, D_09CDB750_game_sub, D_09CDC158_game_sub,
    D_09CDC670_game_sub, D_09CDCE50_game_sub, D_09CDA460_game_sub, D_09CDAC60_game_sub,
    D_09CDB770_game_sub, D_09CDC160_game_sub, D_09CDC678_game_sub, D_09CDCE70_game_sub,
    D_09CDA468_game_sub, D_09CDAC68_game_sub, D_09CDB780_game_sub, D_09CDC168_game_sub,
    D_09CDC680_game_sub, D_09CDCE80_game_sub, D_09CDA470_game_sub, D_09CDAC70_game_sub,
    D_09CDB7A0_game_sub, D_09CDC170_game_sub, D_09CDC688_game_sub, D_09CDCEA0_game_sub,
    D_09CDA478_game_sub, D_09CDAC78_game_sub, D_09CDB7C0_game_sub, D_09CDC178_game_sub,
    D_09CDC690_game_sub, D_09CDCEC0_game_sub, D_09CDA480_game_sub, D_09CDAC80_game_sub,
    D_09CDB7D0_game_sub, D_09CDC180_game_sub, D_09CDC698_game_sub, D_09CDCED0_game_sub,
    D_09CDA488_game_sub, D_09CDACA0_game_sub, D_09CDB7F0_game_sub, D_09CDC188_game_sub,
    D_09CDC6A0_game_sub, D_09CDCEF0_game_sub, D_09CDA490_game_sub, D_09CDACB8_game_sub,
    D_09CDB808_game_sub, D_09CDC190_game_sub, D_09CDC6A8_game_sub, D_09CDCF08_game_sub,
    D_09CDA498_game_sub, D_09CDACD0_game_sub, D_09CDB820_game_sub, D_09CDC198_game_sub,
    D_09CDC6B0_game_sub, D_09CDCF10_game_sub, D_09CDA4A0_game_sub, D_09CDACD8_game_sub,
    D_09CDB830_game_sub, D_09CDC1A0_game_sub, D_09CDC6B8_game_sub, D_09CDCF18_game_sub,
    D_09CDA4A8_game_sub, D_09CDACF8_game_sub, D_09CDB850_game_sub, D_09CDC1A8_game_sub,
    D_09CDC6C0_game_sub, D_09CDCF38_game_sub, D_09CDA4B0_game_sub, D_09CDAD08_game_sub,
    D_09CDB868_game_sub, D_09CDC1B0_game_sub, D_09CDC6C8_game_sub, D_09CDCF58_game_sub,
    D_09CDA4B8_game_sub, D_09CDAD28_game_sub, D_09CDB890_game_sub, D_09CDC1B8_game_sub,
    D_09CDC6D0_game_sub, D_09CDCF80_game_sub, D_09CDA4C0_game_sub, D_09CDAD38_game_sub,
    D_09CDB8A8_game_sub, D_09CDC1C0_game_sub, D_09CDC6D8_game_sub, D_09CDCF98_game_sub,
    D_09CDA4C8_game_sub, D_09CDAD58_game_sub, D_09CDB8C8_game_sub, D_09CDC1C8_game_sub,
    D_09CDC6E0_game_sub, D_09CDCFB8_game_sub, D_09CDA4D0_game_sub, D_09CDAD68_game_sub,
    D_09CDB8E0_game_sub, D_09CDC1D0_game_sub, D_09CDC6E8_game_sub, D_09CDCFD8_game_sub,
    D_09CDA4E8_game_sub, D_09CDAD80_game_sub, D_09CDB8F8_game_sub, D_09CDC1D8_game_sub,
    D_09CDC6F0_game_sub, D_09CDCFF8_game_sub, D_09CDA508_game_sub, D_09CDADA0_game_sub,
    D_09CDB918_game_sub, D_09CDC1F8_game_sub, D_09CDC6F8_game_sub, D_09CDD018_game_sub,
    D_09CDA518_game_sub, D_09CDADA8_game_sub, D_09CDB938_game_sub, D_09CDC208_game_sub,
    D_09CDC700_game_sub, D_09CDD038_game_sub, D_09CDA520_game_sub, D_09CDADC8_game_sub,
    D_09CDB958_game_sub, D_09CDC210_game_sub, D_09CDC708_game_sub, D_09CDD058_game_sub,
    D_09CDA528_game_sub, D_09CDADE0_game_sub, D_09CDB978_game_sub, D_09CDC218_game_sub,
    D_09CDC710_game_sub, D_09CDD078_game_sub, D_09CDA530_game_sub, D_09CDADF0_game_sub,
    D_09CDB988_game_sub, D_09CDC220_game_sub, D_09CDC718_game_sub, D_09CDD088_game_sub,
    D_09CDA538_game_sub, D_09CDADF8_game_sub, D_09CDB998_game_sub, D_09CDC228_game_sub,
    D_09CDC720_game_sub, D_09CDD0A0_game_sub, D_09CDA540_game_sub, D_09CDAE00_game_sub,
    D_09CDB9C8_game_sub, D_09CDC230_game_sub, D_09CDC728_game_sub, D_09CDD0D0_game_sub,
    D_09CDA548_game_sub, D_09CDAE08_game_sub, D_09CDBA00_game_sub, D_09CDC238_game_sub,
    D_09CDC730_game_sub, D_09CDD108_game_sub, D_09CDA550_game_sub, D_09CDAE10_game_sub,
    D_09CDBA18_game_sub, D_09CDC240_game_sub, D_09CDC738_game_sub, D_09CDD128_game_sub,
    D_09CDA558_game_sub, D_09CDAE18_game_sub, D_09CDBA30_game_sub, D_09CDC248_game_sub,
    D_09CDC740_game_sub, D_09CDD148_game_sub, D_09CDA570_game_sub, D_09CDAE38_game_sub,
    D_09CDBA50_game_sub, D_09CDC250_game_sub, D_09CDC748_game_sub, D_09CDD168_game_sub,
    D_09CDA580_game_sub, D_09CDAE40_game_sub, D_09CDBA68_game_sub, D_09CDC258_game_sub,
    D_09CDC750_game_sub, D_09CDD180_game_sub, D_09CDA588_game_sub, D_09CDAE50_game_sub,
    D_09CDBA78_game_sub, D_09CDC260_game_sub, D_09CDC758_game_sub, D_09CDD198_game_sub,
    D_09CDA5A0_game_sub, D_09CDAE68_game_sub, D_09CDBA90_game_sub, D_09CDC268_game_sub,
    D_09CDC760_game_sub, D_09CDD1B0_game_sub, D_09CDA5A8_game_sub, D_09CDAE78_game_sub,
    D_09CDBAA0_game_sub, D_09CDC278_game_sub, D_09CDC768_game_sub, D_09CDD1C0_game_sub,
    D_09CDA5B8_game_sub, D_09CDAE88_game_sub, D_09CDBAB0_game_sub, D_09CDC280_game_sub,
    D_09CDC770_game_sub, D_09CDD1D8_game_sub, D_09CDA5C0_game_sub, D_09CDAEA8_game_sub,
    D_09CDBAD0_game_sub, D_09CDC288_game_sub, D_09CDC778_game_sub, D_09CDD208_game_sub,
    D_09CDA5C8_game_sub, D_09CDAEB0_game_sub, D_09CDBAD8_game_sub, D_09CDC290_game_sub,
    D_09CDC780_game_sub, D_09CDD218_game_sub, D_09CDA5D0_game_sub, D_09CDAEC0_game_sub,
    D_09CDBAE8_game_sub, D_09CDC298_game_sub, D_09CDC788_game_sub, D_09CDD230_game_sub,
    D_09CDA5D8_game_sub, D_09CDAED0_game_sub, D_09CDBB00_game_sub, D_09CDC2A0_game_sub,
    D_09CDC790_game_sub, D_09CDD250_game_sub, D_09CDA5E0_game_sub, D_09CDAEE8_game_sub,
    D_09CDBB20_game_sub, D_09CDC2A8_game_sub, D_09CDC798_game_sub, D_09CDD270_game_sub,
    D_09CDA5E8_game_sub, D_09CDAF00_game_sub, D_09CDBB38_game_sub, D_09CDC2B0_game_sub,
    D_09CDC7A0_game_sub, D_09CDD290_game_sub, D_09CDA5F0_game_sub, D_09CDAF10_game_sub,
    D_09CDBB50_game_sub, D_09CDC2B8_game_sub, D_09CDC7A8_game_sub, D_09CDD2A8_game_sub,
    D_09CDA5F8_game_sub, D_09CDAF18_game_sub, D_09CDBB58_game_sub, D_09CDC2C0_game_sub,
    D_09CDC7B0_game_sub, D_09CDD2B8_game_sub, D_09CDA600_game_sub, D_09CDAF28_game_sub,
    D_09CDBB70_game_sub, D_09CDC2C8_game_sub, D_09CDC7B8_game_sub, D_09CDD2D0_game_sub,
    D_09CDA608_game_sub, D_09CDAF38_game_sub, D_09CDBB88_game_sub, D_09CDC2D0_game_sub,
    D_09CDC7C0_game_sub, D_09CDD2F0_game_sub, D_09CDA610_game_sub, D_09CDAF50_game_sub,
    D_09CDBBA8_game_sub, D_09CDC2D8_game_sub, D_09CDC7C8_game_sub, D_09CDD310_game_sub,
    D_09CDA618_game_sub, D_09CDAF58_game_sub, D_09CDBBB8_game_sub, D_09CDC2E0_game_sub,
    D_09CDC7D0_game_sub, D_09CDD318_game_sub, D_09CDA620_game_sub, D_09CDAF68_game_sub,
    D_09CDBBD8_game_sub, D_09CDC2E8_game_sub, D_09CDC7D8_game_sub, D_09CDD320_game_sub,
    D_09CDA628_game_sub, D_09CDAF70_game_sub, D_09CDBBE8_game_sub, D_09CDC2F0_game_sub,
    D_09CDC7E0_game_sub, D_09CDD330_game_sub, D_09CDA630_game_sub, D_09CDAF80_game_sub,
    D_09CDBC08_game_sub, D_09CDC2F8_game_sub, D_09CDC7E8_game_sub, D_09CDD350_game_sub,
    D_09CDA648_game_sub, D_09CDAF98_game_sub, D_09CDBC20_game_sub, D_09CDC300_game_sub,
    D_09CDC7F0_game_sub, D_09CDD368_game_sub, D_09CDA660_game_sub, D_09CDAFB0_game_sub,
    D_09CDBC38_game_sub, D_09CDC308_game_sub, D_09CDC7F8_game_sub, D_09CDD380_game_sub,
    D_09CDA670_game_sub, D_09CDAFC0_game_sub, D_09CDBC48_game_sub, D_09CDC310_game_sub,
    D_09CDC800_game_sub, D_09CDD390_game_sub, D_09CDA680_game_sub, D_09CDAFD0_game_sub,
    D_09CDBC58_game_sub, D_09CDC318_game_sub, D_09CDC808_game_sub, D_09CDD3A0_game_sub,
    D_09CDA690_game_sub, D_09CDAFE0_game_sub, D_09CDBC78_game_sub, D_09CDC320_game_sub,
    D_09CDC810_game_sub, D_09CDD3C0_game_sub, D_09CDA6A0_game_sub, D_09CDB000_game_sub,
    D_09CDBC98_game_sub, D_09CDC328_game_sub, D_09CDC818_game_sub, D_09CDD3E0_game_sub,
    D_09CDA6A8_game_sub, D_09CDB008_game_sub, D_09CDBCA0_game_sub, D_09CDC330_game_sub,
    D_09CDC820_game_sub, D_09CDD3F0_game_sub, D_09CDA6B0_game_sub, D_09CDB010_game_sub,
    D_09CDBCA8_game_sub, D_09CDC338_game_sub, D_09CDC828_game_sub, D_09CDD400_game_sub,
    D_09CDA6B8_game_sub, D_09CDB018_game_sub, D_09CDBCB0_game_sub, D_09CDC340_game_sub,
    D_09CDC830_game_sub, D_09CDD410_game_sub, D_09CDA6C0_game_sub, D_09CDB020_game_sub,
    D_09CDBCB8_game_sub, D_09CDC348_game_sub, D_09CDC838_game_sub, D_09CDD418_game_sub,
    D_09CDA6C8_game_sub, D_09CDB028_game_sub, D_09CDBCC8_game_sub, D_09CDC350_game_sub,
    D_09CDC840_game_sub, D_09CDD428_game_sub, D_09CDA6D8_game_sub, D_09CDB048_game_sub,
    D_09CDBCF0_game_sub, D_09CDC358_game_sub, D_09CDC848_game_sub, D_09CDD450_game_sub,
    D_09CDA6E0_game_sub, D_09CDB058_game_sub, D_09CDBD00_game_sub, D_09CDC360_game_sub,
    D_09CDC850_game_sub, D_09CDD460_game_sub, D_09CDA6E8_game_sub, D_09CDB070_game_sub,
    D_09CDBD20_game_sub, D_09CDC368_game_sub, D_09CDC858_game_sub, D_09CDD488_game_sub,
    D_09CDA6F0_game_sub, D_09CDB078_game_sub, D_09CDBD38_game_sub, D_09CDC370_game_sub,
    D_09CDC860_game_sub, D_09CDD4A0_game_sub, D_09CDA6F8_game_sub, D_09CDB080_game_sub,
    D_09CDBD48_game_sub, D_09CDC378_game_sub, D_09CDC868_game_sub, D_09CDD4B0_game_sub,
    D_09CDA700_game_sub, D_09CDB088_game_sub, D_09CDBD60_game_sub, D_09CDC380_game_sub,
    D_09CDC870_game_sub, D_09CDD4C8_game_sub, D_09CDA708_game_sub, D_09CDB090_game_sub,
    D_09CDBD70_game_sub, D_09CDC388_game_sub, D_09CDC878_game_sub, D_09CDD4D8_game_sub,
    D_09CDA720_game_sub, D_09CDB0A8_game_sub, D_09CDBD88_game_sub, D_09CDC390_game_sub,
    D_09CDC880_game_sub, D_09CDD4F0_game_sub, D_09CDA728_game_sub, D_09CDB0C0_game_sub,
    D_09CDBDA8_game_sub, D_09CDC398_game_sub, D_09CDC888_game_sub, D_09CDD510_game_sub,
    D_09CDA730_game_sub, D_09CDB0D0_game_sub, D_09CDBDC0_game_sub, D_09CDC3A8_game_sub,
    D_09CDC890_game_sub, D_09CDD530_game_sub, D_09CDA738_game_sub, D_09CDB0E0_game_sub,
    D_09CDBDD8_game_sub, D_09CDC3B8_game_sub, D_09CDC898_game_sub, D_09CDD548_game_sub,
    D_09CDA740_game_sub, D_09CDB0F0_game_sub, D_09CDBDF0_game_sub, D_09CDC3C8_game_sub,
    D_09CDC8A0_game_sub, D_09CDD568_game_sub, D_09CDA748_game_sub, D_09CDB100_game_sub,
    D_09CDBE10_game_sub, D_09CDC3D8_game_sub, D_09CDC8A8_game_sub, D_09CDD580_game_sub,
    D_09CDA750_game_sub, D_09CDB108_game_sub, D_09CDBE30_game_sub, D_09CDC3E0_game_sub,
    D_09CDC8B0_game_sub, D_09CDD5A8_game_sub, D_09CDA758_game_sub, D_09CDB110_game_sub,
    D_09CDBE48_game_sub, D_09CDC3E8_game_sub, D_09CDC8B8_game_sub, D_09CDD5C8_game_sub,
    D_09CDA760_game_sub, D_09CDB118_game_sub, D_09CDBE58_game_sub, D_09CDC3F0_game_sub,
    D_09CDC8C0_game_sub, D_09CDD5E8_game_sub, D_09CDA768_game_sub, D_09CDB120_game_sub,
    D_09CDBE70_game_sub, D_09CDC3F8_game_sub, D_09CDC8C8_game_sub, D_09CDD608_game_sub,
    D_09CDA770_game_sub, D_09CDB128_game_sub, D_09CDBE90_game_sub, D_09CDC400_game_sub,
    D_09CDC8D0_game_sub, D_09CDD638_game_sub, D_09CDA778_game_sub, D_09CDB130_game_sub,
    D_09CDBEA0_game_sub, D_09CDC408_game_sub, D_09CDC8D8_game_sub, D_09CDD650_game_sub,
    D_09CDA780_game_sub, D_09CDB138_game_sub, D_09CDBEA8_game_sub, D_09CDC410_game_sub,
    D_09CDC8E0_game_sub, D_09CDD670_game_sub, D_09CDA788_game_sub, D_09CDB140_game_sub,
    D_09CDBEB0_game_sub, D_09CDC418_game_sub, D_09CDC8E8_game_sub, D_09CDD688_game_sub,
    D_09CDA790_game_sub, D_09CDB148_game_sub, D_09CDBEB8_game_sub, D_09CDC420_game_sub,
    D_09CDC8F0_game_sub, D_09CDD698_game_sub, D_09CDA798_game_sub, D_09CDB150_game_sub,
    D_09CDBEC0_game_sub, D_09CDC428_game_sub, D_09CDC8F8_game_sub, D_09CDD6B8_game_sub,
    D_09CDA7A0_game_sub, D_09CDB158_game_sub, D_09CDBEC8_game_sub, D_09CDC430_game_sub,
    D_09CDC900_game_sub, D_09CDD6D0_game_sub, D_09CDA7A8_game_sub, D_09CDB160_game_sub,
    D_09CDBED0_game_sub, D_09CDC438_game_sub, D_09CDC908_game_sub, D_09CDD6E0_game_sub,
    D_09CDA7B0_game_sub, D_09CDB168_game_sub, D_09CDBED8_game_sub, D_09CDC440_game_sub,
    D_09CDC910_game_sub, D_09CDD6F8_game_sub, D_09CDA7B8_game_sub, D_09CDB170_game_sub,
    D_09CDBEE0_game_sub, D_09CDC448_game_sub, D_09CDC918_game_sub, D_09CDD708_game_sub,
    D_09CDA7C0_game_sub, D_09CDB178_game_sub, D_09CDBEE8_game_sub, D_09CDC450_game_sub,
    D_09CDC920_game_sub, D_09CDD720_game_sub, D_09CDA7C8_game_sub, D_09CDB180_game_sub,
    D_09CDBEF0_game_sub, D_09CDC458_game_sub, D_09CDC928_game_sub, D_09CDD738_game_sub,
    D_09CDA7D0_game_sub, D_09CDB188_game_sub, D_09CDBEF8_game_sub, D_09CDC460_game_sub,
    D_09CDC930_game_sub, D_09CDD758_game_sub, D_09CDA7D8_game_sub, D_09CDB190_game_sub,
    D_09CDBF00_game_sub, D_09CDC468_game_sub, D_09CDC938_game_sub, D_09CDD770_game_sub,
    D_09CDA7E0_game_sub, D_09CDB198_game_sub, D_09CDBF08_game_sub, D_09CDC470_game_sub,
    D_09CDC940_game_sub, D_09CDD788_game_sub, D_09CDA7E8_game_sub, D_09CDB1A0_game_sub,
    D_09CDBF10_game_sub, D_09CDC478_game_sub, D_09CDC948_game_sub, D_09CDD7A0_game_sub,
    D_09CDA7F0_game_sub, D_09CDB1A8_game_sub, D_09CDBF18_game_sub, D_09CDC480_game_sub,
    D_09CDC950_game_sub, D_09CDD7B8_game_sub, D_09CDA7F8_game_sub, D_09CDB1B0_game_sub,
    D_09CDBF20_game_sub, D_09CDC488_game_sub, D_09CDC958_game_sub, D_09CDD7D0_game_sub,
    D_09CDA800_game_sub, D_09CDB1B8_game_sub, D_09CDBF28_game_sub, D_09CDC490_game_sub,
    D_09CDC960_game_sub, D_09CDD7E8_game_sub, D_09CDA808_game_sub, D_09CDB1C0_game_sub,
    D_09CDBF30_game_sub, D_09CDC498_game_sub, D_09CDC968_game_sub, D_09CDD800_game_sub,
    D_09CDA810_game_sub, D_09CDB1C8_game_sub, D_09CDBF38_game_sub, D_09CDC4A0_game_sub,
    D_09CDC970_game_sub, D_09CDD818_game_sub, D_09CDA818_game_sub, D_09CDB1E8_game_sub,
    D_09CDBF58_game_sub, D_09CDC4A8_game_sub, D_09CDC978_game_sub, D_09CDD840_game_sub,
};

/* {identifier, bit, one list of D_09CDD850 for each value of unk44} (func_08872444) */
UnkRec880 D_09CDE6C0_game_sub = {{
    {0x01, 0x80, {0, 1, 2, 3, 4, 5}},
    {0x01, 0x01, {6, 7, 8, 9, 10, 11}},
    {0x01, 0x02, {12, 13, 14, 15, 16, 17}},
    {0x02, 0x00, {18, 19, 20, 21, 22, 23}},
    {0x02, 0x01, {24, 25, 26, 27, 28, 29}},
    {0x02, 0x02, {30, 31, 32, 33, 34, 35}},
    {0x02, 0x03, {36, 37, 38, 39, 40, 41}},
    {0x02, 0x04, {42, 43, 44, 45, 46, 47}},
    {0x06, 0x80, {48, 49, 50, 51, 52, 53}},
    {0x06, 0x01, {54, 55, 56, 57, 58, 59}},
    {0x07, 0x00, {60, 61, 62, 63, 64, 65}},
    {0x07, 0x01, {66, 67, 68, 69, 70, 71}},
    {0x07, 0x02, {72, 73, 74, 75, 76, 77}},
    {0x07, 0x03, {78, 79, 80, 81, 82, 83}},
    {0x07, 0x04, {84, 85, 86, 87, 88, 89}},
    {0x08, 0x80, {90, 91, 92, 93, 94, 95}},
    {0x08, 0x01, {96, 97, 98, 99, 100, 101}},
    {0x0B, 0x80, {102, 103, 104, 105, 106, 107}},
    {0x0B, 0x01, {108, 109, 110, 111, 112, 113}},
    {0x0B, 0x02, {114, 115, 116, 117, 118, 119}},
    {0x0E, 0x80, {120, 121, 122, 123, 124, 125}},
    {0x0E, 0x01, {126, 127, 128, 129, 130, 131}},
    {0x0F, 0x80, {132, 133, 134, 135, 136, 137}},
    {0x0F, 0x01, {138, 139, 140, 141, 142, 143}},
    {0x11, 0x80, {144, 145, 146, 147, 148, 149}},
    {0x11, 0x01, {150, 151, 152, 153, 154, 155}},
    {0x14, 0x80, {156, 157, 158, 159, 160, 161}},
    {0x14, 0x01, {162, 163, 164, 165, 166, 167}},
    {0x15, 0x80, {168, 169, 170, 171, 172, 173}},
    {0x15, 0x01, {174, 175, 176, 177, 178, 179}},
    {0x16, 0x80, {180, 181, 182, 183, 184, 185}},
    {0x16, 0x01, {186, 187, 188, 189, 190, 191}},
    {0x1A, 0x80, {192, 193, 194, 195, 196, 197}},
    {0x1A, 0x01, {198, 199, 200, 201, 202, 203}},
    {0x1B, 0x80, {204, 205, 206, 207, 208, 209}},
    {0x1C, 0x80, {210, 211, 212, 213, 214, 215}},
    {0x1F, 0x80, {216, 217, 218, 219, 220, 221}},
    {0x21, 0x00, {222, 223, 224, 225, 226, 227}},
    {0x24, 0x00, {228, 229, 230, 231, 232, 233}},
    {0x24, 0x01, {234, 235, 236, 237, 238, 239}},
    {0x24, 0x02, {240, 241, 242, 243, 244, 245}},
    {0x24, 0x03, {246, 247, 248, 249, 250, 251}},
    {0x24, 0x04, {252, 253, 254, 255, 256, 257}},
    {0x25, 0x80, {258, 259, 260, 261, 262, 263}},
    {0x25, 0x01, {264, 265, 266, 267, 268, 269}},
    {0x25, 0x02, {270, 271, 272, 273, 274, 275}},
    {0x26, 0x80, {276, 277, 278, 279, 280, 281}},
    {0x26, 0x01, {282, 283, 284, 285, 286, 287}},
    {0x27, 0x80, {288, 289, 290, 291, 292, 293}},
    {0x27, 0x01, {294, 295, 296, 297, 298, 299}},
    {0x28, 0x80, {300, 301, 302, 303, 304, 305}},
    {0x28, 0x01, {306, 307, 308, 309, 310, 311}},
    {0x28, 0x02, {312, 313, 314, 315, 316, 317}},
    {0x28, 0x03, {318, 319, 320, 321, 322, 323}},
    {0x28, 0x04, {324, 325, 326, 327, 328, 329}},
    {0x29, 0x80, {330, 331, 332, 333, 334, 335}},
    {0x29, 0x01, {336, 337, 338, 339, 340, 341}},
    {0x29, 0x02, {342, 343, 344, 345, 346, 347}},
    {0x2A, 0x80, {348, 349, 350, 351, 352, 353}},
    {0x2A, 0x01, {354, 355, 356, 357, 358, 359}},
    {0x2A, 0x02, {360, 361, 362, 363, 364, 365}},
    {0x2B, 0x80, {366, 367, 368, 369, 370, 371}},
    {0x2B, 0x01, {372, 373, 374, 375, 376, 377}},
    {0x2C, 0x80, {378, 379, 380, 381, 382, 383}},
    {0x2C, 0x01, {384, 385, 386, 387, 388, 389}},
    {0x2D, 0x80, {390, 391, 392, 393, 394, 395}},
    {0x2D, 0x01, {396, 397, 398, 399, 400, 401}},
    {0x2E, 0x80, {402, 403, 404, 405, 406, 407}},
    {0x2E, 0x01, {408, 409, 410, 411, 412, 413}},
    {0x2F, 0x80, {414, 415, 416, 417, 418, 419}},
    {0x2F, 0x01, {420, 421, 422, 423, 424, 425}},
    {0x30, 0x80, {426, 427, 428, 429, 430, 431}},
    {0x30, 0x01, {432, 433, 434, 435, 436, 437}},
    {0x30, 0x02, {438, 439, 440, 441, 442, 443}},
    {0x31, 0x80, {444, 445, 446, 447, 448, 449}},
    {0x31, 0x01, {450, 451, 452, 453, 454, 455}},
    {0x31, 0x02, {456, 457, 458, 459, 460, 461}},
    {0x32, 0x00, {462, 463, 464, 465, 466, 467}},
    {0x32, 0x01, {468, 469, 470, 471, 472, 473}},
    {0x32, 0x02, {474, 475, 476, 477, 478, 479}},
    {0x32, 0x03, {480, 481, 482, 483, 484, 485}},
    {0x32, 0x04, {486, 487, 488, 489, 490, 491}},
    {0x33, 0x80, {492, 493, 494, 495, 496, 497}},
    {0x33, 0x01, {498, 499, 500, 501, 502, 503}},
    {0x33, 0x02, {504, 505, 506, 507, 508, 509}},
    {0x34, 0x80, {510, 511, 512, 513, 514, 515}},
    {0x34, 0x01, {516, 517, 518, 519, 520, 521}},
    {0x34, 0x02, {522, 523, 524, 525, 526, 527}},
    {0x35, 0x80, {528, 529, 530, 531, 532, 533}},
    {0x35, 0x01, {534, 535, 536, 537, 538, 539}},
    {0x35, 0x02, {540, 541, 542, 543, 544, 545}},
    {0x36, 0x00, {546, 547, 548, 549, 550, 551}},
    {0x36, 0x01, {552, 553, 554, 555, 556, 557}},
    {0x37, 0x00, {558, 559, 560, 561, 562, 563}},
    {0x37, 0x01, {564, 565, 566, 567, 568, 569}},
    {0x3A, 0x00, {570, 571, 572, 573, 574, 575}},
    {0x3B, 0x00, {576, 577, 578, 579, 580, 581}},
    {0x3C, 0x00, {582, 583, 584, 585, 586, 587}},
    {0x3C, 0x01, {588, 589, 590, 591, 592, 593}},
    {0x40, 0x00, {594, 595, 596, 597, 598, 599}},
    {0x40, 0x01, {600, 601, 602, 603, 604, 605}},
    {0x41, 0x00, {606, 607, 608, 609, 610, 611}},
    {0x41, 0x01, {612, 613, 614, 615, 616, 617}},
    {0x43, 0x80, {618, 619, 620, 621, 622, 623}},
    {0x43, 0x01, {624, 625, 626, 627, 628, 629}},
    {0x43, 0x02, {630, 631, 632, 633, 634, 635}},
    {0x43, 0x03, {636, 637, 638, 639, 640, 641}},
    {0x43, 0x04, {642, 643, 644, 645, 646, 647}},
    {0x44, 0x80, {648, 649, 650, 651, 652, 653}},
    {0x47, 0x00, {654, 655, 656, 657, 658, 659}},
    {0x47, 0x01, {660, 661, 662, 663, 664, 665}},
    {0x47, 0x02, {666, 667, 668, 669, 670, 671}},
    {0x47, 0x03, {672, 673, 674, 675, 676, 677}},
    {0x47, 0x04, {678, 679, 680, 681, 682, 683}},
    {0x4B, 0x80, {684, 685, 686, 687, 688, 689}},
    {0x4B, 0x01, {690, 691, 692, 693, 694, 695}},
    {0x4B, 0x02, {696, 697, 698, 699, 700, 701}},
    {0x4C, 0x00, {702, 703, 704, 705, 706, 707}},
    {0x4C, 0x01, {708, 709, 710, 711, 712, 713}},
    {0x4C, 0x02, {714, 715, 716, 717, 718, 719}},
    {0x4C, 0x03, {720, 721, 722, 723, 724, 725}},
    {0x4D, 0x80, {726, 727, 728, 729, 730, 731}},
    {0x4E, 0x80, {732, 733, 734, 735, 736, 737}},
    {0x4E, 0x01, {738, 739, 740, 741, 742, 743}},
    {0x4E, 0x02, {744, 745, 746, 747, 748, 749}},
    {0x4E, 0x03, {750, 751, 752, 753, 754, 755}},
    {0x4E, 0x04, {756, 757, 758, 759, 760, 761}},
    {0x51, 0x80, {762, 763, 764, 765, 766, 767}},
    {0x51, 0x01, {768, 769, 770, 771, 772, 773}},
    {0x51, 0x02, {774, 775, 776, 777, 778, 779}},
    {0x51, 0x03, {780, 781, 782, 783, 784, 785}},
    {0x52, 0x80, {786, 787, 788, 789, 790, 791}},
    {0x52, 0x01, {792, 793, 794, 795, 796, 797}},
    {0x53, 0x80, {798, 799, 800, 801, 802, 803}},
    {0x53, 0x01, {804, 805, 806, 807, 808, 809}},
    {0x53, 0x02, {810, 811, 812, 813, 814, 815}},
    {0x54, 0x80, {816, 817, 818, 819, 820, 821}},
    {0x54, 0x01, {822, 823, 824, 825, 826, 827}},
    {0x54, 0x02, {828, 829, 830, 831, 832, 833}},
    {0x55, 0x80, {834, 835, 836, 837, 838, 839}},
    {0x55, 0x01, {840, 841, 842, 843, 844, 845}},
    {0x55, 0x02, {846, 847, 848, 849, 850, 851}},
    {0x56, 0x80, {852, 853, 854, 855, 856, 857}},
    {0x56, 0x01, {858, 859, 860, 861, 862, 863}},
    {0x56, 0x02, {864, 865, 866, 867, 868, 869}},
    {0x57, 0x80, {870, 871, 872, 873, 874, 875}},
    {0x57, 0x01, {876, 877, 878, 879, 880, 881}},
    {0x57, 0x02, {882, 883, 884, 885, 886, 887}},
    {0x58, 0x00, {888, 889, 890, 891, 892, 893}},
    {0x58, 0x01, {894, 895, 896, 897, 898, 899}},
    {0x58, 0x02, {900, 901, 902, 903, 904, 905}},
    {0x58, 0x03, {906, 907, 908, 909, 910, 911}},
    {0x59, 0x80, {912, 913, 914, 915, 916, 917}},
    {0x59, 0x01, {918, 919, 920, 921, 922, 923}},
    {0xFF, 0x00, {0, 0, 0, 0, 0, 0}},
}, {0, 0, 0}};

u32 D_09CDEF40_game_sub[3204] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x44C80000, 0x4709E400, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x46CD7800, 0x46FEB000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46F61800, 0x460B1000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x467AF000, 0x45A28000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0xC51C4000, 0x46723000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x45DAC000, 0x4700E800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC53B8000, 0x4727F800, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x4696C800, 0x46B3B000, 0x00000000, 0x00000000,
    0x4684D000, 0x4684D000, 0x447A0000, 0x00000000,
    0x47185800, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x471D0800, 0x46E03800, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x00000000, 0x46A4D800, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x44D5C000, 0x00000000,
    0x45B54000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x455AC000, 0xC3820000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x475C5000, 0x46CD7800, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x45DAC000, 0x4700E800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC4FA0000, 0x4700E800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x4636D000, 0x46F34800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46B41400, 0x46787000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x43480000, 0x465AC000, 0x00000000, 0x00000000,
    0x461C4000, 0x461C4000, 0x447A0000, 0x00000000,
    0x46322000, 0x47108800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x462A5000, 0x4688B800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x45898000, 0x46915000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0xC53B8000, 0x4727F800, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x44960000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x467B9000, 0x46B9F000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x44C80000, 0xC56D8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46BB8000, 0x47102400, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x00000000, 0x00000000,
    0x47185800, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x473E3C00, 0x47309000, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x00000000, 0x00000000,
    0x4644E000, 0x466A6000, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x4673C000, 0x46D6D800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x457A0000, 0x00000000,
    0x46ABE000, 0x00000000, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x447A0000, 0x00000000,
    0x458CA000, 0x45EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x45CB2000, 0x46B3B000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x461C4000, 0x462BE000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x468CA000, 0x464B2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46ABE000, 0x46985800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x468CA000, 0x470BD800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4684D000, 0x46921800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x447A0000, 0x46DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x44BB8000, 0x45ABE000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x458CA000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x463B8000, 0x4704D000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x469C4000, 0x459C4000, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x47108800, 0x464B2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x461C4000, 0x461C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x467A0000, 0x46BB8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44160000, 0x00000000,
    0x466A6000, 0x47185800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x471C4000, 0x46FA0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46F23000, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x465AC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x46B3B000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x470CA000, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x466C1800, 0x00000000, 0x45FC8000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x45FA0000, 0x47241000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC42F0000, 0x46DDE000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x447A0000, 0x46192000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x467B9000, 0x4702DC00, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46B6D000, 0x46BD1000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x466A6000, 0x469DD000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46D93000, 0x45866000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4688B800, 0x43960000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x46E29000, 0x46DEA800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4708B800, 0x466A6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46EA6000, 0x45480000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46629000, 0xC53B8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x447A0000, 0x45DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC4FA0000, 0x46A41000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x468CA000, 0x45FA0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x44C80000, 0xC56D8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4684D000, 0x46947000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4701B000, 0x4684D000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x470D0400, 0x46F93800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4701B000, 0x4684D000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x455AC000, 0xC3820000,
    0x470D0400, 0x46F93800, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x45834000, 0x461F6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x4641C000, 0x452F0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x45DAC000, 0x00000000, 0x00000000,
    0x4684D000, 0x4684D000, 0x447A0000, 0x00000000,
    0x4684D000, 0x45610000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x45DAC000, 0x452F0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x46A02800, 0x46480000, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x447A0000, 0x00000000,
    0x466A6000, 0x45160000, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x447A0000, 0x00000000,
    0x44FA0000, 0x00000000, 0x00000000, 0x00000000,
    0x4684D000, 0x4684D000, 0x447A0000, 0x00000000,
    0x458CA000, 0x461C4000, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x447A0000, 0x00000000,
    0x46C35000, 0x46BB8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x459C4000, 0x46947000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC54E4000, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x453B8000, 0x451C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4684D000, 0xC59C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46D2F000, 0x46DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x461C4000, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46E29000, 0x45DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46C35000, 0x46BB8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x459C4000, 0x46947000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC54E4000, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x453B8000, 0x451C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4684D000, 0xC59C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46D2F000, 0x46DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x461C4000, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46E29000, 0x45DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x44C80000, 0x4709E400, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x46CD7800, 0x46FEB000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46F61800, 0x460B1000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x467AF000, 0x45A28000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0xC51C4000, 0x46723000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x4636D000, 0x46F34800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46B41400, 0x46787000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x462A5000, 0x4688B800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x45898000, 0x46915000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x467B9000, 0x46B9F000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46ADE800, 0xC5898000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46ABE000, 0x46ABE000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x457A0000, 0x468CA000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x460CA000, 0x447A0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x461C4000, 0xC59C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46985800, 0x46435000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x463B8000, 0x44FA0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x45802000, 0x46435000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46A7F800, 0x46947000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x455AC000, 0x46947000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC58CA000, 0x46CB2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x467A5000, 0x46994800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x459C4000, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x47108800, 0x464B2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x461C4000, 0x461C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x467A0000, 0x46BB8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44160000, 0x00000000,
    0x466A6000, 0x47185800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x471C4000, 0x46FA0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46F23000, 0x46EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x465AC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x46B3B000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x00000000, 0x470CA000, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0xC4FA0000, 0x4700E800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x463B8000, 0x4704D000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46E29000, 0x46DEA800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4708B800, 0x466A6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46EA6000, 0x45480000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46629000, 0xC53B8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x447A0000, 0x45DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC4FA0000, 0x46A41000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x468CA000, 0x45FA0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4684D000, 0x46947000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x45FA0000, 0x47241000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0xC42F0000, 0x46DDE000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x447A0000, 0x46192000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x467B9000, 0x4702DC00, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46B6D000, 0x46BD1000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x466A6000, 0x469DD000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46D93000, 0x45866000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4688B800, 0x43960000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46B15800, 0xC4AF0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x455AC000, 0xC57A0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x467A0000, 0x4604D000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x459C4000, 0x46B3B000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46EA6000, 0x45C1C000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x46322000, 0x47108800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4673C000, 0x46D6D800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x457A0000, 0x00000000,
    0x46ABE000, 0x00000000, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x447A0000, 0x00000000,
    0x458CA000, 0x45EA6000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x45CB2000, 0x46B3B000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x461C4000, 0x462BE000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x468CA000, 0x464B2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46ABE000, 0x46985800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x468CA000, 0x470BD800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4684D000, 0x46921800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x447A0000, 0x46DAC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x44BB8000, 0x45ABE000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x458CA000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x466BF000, 0x45E10000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x44C80000, 0x4709E400, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x44C80000, 0x4709E400, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x44C80000, 0x4709E400, 0x00000000, 0x00000000,
    0x467A0000, 0x467A0000, 0x00000000, 0x00000000,
    0x460E0800, 0x46960000, 0x00000000, 0x00000000,
    0x468CA000, 0x468CA000, 0x42C80000, 0x00000000,
    0x00000000, 0x4604D000, 0x00000000, 0x00000000,
    0x468CA000, 0x468CA000, 0x00000000, 0x00000000,
    0x4687F000, 0x46D7A000, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46D16000, 0x00000000, 0x00000000, 0x00000000,
    0x466A6000, 0x466A6000, 0x00000000, 0x00000000,
    0x00000000, 0x46B22000, 0x00000000, 0x00000000,
    0x468CA000, 0x468CA000, 0x00000000, 0x00000000,
    0x45610000, 0x4706C400, 0x45992000, 0x45B22000,
    0x468CA000, 0x468CA000, 0x00000000, 0x00000000,
    0x46E10000, 0x46BF6800, 0x00000000, 0x00000000,
    0x468CA000, 0x468CA000, 0x00000000, 0x00000000,
    0x4719E800, 0x46953800, 0x00000000, 0x00000000,
    0x468CA000, 0x468CA000, 0x00000000, 0x00000000,
    0x46DDE000, 0x47185800, 0x00000000, 0x00000000,
    0x468CA000, 0x468CA000, 0x00000000, 0x00000000,
    0x464B2000, 0x459F6000, 0x00000000, 0x00000000,
    0x468CA000, 0x468CA000, 0x00000000, 0x00000000,
    0x47066000, 0x4709E400, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x44FA0000, 0x00000000,
    0x46A1B800, 0x47309000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x45E10000, 0x45CB2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x00000000, 0x46A73000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x47415C00, 0x47309000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x473F0400, 0x46B3B000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x470A4800, 0x451C4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x460CA000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x467AC800, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x00000000, 0x454E4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x4636D000, 0x46908800, 0x00000000, 0x00000000,
    0x46C35000, 0x46C35000, 0x44FA0000, 0x00000000,
    0x46DF7000, 0x467A0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x44E4C000, 0x46D22800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x44FA0000, 0x00000000,
    0x46EA6000, 0x463B8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46BC4800, 0x46C67000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4734DC00, 0x47192000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46F48800, 0x471DD000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4752F000, 0x469DD000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4722E400, 0x46D16000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x462D7000, 0x47185800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4652F000, 0x474F0800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46228000, 0x46BB8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46755000, 0x4620F000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x45866000, 0x463B8000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46A0F000, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x462BE000, 0x44FA0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46642000, 0x475AC000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46DAC000, 0x472FC800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x470DCC00, 0x46DF7000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4700E800, 0x4789B200, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x4688B800, 0x00000000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x47147000, 0x474E4000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x472A5000, 0x47185800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x462BE000, 0x46FA0000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46A02800, 0x46480000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x447A0000, 0x00000000,
    0x46840800, 0x4710EC00, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0xC4960000, 0x46C8C800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0xC4E10000, 0x462D7000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x45DAC000, 0x45E74000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46755000, 0xC5610000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46CBE800, 0x45802000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46827800, 0x46ACA800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x4684D000, 0x46002000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x461DD000, 0x467D2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46E29000, 0x46D61000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46840800, 0x4710EC00, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0xC4960000, 0x46C8C800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0xC4E10000, 0x462D7000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x45DAC000, 0x45E74000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46755000, 0xC5610000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46CBE800, 0x45802000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46827800, 0x46ACA800, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x4684D000, 0x46002000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x461DD000, 0x467D2000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x46E29000, 0x46D61000, 0x00000000, 0x00000000,
    0x469C4000, 0x469C4000, 0x00000000, 0x00000000,
    0x45ABE000, 0x00000000, 0x45CB2000, 0x00000000,
    0x46147000, 0xC2480000, 0x46323800, 0x00001555,
    0x46435000, 0x00000000, 0x46244400, 0x00008B61,
    0x46435000, 0x00000000, 0x46593000, 0x00004000,
    0x46435000, 0x00000000, 0x4604D000, 0x0000C000,
    0x460CA000, 0xC2480000, 0x464B2000, 0x0000B1C7,
    0x45EA6000, 0x00000000, 0x46435000, 0x0000EAAB,
    0x46208800, 0xC1200000, 0x460B1000, 0x0000582E,
    0x464B2000, 0x00000000, 0x464B2000, 0x00008000,
    0x45FE6000, 0xC1200000, 0x46293800, 0x00008E39,
    0x45A19000, 0x41100000, 0x45D5C000, 0x00000000,
    0x46610000, 0xC2200000, 0x46C35000, 0x00000000,
    0x45DAC000, 0x00000000, 0x464B2000, 0x00000000,
    0x459C4000, 0x00000000, 0x459C4000, 0x00000000,
    0x46354000, 0x43C50000, 0x464B2000, 0x00000000,
    0x45EA6000, 0x00000000, 0x46435000, 0x0000EAAB,
    0x46147000, 0x43160000, 0x460CA000, 0x0000E38E,
    0x46610000, 0xC2200000, 0x46C35000, 0x00000000,
    0x460CA000, 0xC26C0000, 0x461C4000, 0x00000000,
    0x46354000, 0x00000000, 0x465F7000, 0x0000A000,
    0x45BB8000, 0x40E00000, 0x45C94000, 0x00000000,
    0x4613A800, 0x00000000, 0x461AB000, 0x000038E4,
    0x465CF000, 0xC0A00000, 0x45D84000, 0x0000BB06,
    0x4627A800, 0x00000000, 0x45FEB800, 0x0000BE94,
    0x46208800, 0xC1200000, 0x460B1000, 0x0000582E,
    0x462BE000, 0x00000000, 0x4684D000, 0x00000000,
    0x4623E000, 0x00000000, 0x46101400, 0x000096C1,
    0x46273000, 0x00000000, 0x4604D000, 0x00000000,
    0x46AE3800, 0xC2C80000, 0x46D6D800, 0x00000000,
    0x45FE6000, 0xC1200000, 0x46293800, 0x00008E39,
    0x46BB8000, 0xC2C80000, 0x46629000, 0x00000000,
    0x463B8000, 0x00000000, 0x463D1000, 0x00000000,
    0x461C4000, 0x00000000, 0x460CA000, 0x00000000,
    0x462BE000, 0x00000000, 0x463B8000, 0x00000000,
    0x461C4000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0xC2C80000, 0x460CA000, 0x00000000,
    0x461C4000, 0x00000000, 0x45DAC000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x464B2000, 0x00000000, 0x464B2000, 0x00000000,
    0x461C4000, 0xC3BE0000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x46273000, 0x41A00000, 0x461F6000, 0x0000C001,
    0x45E42000, 0xC3480000, 0x45CB2000, 0x00000000,
    0x460CA000, 0x00000000, 0x461C4000, 0x00000000,
    0x4604D000, 0x41F00000, 0x46365800, 0x00006000,
    0x45F80000, 0x45939800, 0x464CB000, 0x00008000,
    0x4624F400, 0x00000000, 0x4617A800, 0x0000C000,
    0x460DB800, 0x41200000, 0x461D8000, 0x000076C1,
    0x45E74000, 0x42480000, 0x45BB8000, 0x0000238E,
    0x461C4000, 0xC0800000, 0x461C4000, 0x00004000,
    0x45896000, 0x4412C666, 0x461BC000, 0x00004000,
    0x465B6000, 0x00000000, 0x45D86800, 0x0000671C,
    0x463B8000, 0xC1700000, 0x460B1000, 0x00000AAB,
    0x461C4000, 0x00000000, 0x4604D000, 0x0000471C,
    0x45CAA800, 0x41200000, 0x45BC4000, 0x0000638E,
    0x46241000, 0x00000000, 0x46309000, 0x0000871C,
    0x462BE000, 0x00000000, 0x4604D000, 0x0000C000,
    0x46185000, 0x3F800000, 0x4634B000, 0x00000000,
    0x46116400, 0x41500000, 0x45E4F800, 0x00000E39,
    0x461C4000, 0xC1200000, 0x463B8000, 0x000071C7,
    0x46023C00, 0x00000000, 0x46295000, 0x00000AAB,
    0x46357C00, 0x00000000, 0x461A4400, 0x0000AAAB,
    0x46262C00, 0x00000000, 0x463A1C00, 0x00008AAB,
    0x45E9E800, 0xC2A00000, 0x46117400, 0x000011C7,
    0x46193000, 0x00000000, 0x46490400, 0x00009555,
    0x461E3400, 0x00000000, 0x4623EC00, 0x0000838E,
    0x450FC000, 0x00000000, 0x44960000, 0x00000000,
    0x461EFC00, 0x42340000, 0x463E0000, 0x000091C7,
    0x4620F000, 0xC1200000, 0x46220800, 0x000071C7,
    0x46241000, 0x00000000, 0x460E3000, 0x00000000,
    0x463E5000, 0xC1200000, 0x45E01000, 0x0000238E,
    0x4633B000, 0xC25C0000, 0x45F6E000, 0x0000C000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x4619E800, 0xC1200000, 0x46112800, 0x00000000,
    0x46273000, 0x00000000, 0x4604D000, 0x00000000,
    0x461C4000, 0xC0E00000, 0x461C4000, 0x00000000,
    0x46315800, 0xC2B40000, 0x461F6000, 0x0000B333,
    0x463DD800, 0xC2B40000, 0x46192000, 0x0000B333,
    0x46315800, 0xC2B40000, 0x461F6000, 0x0000B333,
    0x463DD800, 0xC2B40000, 0x46192000, 0x0000B333,
    0x46211800, 0x00000000, 0x46351800, 0x00005C72,
    0x46309000, 0x00000000, 0x466A6000, 0x0000A38E,
    0x4616C800, 0x00000000, 0x45ED8000, 0x00000000,
    0x46198C00, 0x450F8000, 0x45FAB800, 0x00008000,
    0x46189400, 0x00000000, 0x46381000, 0x00008000,
    0x4616C800, 0x453B8000, 0x461BDC00, 0x00008000,
    0x4505C000, 0x00000000, 0x44960000, 0x0000C001,
    0x46266800, 0x00000000, 0x466DE400, 0x0000C001,
    0x461DD000, 0x00000000, 0x4665B000, 0x00008000,
    0x4624F400, 0x00000000, 0x4617A800, 0x0000C000,
    0x464B2000, 0x00000000, 0x4607F000, 0x0000CB61,
    0x46139C00, 0x00000000, 0x460A4800, 0x00000000,
    0x466A6000, 0x437A0000, 0x461C4000, 0x0000AAAB,
    0x45EA6000, 0x43960000, 0x461C4000, 0x00006AAB,
    0x462BE000, 0xC2480000, 0x461C4000, 0x0000D555,
    0x461C4000, 0x00000000, 0x464B2000, 0x0000B8E4,
    0x46241000, 0x00000000, 0x466E4800, 0x00008E39,
    0x461C4000, 0x43900000, 0x461C4000, 0x00000000,
    0x466A6000, 0x44960000, 0x466A6000, 0x0000F1C7,
    0x466A6000, 0x00000000, 0x461C4000, 0x0000D555,
    0x45F0A000, 0x00000000, 0x461C4000, 0x0000471C,
    0x466A6000, 0x437A0000, 0x461C4000, 0x0000AAAB,
    0x45EA6000, 0x43960000, 0x461C4000, 0x00006AAB,
    0x462BE000, 0xC2480000, 0x461C4000, 0x0000D555,
    0x461C4000, 0x00000000, 0x464B2000, 0x0000B8E4,
    0x46241000, 0x00000000, 0x466E4800, 0x00008E39,
    0x461C4000, 0x43900000, 0x461C4000, 0x00000000,
    0x466A6000, 0x44960000, 0x466A6000, 0x0000F1C7,
    0x466A6000, 0x00000000, 0x461C4000, 0x0000D555,
    0x45F0A000, 0x00000000, 0x461C4000, 0x0000471C,
    0x46147000, 0xC2480000, 0x46323800, 0x00001555,
    0x46435000, 0x00000000, 0x46244400, 0x00008B61,
    0x46435000, 0x00000000, 0x46593000, 0x00004000,
    0x46435000, 0x00000000, 0x4604D000, 0x0000C000,
    0x460CA000, 0xC2480000, 0x464B2000, 0x0000B1C7,
    0x460CA000, 0xC26C0000, 0x461C4000, 0x00000000,
    0x46354000, 0x00000000, 0x465F7000, 0x0000A000,
    0x465CF000, 0xC0A00000, 0x45D84000, 0x0000BB06,
    0x4627A800, 0x00000000, 0x45FEB800, 0x0000BE94,
    0x4623E000, 0x00000000, 0x46101400, 0x000096C1,
    0x45FA0000, 0xC2480000, 0x463B8000, 0x000078E4,
    0x461C4000, 0xC2960000, 0x461C4000, 0x0000C000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00008000,
    0x45F98800, 0xC20C0000, 0x46400800, 0x000071C7,
    0x461CFC00, 0xC1A00000, 0x464DC000, 0x00006E39,
    0x463B8000, 0x44F3C000, 0x46179000, 0x0000B1C7,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x46189400, 0x00000000, 0x4636D000, 0x00008000,
    0x4620F000, 0x41200000, 0x46467000, 0x00002000,
    0x46185000, 0x3F800000, 0x4634B000, 0x00000000,
    0x461C0C00, 0x43CD0000, 0x463B1000, 0x00008000,
    0x459C4000, 0x00000000, 0x463B8000, 0x00000000,
    0x459C4000, 0x00000000, 0x459C4000, 0x00000000,
    0x457A0000, 0x00000000, 0x457A0000, 0x00000000,
    0x459C4000, 0x00000000, 0x459C4000, 0x00000000,
    0x45FA0000, 0x00000000, 0x460CA000, 0x00000000,
    0x459ED800, 0x00000000, 0x45B7B800, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x461CFC00, 0x00000000, 0x4642B800, 0x0000838E,
    0x462D4000, 0xC0000000, 0x463D6400, 0x00008000,
    0x45F80000, 0x45939800, 0x464CB000, 0x00008000,
    0x460DB800, 0x41200000, 0x461D8000, 0x000076C1,
    0x45E74000, 0x42480000, 0x45BB8000, 0x0000238E,
    0x461C4000, 0xC0800000, 0x461C4000, 0x00004000,
    0x461C4000, 0x423C0000, 0x461C4000, 0x00004000,
    0x465B6000, 0x00000000, 0x45D86800, 0x0000671C,
    0x463B8000, 0xC1700000, 0x460B1000, 0x00000AAB,
    0x461C4000, 0x00000000, 0x4604D000, 0x0000471C,
    0x45CAA800, 0x41200000, 0x45BC4000, 0x0000638E,
    0x46241000, 0x00000000, 0x46309000, 0x0000871C,
    0x462BE000, 0x00000000, 0x4604D000, 0x0000C000,
    0x46147000, 0x43160000, 0x460CA000, 0x0000E38E,
    0x4604D000, 0x41F00000, 0x46365800, 0x00006000,
    0x461EFC00, 0x42340000, 0x463E0000, 0x000091C7,
    0x4620F000, 0xC1200000, 0x46220800, 0x000071C7,
    0x46241000, 0x00000000, 0x460E3000, 0x0000C000,
    0x463E5000, 0xC1200000, 0x45E01000, 0x0000238E,
    0x4633B000, 0xC25C0000, 0x45F6E000, 0x0000C000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00004000,
    0x4619E800, 0xC1200000, 0x46112800, 0x00000000,
    0x461C4000, 0xC0E00000, 0x461C4000, 0x0000C000,
    0x46116400, 0x41500000, 0x45E4F800, 0x00000E39,
    0x461C4000, 0xC1200000, 0x463B8000, 0x000071C7,
    0x46023C00, 0x00000000, 0x46295000, 0x00000AAB,
    0x46357C00, 0x00000000, 0x461A4400, 0x0000AAAB,
    0x46262C00, 0x00000000, 0x463A1C00, 0x00008AAB,
    0x45E9E800, 0xC2A00000, 0x46117400, 0x000011C7,
    0x46193000, 0x00000000, 0x46490400, 0x00009555,
    0x461E3400, 0x00000000, 0x4623EC00, 0x0000838E,
    0x4617E400, 0x00000000, 0x4555F000, 0x00000000,
    0x459FB000, 0x00000000, 0x45D0C000, 0x00000000,
    0x459FB000, 0x00000000, 0x45D0C000, 0x00000000,
    0x459FB000, 0x00000000, 0x45D0C000, 0x00000000,
    0x451C4000, 0x42000000, 0x4545E000, 0x00008000,
    0x451C4000, 0x42000000, 0x4545E000, 0x00008000,
    0x451C4000, 0x42000000, 0x4545E000, 0x00008000,
    0x4664E800, 0x00000000, 0x462D7000, 0x0000E38E,
    0x462BD800, 0x00000000, 0x46119C00, 0x0000E000,
    0x462F9400, 0x00000000, 0x46336800, 0x00009C72,
    0x459C4000, 0x00000000, 0x459C4000, 0x00000000,
    0x4664E800, 0x00000000, 0x462D7000, 0x0000E38E,
    0x462BD800, 0x00000000, 0x46119C00, 0x0000E000,
    0x462F9400, 0x00000000, 0x46336800, 0x00009C72,
    0x459C4000, 0x00000000, 0x459C4000, 0x00000000,
    0x4613A800, 0x00000000, 0x461AB000, 0x000038E4,
    0x461C4000, 0x00000000, 0x460CA000, 0x00000000,
    0x462BE000, 0x00000000, 0x463B8000, 0x00000000,
    0x461C4000, 0x00000000, 0x460CA000, 0x00000000,
    0x460CA000, 0xC2C80000, 0x460CA000, 0x00000000,
    0x461C4000, 0x00000000, 0x45DAC000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x464B2000, 0x00000000, 0x464B2000, 0x00000000,
    0x461C4000, 0xC3BE0000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x46273000, 0x41A00000, 0x461F6000, 0x0000C001,
    0x45E42000, 0xC3480000, 0x45CB2000, 0x00000000,
    0x460CA000, 0x00000000, 0x461C4000, 0x00000000,
    0x45FDD800, 0x455AC000, 0x4604DC00, 0x0000238E,
    0x46147000, 0xC2480000, 0x46323800, 0x00001555,
    0x46147000, 0xC2480000, 0x46323800, 0x00001555,
    0x46147000, 0xC2480000, 0x46323800, 0x00001555,
    0x460CA000, 0x00000000, 0x460CA000, 0x00000000,
    0x464B2000, 0xC1F00000, 0x463B8000, 0x00000000,
    0x460CA000, 0x00000000, 0x460CA000, 0x00000000,
    0x46160000, 0x40E00000, 0x45C4E000, 0x0000216C,
    0x461F6000, 0x00000000, 0x460B1000, 0x00008000,
    0x461C4000, 0x41100000, 0x460CA000, 0x00000000,
    0x461C4000, 0x00000000, 0x462BE000, 0x00000000,
    0x461C4000, 0x00000000, 0x460CA000, 0x00000000,
    0x461C4000, 0x41200000, 0x460CA000, 0x00000000,
    0x45ABE000, 0x42180000, 0x45CB2000, 0x00000000,
    0x45FA0000, 0x00000000, 0x46241000, 0x00000000,
    0x46629000, 0x80000000, 0x465AC000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x462F0000, 0x43FA0000, 0x45D48000, 0x0000D8E5,
    0x461C4000, 0x41200000, 0x460CA000, 0x00000000,
    0x461AB000, 0x42480000, 0x46228000, 0x00000000,
    0x461C4000, 0x41200000, 0x460CA000, 0x00000000,
    0x4633B000, 0x42480000, 0x462BE000, 0x00000000,
    0x45C45CCD, 0x41200000, 0x45B3C99A, 0x00000000,
    0x4684D000, 0x00000000, 0x4684D000, 0x00000000,
    0x46435000, 0x42100000, 0x45EA6000, 0x00000000,
    0x46115000, 0xC2266666, 0x462D7000, 0x00004000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x464B2000, 0x00000000, 0x46435000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x460BD800, 0x00000000, 0x45F6E000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x46098000, 0x42100000, 0x460CA000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x462BE000, 0x00000000, 0x463B8000, 0x00000000,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x45CB2000, 0x00000000, 0x45A5A000, 0x00000E39,
    0x461C4000, 0x00000000, 0x461C4000, 0x00000000,
    0x45AF0000, 0xC2A00000, 0x460EA800, 0x00006222,
    0x45C99000, 0xC2F00000, 0x45E74000, 0x0000FC73,
    0x45066000, 0x00000000, 0x45B86000, 0x0000A38E,
    0x4624D800, 0xC4A62000, 0x46232000, 0x00008000,
    0x462BE000, 0x00000000, 0x463B8000, 0x00000000,
    0x461C4000, 0x00000000, 0x46241000, 0x00000000,
    0x463B8000, 0x00000000, 0x45EA6000, 0x00000000,
    0x46147000, 0x42480000, 0x465AC000, 0x00000000,
    0x460C3C00, 0x41200000, 0x46264000, 0x00006E39,
    0x463A6800, 0x43340000, 0x462AA000, 0x00009555,
    0x46237000, 0x40000000, 0x4642B000, 0x0000A4FA,
    0x46147000, 0xC2480000, 0x46323800, 0x00001555,
    0x46282000, 0x41600000, 0x4606B000, 0x0000A38E,
    0x4633B000, 0x00000000, 0x46480000, 0x00001555,
    0x46477800, 0x00000000, 0x463F6800, 0x00009DDE,
    0x4602D400, 0x40C00000, 0x462A4800, 0x00003555,
    0x46147000, 0xC2480000, 0x461C4000, 0x00001555,
    0x4601B000, 0x00000000, 0x463B8000, 0x00001555,
    0x460C3C00, 0x41200000, 0x46264000, 0x00006E39,
    0x463A6800, 0x43340000, 0x462AA000, 0x00009555,
    0x46237000, 0x40000000, 0x4642B000, 0x0000A4FA,
    0x46147000, 0xC2480000, 0x46323800, 0x00001555,
    0x46282000, 0x41600000, 0x4606B000, 0x0000A38E,
    0x4633B000, 0x00000000, 0x46480000, 0x00001555,
    0x46477800, 0x00000000, 0x463F6800, 0x00009DDE,
    0x4602D400, 0x40C00000, 0x462A4800, 0x00003555,
    0x46147000, 0xC2480000, 0x461C4000, 0x00001555,
    0x4601B000, 0x00000000, 0x463B8000, 0x00001555,
};

u8 D_09CE2150_game_sub[1] = {
    0x00,
};

u8 D_09CE2151_game_sub[3] __attribute__((aligned(1))) = {
    0x01, 0x00, 0x00,
};

u32 D_09CE2154_game_sub[2263] = {
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC594F800,
    0x45CBF000, 0x45C00800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4700E800,
    0x45FA0000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x469C4000,
    0x461C4000, 0xC64B2000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC68CA000,
    0x466A6000, 0xC66A6000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC6EA6000,
    0x468CA000, 0x455AC000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x468CA000,
    0x461C4000, 0x472FC800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C71000,
    0x45DAC000, 0x46A0F000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4605B000,
    0x45B92000, 0x469C8200, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46DDF600,
    0x45E99800, 0x47043900, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46063800,
    0x459FA800, 0x46D32400, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46EA4600,
    0x4589D800, 0x46846E00, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x468CA000,
    0x461C4000, 0x472FC800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC47A0000,
    0x45CB2000, 0x467A0000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x438E0000,
    0x45ABE000, 0x4649CC00, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x449C4000,
    0x42480000, 0x4687C800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC62BE000,
    0x460CA000, 0x45BB8000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C71000,
    0x45DAC000, 0x46A0F000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46B3B000,
    0x45BB8000, 0x469C4000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x458CA000,
    0x45BB8000, 0xC5480000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46FFBC00,
    0x45AA8000, 0x4702E900, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4605B000,
    0x45B92000, 0x469C8200, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46E83E00,
    0x45DCA800, 0x46A6DA00, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4689C800,
    0x4569D000, 0x467EDC00, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x44FA0000,
    0x463B8000, 0x46D2F000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46D2F000,
    0x460CA000, 0x46CB2000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC4480000,
    0x447A0000, 0x465AC000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4684D000,
    0x45DAC000, 0x46D2F000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46908800,
    0x45CB2000, 0x46A7F800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC5098000,
    0x459C4000, 0x464FD000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x461B2C00,
    0x45D92000, 0x453BE000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46CB2000,
    0x45E10000, 0x4704D000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45FA0000,
    0x465AC000, 0x46BB8000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46B2C600,
    0x45A2A800, 0xC6232800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4733B000,
    0x46228000, 0x46C5A800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x469F6000,
    0x462BE000, 0x4733E200, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x468CA000,
    0x45FA0000, 0x46C35000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46DA8400,
    0x44DE8000, 0x4716FA00, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4692E000,
    0x4604D000, 0xC55AC000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x457A0000,
    0x45DAC000, 0x46B3B000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4511A000,
    0x45BB8000, 0x46BB8000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x44FA0000,
    0x459C4000, 0x469AB000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC57A0000,
    0x461C4000, 0x466A6000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x44160000,
    0x459C4000, 0x46947000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC4FEA000,
    0x45BB8000, 0x46761C00, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x458CA000,
    0x45BB8000, 0xC5480000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC3510000,
    0x45BB8000, 0x46827600, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C37800,
    0x45732000, 0x46C58000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C37800,
    0x45BE0000, 0x4681B000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C37800,
    0x45732000, 0x46C58000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C37800,
    0x45BE0000, 0x4681B000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46DDB800,
    0xC5480000, 0x463EA000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC63B8000,
    0x45DAC000, 0x461C4000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x468A4800,
    0x457A0000, 0x46160000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46ABE000,
    0x45DAC000, 0x459C4000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x469C4000,
    0x45FA0000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x468CA000,
    0x461C4000, 0x472FC800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC57A0000,
    0x458FC000, 0x46FA0000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45C1A000,
    0x459C4000, 0x4693F800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC63B8000,
    0x455AC000, 0x472FC800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC59C4000,
    0x463B8000, 0x4700E800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x469C4000,
    0x45FA0000, 0x46D2F000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x468CA000,
    0x461C4000, 0x472FC800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC57A0000,
    0x458FC000, 0x46FA0000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45C1A000,
    0x459C4000, 0x4693F800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC63B8000,
    0x455AC000, 0x472FC800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC59C4000,
    0x463B8000, 0x4700E800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x469C4000,
    0x45FA0000, 0x46D2F000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC594F800,
    0x45CBF000, 0x45C00800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4700E800,
    0x45FA0000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x469C4000,
    0x461C4000, 0xC64B2000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC68CA000,
    0x466A6000, 0xC66A6000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC6EA6000,
    0x468CA000, 0x455AC000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x438E0000,
    0x45ABE000, 0x4649CC00, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x449C4000,
    0x42480000, 0x4687C800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC62BE000,
    0x460CA000, 0x45BB8000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC4FA0000,
    0x467A0000, 0xC6EA6000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46A4D800,
    0x45CD0000, 0x46834000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46DE4400,
    0x4651D800, 0xC59C4000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x47150600,
    0xC3FA0000, 0x46811A00, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46947000,
    0x459C4000, 0x467A0000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4700FF00,
    0x45516000, 0x46B06800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46DDB800,
    0xC5480000, 0x463EA000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45D6C800,
    0x45BD4000, 0x46A23A00, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45D6C800,
    0x45BD4000, 0x46A23A00, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46915000,
    0x44FA0000, 0x46B3B000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x461B2C00,
    0x45D92000, 0x453BE000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46CB2000,
    0x45E10000, 0x4704D000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45FA0000,
    0x465AC000, 0x46BB8000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46B2C600,
    0x45A2A800, 0xC6232800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4733B000,
    0x46228000, 0x46C5A800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x469F6000,
    0x462BE000, 0x4733E200, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x468CA000,
    0x45FA0000, 0x46C35000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC47A0000,
    0x45CB2000, 0x467A0000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC5098000,
    0x459C4000, 0x464FD000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x44FA0000,
    0x459C4000, 0x469AB000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC57A0000,
    0x461C4000, 0x466A6000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x44160000,
    0x459C4000, 0x46947000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC4FEA000,
    0x45BB8000, 0x46761C00, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC3510000,
    0x45BB8000, 0x46827600, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4692E000,
    0x4604D000, 0xC55AC000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x457A0000,
    0x45DAC000, 0x46B3B000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4511A000,
    0x45BB8000, 0x46BB8000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46BF6800,
    0x45160000, 0x467C5800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46A41000,
    0x45A8C000, 0x4684D000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x45CF4800, 0x45B60800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46ABE000,
    0x45B09000, 0x458CA000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x44FA0000,
    0x463B8000, 0x46D2F000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46D2F000,
    0x460CA000, 0x46CB2000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC4480000,
    0x447A0000, 0x465AC000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4684D000,
    0x45DAC000, 0x46D2F000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46908800,
    0x45CB2000, 0x46A7F800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46948400,
    0x45E92000, 0x44F8C000, 0x3F000000, 0x00000001,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x469DBC00,
    0x45DE8000, 0x462BE000, 0x3ECCCCCD, 0x00000001,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x46896200,
    0x45D28000, 0x42900000, 0x3F19999A, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x47003E00,
    0x45866000, 0xC66BF000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000001,
    0xFF808080, 0x00000000, 0x00000000, 0x46ACD000,
    0x46185800, 0xC5DCF000, 0x3F4CCCCD, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000001,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0x46BCFC00,
    0x46383800, 0x44AC8000, 0x3F19999A, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC6BE8C00,
    0x46293800, 0xC61CB800, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4586B000,
    0x458A2000, 0x461DD000, 0x3E99999A, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC4F78000,
    0x45D48000, 0x4505C000, 0x3F000000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC5016000,
    0x46036800, 0x45AD2000, 0x3F000000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC43E0000,
    0x45960000, 0x4643A000, 0x3F000000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC4B2C000,
    0x4595B000, 0x45B18000, 0x3E99999A, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC68D6800,
    0x462FC800, 0x46309000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC6BD7400,
    0x465F9800, 0x4639F000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC69DA800,
    0x467F0000, 0x45E51000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C71000,
    0x462B1800, 0x46D7B400, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x4683A400,
    0x45412000, 0x4683CC00, 0x3F000000, 0x00000001,
    0xFFFFB496, 0x00000000, 0x00000000, 0x46843000,
    0x45F19000, 0x46873C00, 0x3ECCCCCD, 0x00000001,
    0xFFFFB496, 0x00000000, 0x00000000, 0x468A3400,
    0x45E56000, 0x469DBC00, 0x3ECCCCCD, 0x00000001,
    0xFFFFB496, 0x00000000, 0x00000000, 0x46752800,
    0x45B54000, 0x466DF800, 0x3ECCCCCD, 0x00000001,
    0xFFFFB496, 0x00000000, 0x00000000, 0x46680800,
    0x459C4000, 0x46723000, 0x3E99999A, 0x00000001,
    0xFFFFB496, 0x00000000, 0x00000000, 0x468EE400,
    0x459F6000, 0x465ED000, 0x3E99999A, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x467A5000,
    0x45924000, 0x4682A000, 0x3F000000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x467CA800,
    0x4594C000, 0x46812400, 0x3F000000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46BCC000,
    0x46345000, 0xC59C4000, 0x3F4CCCCD, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46859800,
    0x46269000, 0xC5CB2000, 0x3F333333, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C1FC00,
    0x45AD2000, 0x468DA400, 0x3F333333, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46C87800,
    0x461FD800, 0x458CF000, 0x3F19999A, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x471C0400,
    0x46031800, 0x46638000, 0x3F4CCCCD, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46A03C00,
    0x45B45000, 0x45C3F000, 0x3F19999A, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46A28000,
    0x454E4000, 0x45548000, 0x3F19999A, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45AA5000,
    0x45B4F000, 0xC57BE000, 0x3F000000, 0x00000001,
    0xFFFFFFFF, 0x00000000, 0x00000000, 0xC60B1000,
    0x46743800, 0xC5A8C000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC613F800,
    0x46304000, 0xC6894400, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC676E000,
    0x4654F800, 0x46898000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC6499000,
    0x45D7F000, 0xC56F6000, 0x3F666666, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46282000,
    0x45CEE000, 0xC69E2000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC6192000,
    0xC5893000, 0xC631A800, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x45AA5000,
    0x45B4F000, 0xC57BE000, 0x3F000000, 0x00000001,
    0xFF324132, 0x00000000, 0x00000000, 0xC60B1000,
    0x46743800, 0xC5A8C000, 0x3F800000, 0x00000001,
    0xFF324132, 0x00000000, 0x00000000, 0xC613F800,
    0x46304000, 0xC6894400, 0x3F800000, 0x00000001,
    0xFF324132, 0x00000000, 0x00000000, 0xC676E000,
    0x4654F800, 0x46898000, 0x3F800000, 0x00000001,
    0xFF324132, 0x00000000, 0x00000000, 0xC6499000,
    0x45D7F000, 0xC56F6000, 0x3F666666, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0x46282000,
    0x45CEE000, 0xC69E2000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000100,
    0xFF808080, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000101,
    0xFF808080, 0x00000000, 0x00000000, 0xC6192000,
    0xC5893000, 0xC631A800, 0x3F800000, 0x45BDB000,
    0x41880000, 0x45DA7000, 0x00000000, 0x45BDB000,
    0x41880000, 0x45DE3000, 0x0000B778, 0x4639F000,
    0x42200000, 0x461DD000, 0x0000C001, 0x45F74000,
    0x45936800, 0x463A5800, 0x00000000, 0x46179000,
    0x43480000, 0x4633B000, 0x00008E39, 0x46147000,
    0x430B0000, 0x45BB8000, 0x00000000, 0x4643E800,
    0x00000000, 0x462F1000, 0x0000C000, 0x45BD1000,
    0x41300000, 0x45A0A000, 0x0000F778, 0x464E4000,
    0x00000000, 0x46273000, 0x00000000, 0x45FF7000,
    0x00000000, 0x4618E000, 0x00004000, 0x45FF7000,
    0x00000000, 0x4618E000, 0x00004000, 0x467A0000,
    0x449C4000, 0x4681B000, 0x0000C38E, 0x45A8C000,
    0x447A0000, 0x45C80000, 0x0000871C, 0x45C3F000,
    0x40000000, 0x462B4000, 0x00003555, 0x45EA6000,
    0x00000000, 0x46160000, 0x00004000, 0x45EA6000,
    0x00000000, 0x46160000, 0x00004000, 0x4639F000,
    0x42200000, 0x461DD000, 0x0000C001, 0x45F74000,
    0x45936800, 0x463A5800, 0x00000000, 0x46179000,
    0x43480000, 0x4633B000, 0x00008E39, 0x46147000,
    0x430B0000, 0x45BB8000, 0x00000000, 0x4643E800,
    0x00000000, 0x462F1000, 0x0000C000, 0x467A0000,
    0x449C4000, 0x4681B000, 0x0000C38E, 0x45FF7000,
    0x00000000, 0x4618E000, 0x00004000, 0x462BE000,
    0x00000000, 0x467EB000, 0x000071C7, 0x45FF7000,
    0x00000000, 0x4618E000, 0x00004000, 0x45FF7000,
    0x00000000, 0x4618E000, 0x00004000, 0x460EF800,
    0x40E00000, 0x45C1C000, 0x00002AAB, 0x46266800,
    0x43FA0000, 0x45A32000, 0x0000F778, 0x45FE4800,
    0x00000000, 0x46382400, 0x00006000, 0x45A1E000,
    0x00000000, 0x45992000, 0x0000E38F, 0x460CA000,
    0xC0800000, 0x4601B000, 0x0000071C, 0x460CA000,
    0xC0800000, 0x4601B000, 0x0000071C,
};

u16 D_09CE44B0_game_sub[8] = {
    0x0042, 0x008B, 0x000D, 0x002E, 0x0055, 0x0011,
};

u16 D_09CE44C0_game_sub[8] = {
    0x000A, 0x000E, 0x001E, 0x001C, 0x000B, 0x000C, 0x001F,
};

u16 D_09CE44D0_game_sub[16] = {
    0x0015, 0x0027, 0x0026, 0x0021, 0x0025, 0x0028, 0x0020, 0x0029,
    0x0023, 0x0024, 0x0022, 0x002A, 0x002B,
};

u16 D_09CE44F0_game_sub[12] = {
    0x008C, 0x008D, 0x008E, 0x008F, 0x0090, 0x0091, 0x0092, 0x0093,
    0x0094, 0x0095, 0x0096, 0x0007,
};

u16 D_09CE4508_game_sub[12] = {
    0x0097, 0x0098, 0x0099, 0x009A, 0x009B, 0x009C, 0x009D, 0x009E,
    0x009F, 0x00A0, 0x0009,
};

u16 D_09CE4520_game_sub[12] = {
    0x00A1, 0x00A2, 0x00A3, 0x00A4, 0x00A5, 0x00A6, 0x00A7, 0x00A8,
    0x00A9, 0x004A, 0x004C, 0x004D,
};

u16 D_09CE4538_game_sub[12] = {
    0x006E, 0x006F, 0x0070, 0x0071, 0x0072, 0x0073, 0x0074, 0x0075,
    0x0076, 0x0077, 0x0078,
};

u16 D_09CE4550_game_sub[4] = {
    0x0014, 0x0019,
};

u16 D_09CE4558_game_sub[4] = {
    0x0008, 0x0058,
};

u16 D_09CE4560_game_sub[4] = {
    0x0059, 0x005A,
};

u16 D_09CE4568_game_sub[4] = {
    0x0059, 0x005B,
};

u16 D_09CE4570_game_sub[12] = {
    0x0062, 0x005C, 0x005D, 0x005E, 0x005F, 0x0060, 0x0061, 0x0063,
    0x0064, 0x0006,
};

u16 D_09CE4588_game_sub[4] = {
    0x00B3, 0x00B0, 0x00B1, 0x00B2,
};

u16 D_09CE4590_game_sub[4] = {
    0x0039, 0x008A,
};

u16 D_09CE4598_game_sub[8] = {
    0x0079, 0x007A, 0x007B, 0x007F, 0x0080, 0x0081, 0x0082, 0x00C5,
};

u16 D_09CE45A8_game_sub[12] = {
    0x0079, 0x007A, 0x007B, 0x007C, 0x007D, 0x007F, 0x0080, 0x0081,
    0x0082, 0x0053, 0x0054,
};

u16 D_09CE45C0_game_sub[16] = {
    0x00B8, 0x00C0, 0x00BF, 0x00BA, 0x00BE, 0x00C1, 0x00B9, 0x00C2,
    0x00BC, 0x00BD, 0x00BB, 0x00C3, 0x00C4,
};

u16 D_09CE45E0_game_sub[12] = {
    0x002D, 0x002F, 0x0030, 0x0031, 0x0032, 0x0033, 0x0034, 0x0035,
    0x0036, 0x0037, 0x0038, 0x0018,
};

u16 D_09CE45F8_game_sub[12] = {
    0x0010, 0x002C, 0x0043, 0x0044, 0x0045, 0x0046, 0x0047, 0x0048,
    0x0049, 0x004B, 0x001D,
};

u16 D_09CE4610_game_sub[12] = {
    0x003A, 0x003B, 0x003C, 0x003D, 0x003E, 0x003F, 0x0040, 0x0041,
    0x00A9, 0x001B, 0x004E, 0x004F,
};

u16 D_09CE4628_game_sub[12] = {
    0x0001, 0x0002, 0x0003, 0x0004, 0x0005, 0x0012, 0x0013, 0x0016,
    0x0017, 0x001A, 0x0078,
};

u16 D_09CE4640_game_sub[12] = {
    0x006B, 0x0065, 0x0066, 0x0067, 0x0068, 0x0069, 0x006A, 0x006C,
    0x006D, 0x000F,
};

u16 D_09CE4658_game_sub[4] = {
    0x0059, 0x0052,
};

u16 D_09CE4660_game_sub[4] = {
    0x0051, 0x0050,
};

u16 D_09CE4668_game_sub[12] = {
    0x00CC, 0x00CA, 0x00D3, 0x00C9, 0x00CE, 0x00CD, 0x00CF, 0x00CB,
    0x00D2, 0x00D0, 0x00D1,
};

u16 D_09CE4680_game_sub[16] = {
    0x00D8, 0x00D9, 0x00D4, 0x00DF, 0x00DA, 0x00DC, 0x00D5, 0x00DE,
    0x00D7, 0x00D6, 0x00DB, 0x00DD, 0x00E0,
};

u16 D_09CE46A0_game_sub[16] = {
    0x00E5, 0x00E3, 0x00E6, 0x00E1, 0x00E4, 0x00E2, 0x00EA, 0x00EC,
    0x00E8, 0x00E7, 0x00E9, 0x00EB, 0x00ED,
};

u16 D_09CE46C0_game_sub[12] = {
    0x00F1, 0x00F3, 0x00EE, 0x00F4, 0x00EF, 0x00F0, 0x00F5, 0x00F6,
    0x00F2, 0x0008,
};

u16 D_09CE46D8_game_sub[12] = {
    0x00F7, 0x00F8, 0x00F9, 0x00FA, 0x00FB, 0x00FC, 0x00FD, 0x00FE,
    0x00FF, 0x0100,
};

u16 D_09CE46F0_game_sub[12] = {
    0x0101, 0x0102, 0x0103, 0x0104, 0x0105, 0x0106, 0x0107, 0x0108,
    0x0109, 0x010A,
};

/* for each kind of stage: number of areas, and the areas (func_088C722C) */
Unk09CE4708 D_09CE4708_game_sub[32] = {
    {6, D_09CE44B0_game_sub},
    {7, D_09CE44C0_game_sub},
    {13, D_09CE44D0_game_sub},
    {12, D_09CE44F0_game_sub},
    {11, D_09CE4508_game_sub},
    {12, D_09CE4520_game_sub},
    {11, D_09CE4538_game_sub},
    {2, D_09CE4550_game_sub},
    {2, D_09CE4558_game_sub},
    {2, D_09CE4560_game_sub},
    {2, D_09CE4568_game_sub},
    {10, D_09CE4570_game_sub},
    {4, D_09CE4588_game_sub},
    {2, D_09CE4590_game_sub},
    {8, D_09CE4598_game_sub},
    {11, D_09CE45A8_game_sub},
    {13, D_09CE45C0_game_sub},
    {12, D_09CE45E0_game_sub},
    {11, D_09CE45F8_game_sub},
    {12, D_09CE4610_game_sub},
    {11, D_09CE4628_game_sub},
    {10, D_09CE4640_game_sub},
    {2, D_09CE4658_game_sub},
    {2, D_09CE4660_game_sub},
    {0, 0},
    {0, 0},
    {11, D_09CE4668_game_sub},
    {13, D_09CE4680_game_sub},
    {13, D_09CE46A0_game_sub},
    {10, D_09CE46C0_game_sub},
    {10, D_09CE46D8_game_sub},
    {10, D_09CE46F0_game_sub},
};

u16 D_09CE4808_game_sub[32] = {
    0x0000, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0x0002, 0x0003, 0x0004, 0x0005, 0x0006, 0x000B, 0xFFFF, 0xFFFF,
    0x0009, 0x000A, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0x001E,
};

Unk09CE4848 D_09CE4848_game_sub[268] = {
    {6400, 0x7F}, {6476, 0x5C}, {6473, 0x5A}, {6473, 0x50},
    {6476, 0x5A}, {6476, 0x50}, {6534, 0x50}, {6518, 0x78},
    {6483, 0x73}, {6506, 0x78}, {6462, 0x64}, {6487, 0x7F},
    {6487, 0x7F}, {6643, 0x7F}, {6487, 0x7F}, {6535, 0x64},
    {6511, 0x28}, {6540, 0x7F}, {6473, 0x50}, {6473, 0x50},
    {6462, 0x64}, {6486, 0x7F}, {6467, 0x78}, {6468, 0x78},
    {6518, 0x78}, {6487, 0x7F}, {6469, 0x78}, {6484, 0x7D},
    {6487, 0x7F}, {6511, 0x28}, {6487, 0x7F}, {6487, 0x7F},
    {6487, 0x6E}, {6488, 0x79}, {6489, 0x73}, {6490, 0x64},
    {6490, 0x64}, {6488, 0x7F}, {6488, 0x73}, {6494, 0x7D},
    {6495, 0x7F}, {6496, 0x7F}, {6491, 0x7F}, {6497, 0x7F},
    {6511, 0x28}, {6522, 0x6E}, {6647, 0x6E}, {6521, 0x50},
    {6522, 0x6E}, {6519, 0x46}, {6524, 0x7F}, {6519, 0x46},
    {6522, 0x6E}, {6517, 0x65}, {6502, 0x7F}, {6519, 0x46},
    {6517, 0x65}, {6527, 0x6E}, {6480, 0x7F}, {6481, 0x65},
    {6481, 0x6A}, {6483, 0x7A}, {6483, 0x7C}, {6482, 0x78},
    {6485, 0x6E}, {6484, 0x7D}, {6382, 0x37}, {6511, 0x28},
    {6503, 0x76}, {6503, 0x76}, {6510, 0x3C}, {6511, 0x28},
    {6511, 0x28}, {6503, 0x73}, {6484, 0x7D}, {6511, 0x28},
    {6485, 0x6E}, {6485, 0x6E}, {6485, 0x6E}, {6485, 0x6E},
    {6537, 0x50}, {6535, 0x50}, {6518, 0x6E}, {6526, 0x6E},
    {6526, 0x46}, {6646, 0x64}, {6383, 0x37}, {6383, 0x5F},
    {6485, 0x69}, {6518, 0x6E}, {6487, 0x7F}, {6615, 0x7F},
    {6533, 0x50}, {6532, 0x50}, {6533, 0x50}, {6534, 0x50},
    {6535, 0x6E}, {6535, 0x6E}, {6531, 0x3C}, {6539, 0x3C},
    {6535, 0x62}, {6533, 0x50}, {6532, 0x50}, {6533, 0x50},
    {6535, 0x60}, {6535, 0x6E}, {6535, 0x6E}, {6535, 0x42},
    {6538, 0x3C}, {6535, 0x6E}, {6466, 0x66}, {6470, 0x6E},
    {6471, 0x6E}, {6479, 0x79}, {6479, 0x79}, {6471, 0x6E},
    {6472, 0x6E}, {6467, 0x78}, {6468, 0x78}, {6469, 0x78},
    {6479, 0x78}, {6525, 0x5F}, {6528, 0x5B}, {6527, 0x6E},
    {6530, 0x6E}, {6526, 0x6E}, {6526, 0x6E}, {6526, 0x46},
    {6527, 0x6E}, {6527, 0x6E}, {6529, 0x6E}, {6400, 0x7F},
    {6400, 0x7F}, {6400, 0x7F}, {6400, 0x7F}, {6400, 0x7F},
    {6400, 0x7F}, {6400, 0x7F}, {6527, 0x64}, {6382, 0x7F},
    {6518, 0x6E}, {6523, 0x78}, {6518, 0x75}, {6518, 0x75},
    {6524, 0x7F}, {6518, 0x6E}, {6520, 0x6E}, {6517, 0x64},
    {6463, 0x75}, {6518, 0x78}, {6517, 0x64}, {6506, 0x78},
    {6506, 0x78}, {6506, 0x78}, {6503, 0x76}, {6503, 0x76},
    {6507, 0x50}, {6506, 0x78}, {6506, 0x78}, {6503, 0x73},
    {6506, 0x78}, {6480, 0x7F}, {6481, 0x65}, {6482, 0x78},
    {6483, 0x73}, {6483, 0x73}, {6482, 0x78}, {6485, 0x6E},
    {6484, 0x7D}, {6484, 0x7D}, {6400, 0x7F}, {6400, 0x7F},
    {6400, 0x7F}, {6400, 0x7F}, {6400, 0x7F}, {6400, 0x7F},
    {6487, 0x78}, {6487, 0x78}, {6487, 0x78}, {6465, 0x7F},
    {6464, 0x64}, {6464, 0x64}, {6464, 0x64}, {6465, 0x6E},
    {6493, 0x51}, {6464, 0x5F}, {6492, 0x28}, {6498, 0x6F},
    {6493, 0x5A}, {6493, 0x5A}, {6492, 0x28}, {6492, 0x28},
    {6499, 0x5A}, {6495, 0x64}, {6500, 0x7F}, {6501, 0x46},
    {6502, 0x7F}, {6527, 0x6E}, {6400, 0x7F}, {6400, 0x7F},
    {6400, 0x7F}, {6559, 0x73}, {6560, 0x7F}, {6559, 0x73},
    {6557, 0x6E}, {6561, 0x73}, {6558, 0x7F}, {6562, 0x69},
    {6558, 0x7F}, {6558, 0x7F}, {6563, 0x75}, {6559, 0x75},
    {6543, 0x7F}, {6545, 0x73}, {6545, 0x73}, {6545, 0x73},
    {6541, 0x7F}, {6542, 0x7F}, {6542, 0x7F}, {6542, 0x7F},
    {6544, 0x5A}, {6463, 0x61}, {6543, 0x7F}, {6542, 0x7F},
    {6542, 0x7F}, {6548, 0x32}, {6551, 0x64}, {6550, 0x7F},
    {6549, 0x7F}, {6546, 0x64}, {6549, 0x7F}, {6549, 0x7F},
    {6547, 0x7F}, {6551, 0x64}, {6551, 0x64}, {6547, 0x7F},
    {6547, 0x7F}, {6547, 0x78}, {6554, 0x7F}, {6553, 0x78},
    {6553, 0x78}, {6552, 0x78}, {6555, 0x55}, {6554, 0x7F},
    {6554, 0x7F}, {6556, 0x7F}, {6556, 0x7F}, {6564, 0x7F},
    {6570, 0x4E}, {6568, 0x5A}, {6570, 0x4E}, {6578, 0x73},
    {6570, 0x4B}, {6570, 0x4E}, {6566, 0x41}, {6576, 0x78},
    {6572, 0x5A}, {6565, 0x7F}, {6571, 0x50}, {6569, 0x64},
    {6565, 0x7F}, {6579, 0x73}, {6565, 0x7F}, {6565, 0x7F},
    {6567, 0x41}, {6577, 0x5A}, {6572, 0x64}, {0, 0x0},
};

Unk09CE4C78 D_09CE4C78_game_sub[59] = {
    {0x1, 1, 0x194D, 100}, {0x1, 2, 0x194E, 100}, {0x2, 1, 0x194A, 100}, {0x2, 2, 0x194B, 100},
    {0x3, 1, 0x194A, 100}, {0x3, 2, 0x194B, 100}, {0x4, 1, 0x194D, 100}, {0x4, 2, 0x194E, 100},
    {0x5, 1, 0x194D, 100}, {0x5, 2, 0x194E, 100}, {0x10, 1, 0x1970, 50}, {0x10, 2, 0x1971, 50},
    {0x12, 1, 0x194A, 100}, {0x12, 2, 0x194B, 100}, {0x13, 1, 0x194A, 100}, {0x13, 2, 0x194B, 100},
    {0x2C, 1, 0x1970, 50}, {0x2C, 2, 0x1971, 50}, {0x43, 1, 0x1970, 50}, {0x43, 2, 0x1971, 50},
    {0x46, 1, 0x196D, 60}, {0x46, 2, 0x196C, 60}, {0x47, 1, 0x1970, 50}, {0x47, 2, 0x1971, 50},
    {0x48, 1, 0x1970, 50}, {0x48, 2, 0x1971, 50}, {0x4B, 1, 0x1970, 50}, {0x4B, 2, 0x1971, 50},
    {0x60, 1, 0x1988, 115}, {0x60, 2, 0x1989, 110}, {0x61, 1, 0x1988, 115}, {0x61, 2, 0x1989, 110},
    {0x64, 1, 0x1988, 115}, {0x64, 2, 0x1989, 110}, {0x69, 1, 0x1988, 115}, {0x69, 2, 0x1989, 110},
    {0x6A, 1, 0x1988, 115}, {0x6A, 2, 0x1989, 110}, {0x6D, 1, 0x1988, 115}, {0x6D, 2, 0x1989, 110},
    {0x97, 1, 0x194A, 100}, {0x97, 2, 0x194B, 100}, {0x98, 1, 0x194A, 100}, {0x98, 2, 0x194B, 100},
    {0x99, 1, 0x194A, 100}, {0x99, 2, 0x194B, 100}, {0x9C, 1, 0x194A, 100}, {0x9C, 2, 0x194B, 100},
    {0x9D, 1, 0x194A, 100}, {0x9D, 2, 0x194B, 100}, {0x9E, 1, 0x194A, 100}, {0x9E, 2, 0x194B, 100},
    {0xA0, 1, 0x194A, 100}, {0xA0, 2, 0x194B, 100}, {0x9, 1, 0x194A, 100}, {0x9, 2, 0x194B, 100},
    {0x1D, 1, 0x1970, 50}, {0x1D, 2, 0x1971, 50}, {0xFFFF, 0, 0x0, 0},
};

Unk09CE4E50 D_09CE4E50_game_sub[16] = {
    {0x41, 0x19D8}, {0x40, 0x19D8}, {0x35, 0x19D9}, {0x36, 0x19DB},
    {0x3C, 0x19DB}, {0x3B, 0x19DD}, {0x28, 0x19E4}, {0x3A, 0x19E1},
    {0x47, 0x19E0}, {0x4B, 0x19DE}, {0x4C, 0x19D5}, {0x51, 0x19EB},
    {0x58, 0x19EA}, {0x4E, 0x19E4}, {0x59, 0x19D9}, {0x0, 0x0},
};

u8 D_09CE4E90_game_sub[32] = {
    0x00, 0x01, 0x06, 0x40,
    0x01, 0x02, 0x06, 0x40,
    0x00, 0x02, 0x06, 0x40,
    0x01, 0x00, 0x06, 0x40,
    0x02, 0x01, 0x06, 0x40,
    0x02, 0x00, 0x06, 0x40,
    0xFF, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

u8 D_09CE4EB0_game_sub[32] = {
    0x00, 0x01, 0x06, 0x40,
    0x01, 0x02, 0x06, 0x41,
    0x00, 0x02, 0x06, 0x41,
    0x01, 0x00, 0x06, 0x40,
    0x02, 0x01, 0x06, 0x40,
    0x02, 0x00, 0x06, 0x40,
    0xFF, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

u8 D_09CE4ED0_game_sub[32] = {
    0x00, 0x01, 0x06, 0x40,
    0x01, 0x02, 0x06, 0x41,
    0x00, 0x02, 0x06, 0x41,
    0x01, 0x00, 0x06, 0x40,
    0x02, 0x01, 0x06, 0x41,
    0x02, 0x00, 0x06, 0x41,
    0xFF, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

u8 D_09CE4EF0_game_sub[32] = {
    0x00, 0x01, 0x06, 0x40,
    0x01, 0x02, 0x06, 0x41,
    0x00, 0x02, 0x06, 0x41,
    0x01, 0x00, 0x06, 0x44,
    0x02, 0x01, 0x06, 0x40,
    0x02, 0x00, 0x06, 0x44,
    0xFF, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

/* for each area, a list of {kind, number, two arguments} closed by 0xFF (func_09A64EB0) */
Unk09CE4F10 D_09CE4F10_game_sub[31] = {
    {0x1, D_09CE4E90_game_sub},
    {0x2, D_09CE4E90_game_sub},
    {0x3, D_09CE4E90_game_sub},
    {0x4, D_09CE4E90_game_sub},
    {0x5, D_09CE4E90_game_sub},
    {0x12, D_09CE4E90_game_sub},
    {0x13, D_09CE4E90_game_sub},
    {0x4C, D_09CE4E90_game_sub},
    {0x60, D_09CE4ED0_game_sub},
    {0x61, D_09CE4ED0_game_sub},
    {0x64, D_09CE4ED0_game_sub},
    {0x69, D_09CE4ED0_game_sub},
    {0x6A, D_09CE4ED0_game_sub},
    {0x6D, D_09CE4ED0_game_sub},
    {0x97, D_09CE4EB0_game_sub},
    {0x98, D_09CE4EB0_game_sub},
    {0x99, D_09CE4EB0_game_sub},
    {0x9C, D_09CE4EB0_game_sub},
    {0x9D, D_09CE4EB0_game_sub},
    {0x9E, D_09CE4EB0_game_sub},
    {0xA0, D_09CE4EB0_game_sub},
    {0x10, D_09CE4EF0_game_sub},
    {0x2C, D_09CE4EF0_game_sub},
    {0x43, D_09CE4EF0_game_sub},
    {0x46, D_09CE4EF0_game_sub},
    {0x47, D_09CE4EF0_game_sub},
    {0x48, D_09CE4EF0_game_sub},
    {0x4B, D_09CE4EF0_game_sub},
    {0x9, D_09CE4EB0_game_sub},
    {0x1D, D_09CE4EF0_game_sub},
    {0xFFFF, 0},
};

u16 D_09CE5008_game_sub[268] = {
    0x0000, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0001,
    0x0001, 0x0000, 0x0001, 0x0001, 0x0000, 0x0000, 0x0001, 0x0001,
    0x0001, 0x0000, 0x0001, 0x0001, 0x0000, 0x0001, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0001, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0000, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0001, 0x0000, 0x0001, 0x0000, 0x0000, 0x0001, 0x0001,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0001, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001, 0x0001,
    0x0001, 0x0001, 0x0001, 0x0000,
};

u16 D_09CE5220_game_sub[272] = {
    0xFFFF, 0x006E, 0x006F, 0x0070, 0x0071, 0x0072, 0x000F, 0x0018,
    0xFFFF, 0x001D, 0x004C, 0x004D, 0x004E, 0xFFFF, 0x004F, 0x0006,
    0x0097, 0xFFFF, 0x0073, 0x0074, 0xFFFF, 0x00B8, 0x0075, 0x0076,
    0x0007, 0xFFFF, 0x0077, 0x004A, 0x0050, 0x0009, 0x0051, 0x0052,
    0x00B9, 0x00BA, 0x00BB, 0x00BC, 0x00BD, 0x00BE, 0x00BF, 0x00C0,
    0x00C1, 0x00C2, 0x00C3, 0x00C4, 0x0098, 0x008C, 0x0059, 0x008D,
    0x008E, 0x008F, 0x0090, 0x0091, 0x0092, 0x0093, 0x0094, 0x0095,
    0x0096, 0xFFFF, 0x00A1, 0x00A2, 0x00A3, 0x00A4, 0x00A5, 0x00A6,
    0x00A7, 0x00A8, 0x005B, 0x0099, 0x009A, 0x009B, 0x009C, 0x009D,
    0x009E, 0x009F, 0x001B, 0x00A0, 0x004E, 0x004F, 0x004C, 0x004D,
    0x001C, 0x001E, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0x002E, 0x0039, 0x0042, 0x0065, 0x0066, 0x0067, 0x0068,
    0x0069, 0x006A, 0x006B, 0x006C, 0x006D, 0x005C, 0x005D, 0x005E,
    0x005F, 0x0060, 0x0061, 0x0062, 0x0063, 0x0064, 0x0001, 0x0002,
    0x0003, 0x0004, 0x0005, 0x0012, 0x0013, 0x0016, 0x0017, 0x001A,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0x002D, 0x002F, 0x0030, 0x0031,
    0x0032, 0x0033, 0x0034, 0x0035, 0x0036, 0x0037, 0x0038, 0x0010,
    0x002C, 0x0043, 0x0044, 0x0045, 0x0046, 0x0047, 0x0048, 0x0049,
    0x004B, 0x003A, 0x003B, 0x003C, 0x003D, 0x003E, 0x003F, 0x0040,
    0x0041, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0x00B4, 0x00B5, 0x00B6, 0x00B7, 0x00B0, 0x00B1, 0x00B2, 0x00B3,
    0x0015, 0x0020, 0x0021, 0x0022, 0x0023, 0x0024, 0x0025, 0x0026,
    0x0027, 0x0028, 0x0029, 0x002A, 0x002B, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
    0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0x0101,
    0x0102, 0x0103, 0x0104, 0x0105, 0x0106, 0x0107, 0x0108, 0x0109,
    0x010A, 0x00F7, 0x00F8, 0x00F9, 0x00FA, 0x00FB, 0x00FC, 0x00FD,
    0x00FE, 0x00FF, 0x0100, 0x0000, 0x0264, 0x00FF, 0x0000, 0x0000,
};

s16 D_09CE5440_game_sub[56] = {
    124, 125, 126, 127, 128, 129, 130, 131,
    132, 133, 134, 174, 175, 176, 177, 178,
    179, 180, 220, 222, 223, 224, 290, 291,
    292, 293, 294, 316, 317, 323, 330, 356,
    361, 365, 381, 393, 409, 429, 440, 458,
    459, 460, 461, 462, 463, 480, 481, 482,
    483, 518, 519, 536, 544, -1, 0, 0,
};
