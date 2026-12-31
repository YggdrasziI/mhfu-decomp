/* unit_089B5380: module boot (ULES01213), data 0x089B5380-0x089B5618
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; the 0x44-byte records at 0x089B5648-0x089B64A0 typed from func_088CC828 and its callees; D_089B7B38 from func_088CE75C.
 */
#include "unk_parts.h"

#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned short u16;

u32 D_089B5380[1] = {
    0x00000020,
};

char D_089B5384[12] = "user_main";

u32 D_089B5390[1] = {
    0x00000020,
};

u32 D_089B5394[1] = {
    0x00000020,
};

u32 D_089B5398[1] = {
    0x80000000,
};

u16 D_089B539C[1] = {
    0x0001,
};

u16 D_089B539E[1] __attribute__((aligned(2))) = {
    0x0002,
};

u16 D_089B53A0[1] = {
    0x0003,
};

u16 D_089B53A2[2] __attribute__((aligned(2))) = {
    0x0004, 0x0005,
};

u16 D_089B53A6[2] __attribute__((aligned(2))) = {
    0x0006, 0x0007,
};

u16 D_089B53AA[2] __attribute__((aligned(2))) = {
    0x0008, 0x0009,
};

u16 D_089B53AE[1] __attribute__((aligned(2))) = {
    0x000A,
};

u16 D_089B53B0[3] = {
    0x000B, 0x000C, 0x000D,
};

u16 D_089B53B6[1] __attribute__((aligned(2))) = {
    0x000E,
};

u16 D_089B53B8[1] = {
    0x000F,
};

u16 D_089B53BA[2] __attribute__((aligned(2))) = {
    0x0010, 0x0011,
};

u16 D_089B53BE[1] __attribute__((aligned(2))) = {
    0x0012,
};

u16 D_089B53C0[1] = {
    0x0013,
};

u16 D_089B53C2[1] __attribute__((aligned(2))) = {
    0x0014,
};

u16 D_089B53C4[1] = {
    0x0015,
};

u16 D_089B53C6[1] __attribute__((aligned(2))) = {
    0x0016,
};

u16 D_089B53C8[1] = {
    0x0017,
};

u16 D_089B53CA[1] __attribute__((aligned(2))) = {
    0x0018,
};

u16 D_089B53CC[1] = {
    0x0019,
};

u16 D_089B53CE[1] __attribute__((aligned(2))) = {
    0x001A,
};

u16 D_089B53D0[1] = {
    0x001B,
};

u16 D_089B53D2[1] __attribute__((aligned(2))) = {
    0x001C,
};

u16 D_089B53D4[1] = {
    0x001D,
};

u16 D_089B53D6[5] __attribute__((aligned(2))) = {
    0x001E, 0x001F, 0x0020, 0x0021, 0x0022,
};

u16 D_089B53E0[1] = {
    0x0023,
};

u16 D_089B53E2[1] __attribute__((aligned(2))) = {
    0x0024,
};

u16 D_089B53E4[3] = {
    0x0025, 0x0026, 0x0027,
};

u16 D_089B53EA[1] __attribute__((aligned(2))) = {
    0x0028,
};

u16 D_089B53EC[1] = {
    0x0029,
};

u16 D_089B53EE[1] __attribute__((aligned(2))) = {
    0x002A,
};

u16 D_089B53F0[1] = {
    0x002B,
};

u16 D_089B53F2[1] __attribute__((aligned(2))) = {
    0x002C,
};

u16 D_089B53F4[4] = {
    0x002D, 0x002E, 0x002F, 0x0030,
};

u16 D_089B53FC[6] = {
    0x0031, 0x0032, 0x0033, 0x0034, 0x0035, 0x0036,
};

u16 D_089B5408[1] = {
    0x0037,
};

u16 D_089B540A[1] __attribute__((aligned(2))) = {
    0x0038,
};

u16 D_089B540C[1] = {
    0x0039,
};

u16 D_089B540E[1] __attribute__((aligned(2))) = {
    0x003A,
};

u16 D_089B5410[1] = {
    0x003B,
};

u16 D_089B5412[1] __attribute__((aligned(2))) = {
    0x003C,
};

u16 D_089B5414[1] = {
    0x003D,
};

u16 D_089B5416[1] __attribute__((aligned(2))) = {
    0x003E,
};

u16 D_089B5418[1] = {
    0x003F,
};

u16 D_089B541A[1] __attribute__((aligned(2))) = {
    0x0040,
};

u16 D_089B541C[1] = {
    0x0041,
};

u16 D_089B541E[1] __attribute__((aligned(2))) = {
    0x0042,
};

u16 D_089B5420[1] = {
    0x0043,
};

u16 D_089B5422[1] __attribute__((aligned(2))) = {
    0x0044,
};

u16 D_089B5424[1] = {
    0x0045,
};

u16 D_089B5426[1] __attribute__((aligned(2))) = {
    0x0046,
};

u16 D_089B5428[1] = {
    0x0047,
};

u16 D_089B542A[1] __attribute__((aligned(2))) = {
    0x0048,
};

u16 D_089B542C[1] = {
    0x0049,
};

u16 D_089B542E[1] __attribute__((aligned(2))) = {
    0x004A,
};

u16 D_089B5430[1] = {
    0x004B,
};

u16 D_089B5432[1] __attribute__((aligned(2))) = {
    0x004C,
};

u16 D_089B5434[2] = {
    0x004D, 0x004E,
};

u16 D_089B5438[1] = {
    0x004F,
};

u16 D_089B543A[1] __attribute__((aligned(2))) = {
    0x0050,
};

u16 D_089B543C[1] = {
    0x0051,
};

u16 D_089B543E[1] __attribute__((aligned(2))) = {
    0x0052,
};

u16 D_089B5440[58] = {
    0x0003, 0x0200, 0x0053, 0x0003, 0x0200, 0x0054, 0x0003, 0x0200,
    0x0055, 0x0000, 0x0000, 0x0056, 0x0000, 0x0000, 0x0057, 0x0000,
    0x0000, 0x0058, 0x0504, 0x0106, 0x0059, 0x0000, 0x0000, 0x005A,
    0x0000, 0x0000, 0x005B, 0x0007, 0x0000, 0x005C, 0x0004, 0x0100,
    0x005D, 0x0000, 0x0000, 0x005E, 0x0000, 0x0000, 0x005F, 0x0009,
    0x0200, 0x0060, 0x0004, 0x0100, 0x0061, 0x0000, 0x0000, 0x0062,
    0x0004, 0x0100, 0x0063, 0x0004, 0x0100, 0x0064, 0x0004, 0x0100,
    0x0065, 0x0000,
};

u16 D_089B54B4[22] = {
    0x0102, 0x0200, 0x0066, 0x0202, 0x0200, 0x0067, 0x0302, 0x0200,
    0x0068, 0x0000, 0x0000, 0x0069, 0x0003, 0x0200, 0x006A, 0x0003,
    0x0200, 0x006B, 0x0000, 0x0000, 0x006C, 0x0000,
};

u16 D_089B54E0[4] = {
    0x006D, 0x006E, 0x006F, 0x0070,
};

u16 D_089B54E8[5] = {
    0x0071, 0x0072, 0x0073, 0x0074, 0x0075,
};

u16 D_089B54F2[3] __attribute__((aligned(2))) = {
    0x0076, 0x0077, 0x0078,
};

u32 D_089B54F8[9] = {
    0x007A0079, 0x007C007B, 0x007E007D, 0x0080007F,
    0x00820081, 0x00840083, 0x00860085, 0x00880087,
    0x008A0089,
};

u16 D_089B551C[28] = {
    0x008B, 0x008C, 0x0000, 0x008D, 0x008E, 0x0000, 0x008F, 0x0090,
    0x0091, 0x0092, 0x0093, 0x0094, 0x0095, 0x0096, 0x0097, 0x0098,
    0x0099, 0x009A, 0x009B, 0x009C, 0x0000, 0x009D, 0x009E, 0x0000,
    0x009F, 0x00A0, 0x00A1, 0x0000,
};

u16 D_089B5554[2] = {
    0x00A2, 0x0000,
};

u16 D_089B5558[2] = {
    0x00A3, 0x00A4,
};

u16 D_089B555C[2] = {
    0x00A5, 0x0000,
};

u16 D_089B5560[2] = {
    0x00A6, 0x0000,
};

u32 D_089B5564[2] = {
    0x00A800A7, 0xFFFF00A9,
};

u32 D_089B556C[2] = {
    0x00AB00AA, 0xFFFF00AC,
};

u16 D_089B5574[2] = {
    0x00AD, 0x0000,
};

u16 D_089B5578[8] = {
    0x00AE, 0x00AF, 0x00B0, 0x00B1, 0x00B2, 0x00B3, 0x0000, 0x0000,
};

u16 D_089B5588[1] = {
    0x00B4,
};

u16 D_089B558A[1] __attribute__((aligned(2))) = {
    0x00B5,
};

u16 D_089B558C[1] = {
    0x00B6,
};

u16 D_089B558E[1] __attribute__((aligned(2))) = {
    0x00B7,
};

u16 D_089B5590[1] = {
    0x00B8,
};

u16 D_089B5592[1] __attribute__((aligned(2))) = {
    0x00B9,
};

u16 D_089B5594[8] = {
    0x00BA, 0x0000, 0x00BB, 0x00BC, 0x00BD, 0x00BE, 0x00BF, 0x0000,
};

u16 D_089B55A4[56] = {
    0x00C0, 0x00C1, 0x00C2, 0x00C3, 0x00C4, 0x00C5, 0x00C6, 0x00C7,
    0x00C8, 0x00C9, 0x00CA, 0x00CB, 0x00CC, 0x00CD, 0x00CE, 0x00CF,
    0x00D0, 0x00D1, 0x00D2, 0x00D3, 0x00D4, 0x00D5, 0x00D6, 0x00D7,
    0x00D8, 0x00D9, 0x00DA, 0x00DB, 0x00DC, 0x00DD, 0x00DE, 0x00DF,
    0x00E0, 0x00E1, 0x00E2, 0x00E3, 0x00E4, 0x00E5, 0x00E6, 0x00E7,
    0x00E8, 0x00E9, 0x00EA, 0x00EB, 0x00EC, 0x00ED, 0x00EE, 0x00EF,
    0x00F0, 0x00F1, 0x00F2, 0x00F3, 0x00F4, 0x00F5, 0x00F6, 0x0000,
};

u16 D_089B5614[2] = {
    0x00F7, 0x0000,
};
