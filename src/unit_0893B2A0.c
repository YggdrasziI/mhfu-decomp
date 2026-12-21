/* unit_0893B2A0: module boot (ULES01213), data 0x0893B2A0-0x0893B400
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char D_09B05220[];
extern char D_09B05C98[];
/* D_0893B386 (0x0893B386) is inside the global before it */

u16 D_0893B2A0[1] __attribute__((aligned(8))) = {
    0x0010,
};

u16 D_0893B2A2[1] __attribute__((aligned(2))) = {
    0x0010,
};

u16 D_0893B2A4[2] = {
    0x0014, 0x00E0,
};

char D_0893B2A8[8] = "~C00%s";

char D_0893B2B0[32] = ":~C02%2d~C00%s~C02%3d~C00%s/%2d";

char D_0893B2D0[24] = ":~C02%2d~C00%s%3d%s/%2d";

char D_0893B2E8[24] = ":%2d%s~C02%3d~C00%s/%2d";

char D_0893B300[16] = ":%2d%s%3d%s/%2d";

char D_0893B310[8] = "~C10%s";

u32 D_0893B318[5] = {
    0x00000000, 0x00050E0E, 0x000A0022, 0x00000000,
    0x00000000,
};

u16 D_0893B32C[1] = {
    0x0000,
};

u16 D_0893B32E[1] __attribute__((aligned(2))) = {
    0x0018,
};

u16 D_0893B330[1] = {
    0x00E0,
};

u16 D_0893B332[1] __attribute__((aligned(2))) = {
    0x0070,
};

u8 D_0893B334[1] = {
    0x0E,
};

u8 D_0893B335[1] __attribute__((aligned(1))) = {
    0x0E,
};

u8 D_0893B336[1] __attribute__((aligned(1))) = {
    0x05,
};

u8 D_0893B337[1] __attribute__((aligned(1))) = {
    0x00,
};

u16 D_0893B338[1] = {
    0x0010,
};

u16 D_0893B33A[1] __attribute__((aligned(2))) = {
    0x0021,
};

u32 D_0893B33C[1] = {
    0x00000010,
};

u32 D_0893B340[5] = {
    0x006800F0, 0x01000E0E, 0x0004000C, 0x00000000,
    0x8000C040,
};

u32 D_0893B354[5] = {
    0x007800F0, 0x01000E0E, 0x0003000C, 0x00000000,
    0x8000C040,
};

u16 D_0893B368[1] = {
    0x0100,
};

u16 D_0893B36A[1] __attribute__((aligned(2))) = {
    0x00CC,
};

u16 D_0893B36C[1] = {
    0x00D8,
};

u16 D_0893B36E[7] __attribute__((aligned(2))) = {
    0x0040, 0x0E0E, 0x0000, 0x0108, 0x00D5, 0x0010, 0x0000,
};

u32 D_0893B37C[5] = {
    0x002800E8, 0x03050E0E, 0x00030020, (u32)&D_09B05C98,
    0x8000C040,
};

char D_0893B390[8] = " %s~C00";

u32 D_0893B398[1] = {
    0x00000000,
};

u32 D_0893B39C[5] = {
    0x000800F8, 0x00050E0E, 0x0003001D, (u32)&D_09B05220,
    0x00000000,
};

u32 D_0893B3B0[3] = {
    0x009800F8, 0x007000E0, 0x00050E0E,
};

u16 D_0893B3BC[1] = {
    0x0104,
};

u16 D_0893B3BE[1] __attribute__((aligned(2))) = {
    0x00A0,
};

u32 D_0893B3C0[1] = {
    0x00000010,
};

u32 D_0893B3C4[1] = {
    0x00200104,
};

u16 D_0893B3C8[1] = {
    0x0010,
};

u16 D_0893B3CA[1] __attribute__((aligned(2))) = {
    0x0013,
};

u16 D_0893B3CC[1] = {
    0x0014,
};

u16 D_0893B3CE[1] __attribute__((aligned(2))) = {
    0x0001,
};

char D_0893B3D0[4] = "%d";

u32 D_0893B3D4[5] = {
    0x00000000, 0x03000E0E, 0x0003000C, 0x00000000,
    0x8000C040,
};

u16 D_0893B3E8[1] = {
    0x0058,
};

u16 D_0893B3EA[1] __attribute__((aligned(2))) = {
    0x0028,
};

u16 D_0893B3EC[1] = {
    0x0130,
};

u16 D_0893B3EE[1] __attribute__((aligned(2))) = {
    0x0048,
};

u16 D_0893B3F0[1] = {
    0x0062,
};

u16 D_0893B3F2[1] __attribute__((aligned(2))) = {
    0x0033,
};

u16 D_0893B3F4[1] = {
    0x0048,
};

u16 D_0893B3F6[1] __attribute__((aligned(2))) = {
    0x0012,
};

u16 D_0893B3F8[1] = {
    0x0060,
};

u16 D_0893B3FA[1] __attribute__((aligned(2))) = {
    0x0032,
};

u16 D_0893B3FC[1] = {
    0x0046,
};

u16 D_0893B3FE[1] __attribute__((aligned(2))) = {
    0x000E,
};
