/* unit_09B01B00: module lobby_task (ULES01213), data 0x09B01B00-0x09B02D60
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * page entries typed from the readers of the tables of 0x09B02BD0 (0x09B02630 to 0x09B02BD0);
 * 0x09B02C80 positions from func_09A61F40_lobby_task.
 */
#include "unk_types_lobby_task.h"
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned short u16;
typedef signed short s16;

/* {x, y, flag} position, chosen by a flag of the caller: func_09A61F40_lobby_task (Rec6). */
typedef struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} UnkRec6;

/* 2 positions, then a word read by no code. */
typedef struct {
    UnkRec6 unk0[2];
    u32 unkC;
} UnkRec10_2;

/* Template of a box: func_0882FA24 (Src), whose last member, a colour, is the next global. */
typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    u16 unkA;
    void *unkC;
} UnkRec10_3;

extern u32 D_09B01B00_lobby_task[1];
extern u32 D_09B01B10_lobby_task[2];
extern u16 D_09B01BF0_lobby_task[4];
extern u16 D_09B01BF8_lobby_task[12];
extern u16 D_09B01C10_lobby_task[4];
extern u16 D_09B01C18_lobby_task[8];
extern u16 D_09B01C28_lobby_task[4];
extern u16 D_09B01C30_lobby_task[8];
extern u16 D_09B01C40_lobby_task[4];
extern u16 D_09B01C48_lobby_task[8];
extern u16 D_09B01C58_lobby_task[4];
extern u16 D_09B01C60_lobby_task[8];
extern u16 D_09B01C70_lobby_task[4];
extern u16 D_09B01C78_lobby_task[8];
extern u16 D_09B01C88_lobby_task[4];
extern u16 D_09B01C90_lobby_task[8];
extern u16 D_09B01CA0_lobby_task[4];
extern u16 D_09B01CA8_lobby_task[8];
extern u16 D_09B01CB8_lobby_task[4];
extern u16 D_09B01CC0_lobby_task[8];
extern u16 D_09B01CD0_lobby_task[4];
extern u16 D_09B01CD8_lobby_task[4];
extern u16 D_09B01CE0_lobby_task[4];
extern u16 D_09B01CE8_lobby_task[8];
extern u16 D_09B01CF8_lobby_task[4];
extern u16 D_09B01D00_lobby_task[8];
extern u16 D_09B01D10_lobby_task[4];
extern u16 D_09B01D18_lobby_task[8];
extern u16 D_09B01D28_lobby_task[4];
extern u16 D_09B01D30_lobby_task[8];
extern u16 D_09B01D40_lobby_task[4];
extern u16 D_09B01D48_lobby_task[12];
extern u16 D_09B01D60_lobby_task[4];
extern u16 D_09B01D68_lobby_task[8];
extern u16 D_09B01D78_lobby_task[4];
extern u16 D_09B01D80_lobby_task[12];
extern u16 D_09B01D98_lobby_task[4];
extern u16 D_09B01DA0_lobby_task[12];
extern u16 D_09B01DB8_lobby_task[4];
extern u16 D_09B01DC0_lobby_task[12];
extern u16 D_09B01DD8_lobby_task[4];
extern u16 D_09B01DE0_lobby_task[8];
extern u16 D_09B01DF0_lobby_task[4];
extern u16 D_09B01DF8_lobby_task[8];
extern u16 D_09B01E08_lobby_task[4];
extern u16 D_09B01E10_lobby_task[8];
extern u16 D_09B01E20_lobby_task[4];
extern u16 D_09B01E28_lobby_task[8];
extern u16 D_09B01E38_lobby_task[4];
extern u16 D_09B01E40_lobby_task[8];
extern u16 D_09B01E50_lobby_task[4];
extern u16 D_09B01E58_lobby_task[8];
extern u16 D_09B01E68_lobby_task[4];
extern u16 D_09B01E70_lobby_task[8];
extern u16 D_09B01E80_lobby_task[4];
extern u16 D_09B01E88_lobby_task[12];
extern u16 D_09B01EA0_lobby_task[4];
extern u16 D_09B01EA8_lobby_task[8];
extern u16 D_09B01EB8_lobby_task[4];
extern u16 D_09B01EC0_lobby_task[20];
extern u16 D_09B01EE8_lobby_task[4];
extern u16 D_09B01EF0_lobby_task[24];
extern u16 D_09B01F20_lobby_task[4];
extern u16 D_09B01F28_lobby_task[8];
extern u16 D_09B01F38_lobby_task[4];
extern u16 D_09B01F40_lobby_task[8];
extern u16 D_09B01F50_lobby_task[4];
extern u16 D_09B01F58_lobby_task[12];
extern u16 D_09B01F70_lobby_task[4];
extern u16 D_09B01F78_lobby_task[12];
extern u16 D_09B01F90_lobby_task[4];
extern u16 D_09B01F98_lobby_task[12];
extern u16 D_09B01FB0_lobby_task[4];
extern u16 D_09B01FB8_lobby_task[12];
extern u16 D_09B01FD0_lobby_task[4];
extern u16 D_09B01FD8_lobby_task[16];
extern u16 D_09B01FF8_lobby_task[4];
extern u16 D_09B02000_lobby_task[12];
extern u16 D_09B02018_lobby_task[4];
extern u16 D_09B02020_lobby_task[8];
extern u16 D_09B02030_lobby_task[4];
extern u16 D_09B02038_lobby_task[8];
extern u16 D_09B02048_lobby_task[4];
extern u16 D_09B02050_lobby_task[8];
extern u16 D_09B02060_lobby_task[4];
extern u16 D_09B02068_lobby_task[8];
extern u16 D_09B02078_lobby_task[4];
extern u16 D_09B02080_lobby_task[12];
extern u16 D_09B02098_lobby_task[4];
extern u16 D_09B020A0_lobby_task[12];
extern u16 D_09B020B8_lobby_task[4];
extern u16 D_09B020C0_lobby_task[8];
extern u16 D_09B020D0_lobby_task[4];
extern u16 D_09B020D8_lobby_task[12];
extern u16 D_09B020F0_lobby_task[4];
extern u16 D_09B020F8_lobby_task[12];
extern u16 D_09B02110_lobby_task[4];
extern u16 D_09B02118_lobby_task[8];
extern u16 D_09B02128_lobby_task[4];
extern u16 D_09B02130_lobby_task[16];
extern u16 D_09B02150_lobby_task[4];
extern u16 D_09B02158_lobby_task[16];
extern u16 D_09B02178_lobby_task[4];
extern u16 D_09B02180_lobby_task[16];
extern u16 D_09B021A0_lobby_task[4];
extern u16 D_09B021A8_lobby_task[12];
extern u16 D_09B021C0_lobby_task[4];
extern u16 D_09B021C8_lobby_task[12];
extern u16 D_09B021E0_lobby_task[4];
extern u16 D_09B021E8_lobby_task[16];
extern u16 D_09B02208_lobby_task[4];
extern u16 D_09B02210_lobby_task[12];
extern u16 D_09B02228_lobby_task[4];
extern u16 D_09B02230_lobby_task[12];
extern u16 D_09B02248_lobby_task[4];
extern u16 D_09B02250_lobby_task[8];
extern u16 D_09B02260_lobby_task[4];
extern u16 D_09B02268_lobby_task[12];
extern u16 D_09B02280_lobby_task[4];
extern u16 D_09B02288_lobby_task[12];
extern u16 D_09B022A0_lobby_task[4];
extern u16 D_09B022A8_lobby_task[8];
extern u16 D_09B022B8_lobby_task[4];
extern u16 D_09B022C0_lobby_task[12];
extern u16 D_09B022D8_lobby_task[4];
extern u16 D_09B022E0_lobby_task[8];
extern u16 D_09B022F0_lobby_task[4];
extern u16 D_09B022F8_lobby_task[8];
extern u16 D_09B02308_lobby_task[4];
extern u16 D_09B02310_lobby_task[8];
extern u16 D_09B02320_lobby_task[4];
extern u16 D_09B02328_lobby_task[8];
extern u16 D_09B02338_lobby_task[4];
extern u16 D_09B02340_lobby_task[8];
extern u16 D_09B02350_lobby_task[4];
extern u16 D_09B02358_lobby_task[8];
extern u16 D_09B02368_lobby_task[4];
extern u16 D_09B02370_lobby_task[8];
extern u16 D_09B02380_lobby_task[4];
extern u16 D_09B02388_lobby_task[8];
extern u16 D_09B02398_lobby_task[4];
extern u16 D_09B023A0_lobby_task[12];
extern u16 D_09B023B8_lobby_task[4];
extern u16 D_09B023C0_lobby_task[8];
extern u16 D_09B023D0_lobby_task[4];
extern u16 D_09B023D8_lobby_task[12];
extern u16 D_09B023F0_lobby_task[4];
extern u16 D_09B023F8_lobby_task[12];
extern u16 D_09B02410_lobby_task[4];
extern u16 D_09B02418_lobby_task[12];
extern u16 D_09B02430_lobby_task[4];
extern u16 D_09B02438_lobby_task[12];
extern u16 D_09B02450_lobby_task[4];
extern u16 D_09B02458_lobby_task[8];
extern u16 D_09B02468_lobby_task[4];
extern u16 D_09B02470_lobby_task[16];
extern u16 D_09B02490_lobby_task[4];
extern u16 D_09B02498_lobby_task[16];
extern u16 D_09B024B8_lobby_task[4];
extern u16 D_09B024C0_lobby_task[8];
extern u16 D_09B024D0_lobby_task[4];
extern u16 D_09B024D8_lobby_task[12];
extern u16 D_09B024F0_lobby_task[4];
extern u16 D_09B024F8_lobby_task[8];
extern u16 D_09B02508_lobby_task[4];
extern u16 D_09B02510_lobby_task[8];
extern u16 D_09B02520_lobby_task[4];
extern u16 D_09B02528_lobby_task[12];
extern u16 D_09B02540_lobby_task[4];
extern u16 D_09B02548_lobby_task[8];
extern u16 D_09B02558_lobby_task[4];
extern u16 D_09B02560_lobby_task[12];
extern u16 D_09B02578_lobby_task[4];
extern u16 D_09B02580_lobby_task[20];
extern u16 D_09B025A8_lobby_task[4];
extern u16 D_09B025B0_lobby_task[16];
extern u16 D_09B025D0_lobby_task[4];
extern u16 D_09B025D8_lobby_task[16];
extern u16 D_09B025F8_lobby_task[4];
extern u16 D_09B02600_lobby_task[12];
extern u16 D_09B02618_lobby_task[4];
extern u16 D_09B02620_lobby_task[8];
extern Unk09A5FB78_1 D_09B02630_lobby_task[15];

u32 D_09B01B00_lobby_task[1] __attribute__((aligned(8))) = {
    0x00020001,
};

u16 D_09B01B04_lobby_task[2] = {
    0x0003, 0x0000,
};

u32 D_09B01B08_lobby_task[2] = {
    0x00050004, 0x00000006,
};

u32 D_09B01B10_lobby_task[2] = {
    0x00080007, 0x00000000,
};

u16 D_09B01B18_lobby_task[8] = {
    0x0009, 0x000A, 0x000B, 0x000C, 0x000D, 0x000E, 0x000F, 0x0010,
};

u16 D_09B01B28_lobby_task[4] = {
    0x0011, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01B30_lobby_task[16] = {
    0x0012, 0x0013, 0x0014, 0x0015, 0x0016, 0x0017, 0x0018, 0x0019,
    0x001A, 0x001B, 0x001C, 0x001D, 0x001E, 0x001F, 0x0000, 0x0000,
};

u16 D_09B01B50_lobby_task[4] = {
    0x0020, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01B58_lobby_task[8] = {
    0x0021, 0x0022, 0x0023, 0x0024, 0x0025, 0x0026, 0x0027, 0x0000,
};

u16 D_09B01B68_lobby_task[1] = {
    0x0028,
};

u16 D_09B01B6A_lobby_task[1] __attribute__((aligned(2))) = {
    0x0029,
};

u16 D_09B01B6C_lobby_task[2] = {
    0x002A, 0x0000,
};

u16 D_09B01B70_lobby_task[28] = {
    0x002B, 0x002C, 0x002D, 0x002E, 0x002F, 0x0030, 0x0031, 0x0032,
    0x0033, 0x0034, 0x0035, 0x0036, 0x0037, 0x0038, 0x0039, 0x003A,
    0x003B, 0x003C, 0x003D, 0x003E, 0x003F, 0x0040, 0x0041, 0x0042,
    0x0043, 0x0044, 0x0045, 0x0046,
};

u16 D_09B01BA8_lobby_task[28] = {
    0x0047, 0x0048, 0x0049, 0x004A, 0x004B, 0x004C, 0x004D, 0x004E,
    0x004F, 0x0050, 0x0051, 0x0052, 0x0053, 0x0054, 0x0055, 0x0056,
    0x0057, 0x0058, 0x0059, 0x005A, 0x005B, 0x005C, 0x005D, 0x005E,
    0x005F, 0x0060, 0x0061, 0x0062,
};

u16 D_09B01BE0_lobby_task[8] = {
    0x0063, 0x0064, 0x0065, 0x0066, 0x0067, 0x0068, 0x0069, 0x006A,
};

u16 D_09B01BF0_lobby_task[4] = {
    0x006B, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01BF8_lobby_task[12] __attribute__((aligned(4))) = {
    0x006C, 0x006D, 0x006E, 0x006F, 0x0070, 0x0071, 0x0072, 0x0073,
    0x0074, 0x0075, 0x0000, 0x0000,
};

u16 D_09B01C10_lobby_task[4] = {
    0x0076, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01C18_lobby_task[8] __attribute__((aligned(4))) = {
    0x0077, 0x0078, 0x0079, 0x007A, 0x007B, 0x007C, 0x007D, 0x0000,
};

u16 D_09B01C28_lobby_task[4] = {
    0x007E, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01C30_lobby_task[8] __attribute__((aligned(4))) = {
    0x007F, 0x0080, 0x0081, 0x0082, 0x0083, 0x0084, 0x0085, 0x0000,
};

u16 D_09B01C40_lobby_task[4] __attribute__((aligned(4))) = {
    0x0086, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01C48_lobby_task[8] __attribute__((aligned(4))) = {
    0x0087, 0x0088, 0x0089, 0x008A, 0x008B, 0x008C, 0x008D, 0x0000,
};

u16 D_09B01C58_lobby_task[4] __attribute__((aligned(4))) = {
    0x008E, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01C60_lobby_task[8] __attribute__((aligned(4))) = {
    0x008F, 0x0090, 0x0091, 0x0092, 0x0093, 0x0094, 0x0095, 0x0096,
};

u16 D_09B01C70_lobby_task[4] __attribute__((aligned(4))) = {
    0x0097, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01C78_lobby_task[8] __attribute__((aligned(4))) = {
    0x0098, 0x0099, 0x009A, 0x009B, 0x009C, 0x009D, 0x009E, 0x009F,
};

u16 D_09B01C88_lobby_task[4] __attribute__((aligned(4))) = {
    0x00A0, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01C90_lobby_task[8] __attribute__((aligned(4))) = {
    0x00A1, 0x00A2, 0x00A3, 0x00A4, 0x00A5, 0x00A6, 0x00A7, 0x0000,
};

u16 D_09B01CA0_lobby_task[4] __attribute__((aligned(4))) = {
    0x00A8, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01CA8_lobby_task[8] __attribute__((aligned(4))) = {
    0x00A9, 0x00AA, 0x00AB, 0x00AC, 0x00AD, 0x00AE, 0x0000, 0x0000,
};

u16 D_09B01CB8_lobby_task[4] __attribute__((aligned(4))) = {
    0x00AF, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01CC0_lobby_task[8] __attribute__((aligned(4))) = {
    0x00B0, 0x00B1, 0x00B2, 0x00B3, 0x00B4, 0x00B5, 0x00B6, 0x0000,
};

u16 D_09B01CD0_lobby_task[4] __attribute__((aligned(4))) = {
    0x00B7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01CD8_lobby_task[4] __attribute__((aligned(4))) = {
    0x00B8, 0x00B9, 0x00BA, 0x00BB,
};

u16 D_09B01CE0_lobby_task[4] __attribute__((aligned(4))) = {
    0x00BC, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01CE8_lobby_task[8] __attribute__((aligned(4))) = {
    0x00BD, 0x00BE, 0x00BF, 0x00C0, 0x00C1, 0x00C2, 0x00C3, 0x00C4,
};

u16 D_09B01CF8_lobby_task[4] __attribute__((aligned(4))) = {
    0x00C5, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01D00_lobby_task[8] __attribute__((aligned(4))) = {
    0x00C6, 0x00C7, 0x00C8, 0x00C9, 0x00CA, 0x00CB, 0x00CC, 0x0000,
};

u16 D_09B01D10_lobby_task[4] __attribute__((aligned(4))) = {
    0x00CD, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01D18_lobby_task[8] __attribute__((aligned(4))) = {
    0x00CE, 0x00CF, 0x00D0, 0x00D1, 0x00D2, 0x00D3, 0x0000, 0x0000,
};

u16 D_09B01D28_lobby_task[4] __attribute__((aligned(4))) = {
    0x00D4, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01D30_lobby_task[8] __attribute__((aligned(4))) = {
    0x00D5, 0x00D6, 0x00D7, 0x00D8, 0x00D9, 0x00DA, 0x00DB, 0x0000,
};

u16 D_09B01D40_lobby_task[4] __attribute__((aligned(4))) = {
    0x00DC, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01D48_lobby_task[12] __attribute__((aligned(4))) = {
    0x00DD, 0x00DE, 0x00DF, 0x00E0, 0x00E1, 0x00E2, 0x00E3, 0x00E4,
    0x00E5, 0x00E6, 0x0000, 0x0000,
};

u16 D_09B01D60_lobby_task[4] __attribute__((aligned(4))) = {
    0x00E7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01D68_lobby_task[8] __attribute__((aligned(4))) = {
    0x00E8, 0x00E9, 0x00EA, 0x00EB, 0x00EC, 0x00ED, 0x00EE, 0x00EF,
};

u16 D_09B01D78_lobby_task[4] __attribute__((aligned(4))) = {
    0x00F0, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01D80_lobby_task[12] __attribute__((aligned(4))) = {
    0x00F1, 0x00F2, 0x00F3, 0x00F4, 0x00F5, 0x00F6, 0x00F7, 0x00F8,
    0x00F9, 0x00FA, 0x00FB, 0x0000,
};

u16 D_09B01D98_lobby_task[4] __attribute__((aligned(4))) = {
    0x00FC, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01DA0_lobby_task[12] __attribute__((aligned(4))) = {
    0x00FD, 0x00FE, 0x00FF, 0x0100, 0x0101, 0x0102, 0x0103, 0x0104,
    0x0105, 0x0106, 0x0107, 0x0108,
};

u16 D_09B01DB8_lobby_task[4] __attribute__((aligned(4))) = {
    0x0109, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01DC0_lobby_task[12] __attribute__((aligned(4))) = {
    0x010A, 0x010B, 0x010C, 0x010D, 0x010E, 0x010F, 0x0110, 0x0111,
    0x0112, 0x0113, 0x0114, 0x0115,
};

u16 D_09B01DD8_lobby_task[4] __attribute__((aligned(4))) = {
    0x0116, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01DE0_lobby_task[8] __attribute__((aligned(4))) = {
    0x0117, 0x0118, 0x0119, 0x011A, 0x011B, 0x011C, 0x0000, 0x0000,
};

u16 D_09B01DF0_lobby_task[4] __attribute__((aligned(4))) = {
    0x011D, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01DF8_lobby_task[8] __attribute__((aligned(4))) = {
    0x011E, 0x011F, 0x0120, 0x0121, 0x0122, 0x0123, 0x0124, 0x0125,
};

u16 D_09B01E08_lobby_task[4] __attribute__((aligned(4))) = {
    0x0126, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01E10_lobby_task[8] __attribute__((aligned(4))) = {
    0x0127, 0x0128, 0x0129, 0x012A, 0x012B, 0x012C, 0x012D, 0x012E,
};

u16 D_09B01E20_lobby_task[4] __attribute__((aligned(4))) = {
    0x012F, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01E28_lobby_task[8] __attribute__((aligned(4))) = {
    0x0130, 0x0131, 0x0132, 0x0133, 0x0134, 0x0135, 0x0136, 0x0137,
};

u16 D_09B01E38_lobby_task[4] __attribute__((aligned(4))) = {
    0x0138, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01E40_lobby_task[8] __attribute__((aligned(4))) = {
    0x0139, 0x013A, 0x013B, 0x013C, 0x013D, 0x013E, 0x013F, 0x0140,
};

u16 D_09B01E50_lobby_task[4] __attribute__((aligned(4))) = {
    0x0141, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01E58_lobby_task[8] __attribute__((aligned(4))) = {
    0x0142, 0x0143, 0x0144, 0x0145, 0x0146, 0x0147, 0x0148, 0x0000,
};

u16 D_09B01E68_lobby_task[4] __attribute__((aligned(4))) = {
    0x0149, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01E70_lobby_task[8] __attribute__((aligned(4))) = {
    0x014A, 0x014B, 0x014C, 0x014D, 0x014E, 0x014F, 0x0150, 0x0151,
};

u16 D_09B01E80_lobby_task[4] __attribute__((aligned(4))) = {
    0x0152, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01E88_lobby_task[12] __attribute__((aligned(4))) = {
    0x0153, 0x0154, 0x0155, 0x0156, 0x0157, 0x0158, 0x0159, 0x015A,
    0x015B, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01EA0_lobby_task[4] __attribute__((aligned(4))) = {
    0x015C, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01EA8_lobby_task[8] __attribute__((aligned(4))) = {
    0x015D, 0x015E, 0x015F, 0x0160, 0x0161, 0x0162, 0x0163, 0x0000,
};

u16 D_09B01EB8_lobby_task[4] __attribute__((aligned(4))) = {
    0x0164, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01EC0_lobby_task[20] __attribute__((aligned(4))) = {
    0x0165, 0x0166, 0x0167, 0x0168, 0x0169, 0x016A, 0x016B, 0x016C,
    0x016D, 0x016E, 0x016F, 0x0170, 0x0171, 0x0172, 0x0173, 0x0174,
    0x0175, 0x0176, 0x0177, 0x0000,
};

u16 D_09B01EE8_lobby_task[4] __attribute__((aligned(4))) = {
    0x0178, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01EF0_lobby_task[24] __attribute__((aligned(4))) = {
    0x0179, 0x017A, 0x017B, 0x017C, 0x017D, 0x017E, 0x017F, 0x0180,
    0x0181, 0x0182, 0x0183, 0x0184, 0x0185, 0x0186, 0x0187, 0x0188,
    0x0189, 0x018A, 0x018B, 0x018C, 0x018D, 0x018E, 0x0000, 0x0000,
};

u16 D_09B01F20_lobby_task[4] __attribute__((aligned(4))) = {
    0x018F, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01F28_lobby_task[8] __attribute__((aligned(4))) = {
    0x0190, 0x0191, 0x0192, 0x0193, 0x0194, 0x0195, 0x0196, 0x0000,
};

u16 D_09B01F38_lobby_task[4] __attribute__((aligned(4))) = {
    0x0197, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01F40_lobby_task[8] __attribute__((aligned(4))) = {
    0x0198, 0x0199, 0x019A, 0x019B, 0x019C, 0x019D, 0x019E, 0x0000,
};

u16 D_09B01F50_lobby_task[4] __attribute__((aligned(4))) = {
    0x019F, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01F58_lobby_task[12] __attribute__((aligned(4))) = {
    0x01A0, 0x01A1, 0x01A2, 0x01A3, 0x01A4, 0x01A5, 0x01A6, 0x01A7,
    0x01A8, 0x01A9, 0x01AA, 0x01AB,
};

u16 D_09B01F70_lobby_task[4] __attribute__((aligned(4))) = {
    0x01AC, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01F78_lobby_task[12] __attribute__((aligned(4))) = {
    0x01AD, 0x01AE, 0x01AF, 0x01B0, 0x01B1, 0x01B2, 0x01B3, 0x01B4,
    0x01B5, 0x01B6, 0x0000, 0x0000,
};

u16 D_09B01F90_lobby_task[4] __attribute__((aligned(4))) = {
    0x01B7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01F98_lobby_task[12] __attribute__((aligned(4))) = {
    0x01B8, 0x01B9, 0x01BA, 0x01BB, 0x01BC, 0x01BD, 0x01BE, 0x01BF,
    0x01C0, 0x01C1, 0x0000, 0x0000,
};

u16 D_09B01FB0_lobby_task[4] __attribute__((aligned(4))) = {
    0x01C2, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01FB8_lobby_task[12] __attribute__((aligned(4))) = {
    0x01C3, 0x01C4, 0x01C5, 0x01C6, 0x01C7, 0x01C8, 0x01C9, 0x01CA,
    0x01CB, 0x01CC, 0x01CD, 0x0000,
};

u16 D_09B01FD0_lobby_task[4] __attribute__((aligned(4))) = {
    0x01CE, 0x0000, 0x0000, 0x0000,
};

u16 D_09B01FD8_lobby_task[16] __attribute__((aligned(4))) = {
    0x01CF, 0x01D0, 0x01D1, 0x01D2, 0x01D3, 0x01D4, 0x01D5, 0x01D6,
    0x01D7, 0x01D8, 0x01D9, 0x01DA, 0x01DB, 0x01DC, 0x0000, 0x0000,
};

u16 D_09B01FF8_lobby_task[4] __attribute__((aligned(4))) = {
    0x01DD, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02000_lobby_task[12] __attribute__((aligned(4))) = {
    0x01DE, 0x01DF, 0x01E0, 0x01E1, 0x01E2, 0x01E3, 0x01E4, 0x01E5,
    0x01E6, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02018_lobby_task[4] __attribute__((aligned(4))) = {
    0x01E7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02020_lobby_task[8] __attribute__((aligned(4))) = {
    0x01E8, 0x01E9, 0x01EA, 0x01EB, 0x01EC, 0x01ED, 0x01EE, 0x01EF,
};

u16 D_09B02030_lobby_task[4] __attribute__((aligned(4))) = {
    0x01F0, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02038_lobby_task[8] __attribute__((aligned(4))) = {
    0x01F1, 0x01F2, 0x01F3, 0x01F4, 0x01F5, 0x01F6, 0x0000, 0x0000,
};

u16 D_09B02048_lobby_task[4] __attribute__((aligned(4))) = {
    0x01F7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02050_lobby_task[8] __attribute__((aligned(4))) = {
    0x01F8, 0x01F9, 0x01FA, 0x01FB, 0x01FC, 0x01FD, 0x01FE, 0x0000,
};

u16 D_09B02060_lobby_task[4] __attribute__((aligned(4))) = {
    0x01FF, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02068_lobby_task[8] __attribute__((aligned(4))) = {
    0x0200, 0x0201, 0x0202, 0x0203, 0x0204, 0x0205, 0x0206, 0x0000,
};

u16 D_09B02078_lobby_task[4] __attribute__((aligned(4))) = {
    0x0207, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02080_lobby_task[12] __attribute__((aligned(4))) = {
    0x0208, 0x0209, 0x020A, 0x020B, 0x020C, 0x020D, 0x020E, 0x020F,
    0x0210, 0x0211, 0x0212, 0x0000,
};

u16 D_09B02098_lobby_task[4] __attribute__((aligned(4))) = {
    0x0213, 0x0000, 0x0000, 0x0000,
};

u16 D_09B020A0_lobby_task[12] __attribute__((aligned(4))) = {
    0x0214, 0x0215, 0x0216, 0x0217, 0x0218, 0x0219, 0x021A, 0x021B,
    0x021C, 0x0000, 0x0000, 0x0000,
};

u16 D_09B020B8_lobby_task[4] __attribute__((aligned(4))) = {
    0x021D, 0x0000, 0x0000, 0x0000,
};

u16 D_09B020C0_lobby_task[8] __attribute__((aligned(4))) = {
    0x021E, 0x021F, 0x0220, 0x0221, 0x0222, 0x0223, 0x0224, 0x0000,
};

u16 D_09B020D0_lobby_task[4] __attribute__((aligned(4))) = {
    0x0225, 0x0000, 0x0000, 0x0000,
};

u16 D_09B020D8_lobby_task[12] __attribute__((aligned(4))) = {
    0x0226, 0x0227, 0x0228, 0x0229, 0x022A, 0x022B, 0x022C, 0x022D,
    0x022E, 0x0000, 0x0000, 0x0000,
};

u16 D_09B020F0_lobby_task[4] __attribute__((aligned(4))) = {
    0x022F, 0x0000, 0x0000, 0x0000,
};

u16 D_09B020F8_lobby_task[12] __attribute__((aligned(4))) = {
    0x0230, 0x0231, 0x0232, 0x0233, 0x0234, 0x0235, 0x0236, 0x0237,
    0x0238, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02110_lobby_task[4] __attribute__((aligned(4))) = {
    0x0239, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02118_lobby_task[8] __attribute__((aligned(4))) = {
    0x023A, 0x023B, 0x023C, 0x023D, 0x023E, 0x023F, 0x0000, 0x0000,
};

u16 D_09B02128_lobby_task[4] __attribute__((aligned(4))) = {
    0x0240, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02130_lobby_task[16] __attribute__((aligned(4))) = {
    0x0241, 0x0242, 0x0243, 0x0244, 0x0245, 0x0246, 0x0247, 0x0248,
    0x0249, 0x024A, 0x024B, 0x024C, 0x024D, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02150_lobby_task[4] __attribute__((aligned(4))) = {
    0x024E, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02158_lobby_task[16] __attribute__((aligned(4))) = {
    0x024F, 0x0250, 0x0251, 0x0252, 0x0253, 0x0254, 0x0255, 0x0256,
    0x0257, 0x0258, 0x0259, 0x025A, 0x025B, 0x025C, 0x0000, 0x0000,
};

u16 D_09B02178_lobby_task[4] __attribute__((aligned(4))) = {
    0x025D, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02180_lobby_task[16] __attribute__((aligned(4))) = {
    0x025E, 0x025F, 0x0260, 0x0261, 0x0262, 0x0263, 0x0264, 0x0265,
    0x0266, 0x0267, 0x0268, 0x0269, 0x026A, 0x026B, 0x0000, 0x0000,
};

u16 D_09B021A0_lobby_task[4] __attribute__((aligned(4))) = {
    0x026C, 0x0000, 0x0000, 0x0000,
};

u16 D_09B021A8_lobby_task[12] __attribute__((aligned(4))) = {
    0x026D, 0x026E, 0x026F, 0x0270, 0x0271, 0x0272, 0x0273, 0x0274,
    0x0275, 0x0276, 0x0000, 0x0000,
};

u16 D_09B021C0_lobby_task[4] __attribute__((aligned(4))) = {
    0x0277, 0x0000, 0x0000, 0x0000,
};

u16 D_09B021C8_lobby_task[12] __attribute__((aligned(4))) = {
    0x0278, 0x0279, 0x027A, 0x027B, 0x027C, 0x027D, 0x027E, 0x027F,
    0x0280, 0x0281, 0x0282, 0x0000,
};

u16 D_09B021E0_lobby_task[4] __attribute__((aligned(4))) = {
    0x0283, 0x0000, 0x0000, 0x0000,
};

u16 D_09B021E8_lobby_task[16] __attribute__((aligned(4))) = {
    0x0284, 0x0285, 0x0286, 0x0287, 0x0288, 0x0289, 0x028A, 0x028B,
    0x028C, 0x028D, 0x028E, 0x028F, 0x0290, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02208_lobby_task[4] __attribute__((aligned(4))) = {
    0x0291, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02210_lobby_task[12] __attribute__((aligned(4))) = {
    0x0292, 0x0293, 0x0294, 0x0295, 0x0296, 0x0297, 0x0298, 0x0299,
    0x029A, 0x029B, 0x0000, 0x0000,
};

u16 D_09B02228_lobby_task[4] __attribute__((aligned(4))) = {
    0x029C, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02230_lobby_task[12] __attribute__((aligned(4))) = {
    0x029D, 0x029E, 0x029F, 0x02A0, 0x02A1, 0x02A2, 0x02A3, 0x02A4,
    0x02A5, 0x02A6, 0x0000, 0x0000,
};

u16 D_09B02248_lobby_task[4] __attribute__((aligned(4))) = {
    0x02A7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02250_lobby_task[8] __attribute__((aligned(4))) = {
    0x02A8, 0x02A9, 0x02AA, 0x02AB, 0x02AC, 0x02AD, 0x02AE, 0x02AF,
};

u16 D_09B02260_lobby_task[4] __attribute__((aligned(4))) = {
    0x02B0, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02268_lobby_task[12] __attribute__((aligned(4))) = {
    0x02B1, 0x02B2, 0x02B3, 0x02B4, 0x02B5, 0x02B6, 0x02B7, 0x02B8,
    0x02B9, 0x02BA, 0x02BB, 0x02BC,
};

u16 D_09B02280_lobby_task[4] __attribute__((aligned(4))) = {
    0x02BD, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02288_lobby_task[12] __attribute__((aligned(4))) = {
    0x02BE, 0x02BF, 0x02C0, 0x02C1, 0x02C2, 0x02C3, 0x02C4, 0x02C5,
    0x02C6, 0x02C7, 0x02C8, 0x0000,
};

u16 D_09B022A0_lobby_task[4] __attribute__((aligned(4))) = {
    0x02C9, 0x0000, 0x0000, 0x0000,
};

u16 D_09B022A8_lobby_task[8] __attribute__((aligned(4))) = {
    0x02CA, 0x02CB, 0x02CC, 0x02CD, 0x02CE, 0x02CF, 0x02D0, 0x02D1,
};

u16 D_09B022B8_lobby_task[4] __attribute__((aligned(4))) = {
    0x02D2, 0x0000, 0x0000, 0x0000,
};

u16 D_09B022C0_lobby_task[12] __attribute__((aligned(4))) = {
    0x02D3, 0x02D4, 0x02D5, 0x02D6, 0x02D7, 0x02D8, 0x02D9, 0x02DA,
    0x02DB, 0x0000, 0x0000, 0x0000,
};

u16 D_09B022D8_lobby_task[4] __attribute__((aligned(4))) = {
    0x02DC, 0x0000, 0x0000, 0x0000,
};

u16 D_09B022E0_lobby_task[8] __attribute__((aligned(4))) = {
    0x02DD, 0x02DE, 0x02DF, 0x02E0, 0x02E1, 0x02E2, 0x02E3, 0x0000,
};

u16 D_09B022F0_lobby_task[4] __attribute__((aligned(4))) = {
    0x02E4, 0x0000, 0x0000, 0x0000,
};

u16 D_09B022F8_lobby_task[8] __attribute__((aligned(4))) = {
    0x02E5, 0x02E6, 0x02E7, 0x02E8, 0x02E9, 0x02EA, 0x02EB, 0x0000,
};

u16 D_09B02308_lobby_task[4] __attribute__((aligned(4))) = {
    0x02EC, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02310_lobby_task[8] __attribute__((aligned(4))) = {
    0x02ED, 0x02EE, 0x02EF, 0x02F0, 0x02F1, 0x02F2, 0x02F3, 0x02F4,
};

u16 D_09B02320_lobby_task[4] __attribute__((aligned(4))) = {
    0x02F5, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02328_lobby_task[8] __attribute__((aligned(4))) = {
    0x02F6, 0x02F7, 0x02F8, 0x02F9, 0x02FA, 0x02FB, 0x0000, 0x0000,
};

u16 D_09B02338_lobby_task[4] __attribute__((aligned(4))) = {
    0x02FC, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02340_lobby_task[8] __attribute__((aligned(4))) = {
    0x02FD, 0x02FE, 0x02FF, 0x0300, 0x0301, 0x0302, 0x0303, 0x0000,
};

u16 D_09B02350_lobby_task[4] __attribute__((aligned(4))) = {
    0x0304, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02358_lobby_task[8] __attribute__((aligned(4))) = {
    0x0305, 0x0306, 0x0307, 0x0308, 0x0309, 0x030A, 0x030B, 0x030C,
};

u16 D_09B02368_lobby_task[4] __attribute__((aligned(4))) = {
    0x030D, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02370_lobby_task[8] __attribute__((aligned(4))) = {
    0x030E, 0x030F, 0x0310, 0x0311, 0x0312, 0x0313, 0x0314, 0x0315,
};

u16 D_09B02380_lobby_task[4] __attribute__((aligned(4))) = {
    0x0316, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02388_lobby_task[8] __attribute__((aligned(4))) = {
    0x0317, 0x0318, 0x0319, 0x031A, 0x031B, 0x031C, 0x031D, 0x031E,
};

u16 D_09B02398_lobby_task[4] __attribute__((aligned(4))) = {
    0x031F, 0x0000, 0x0000, 0x0000,
};

u16 D_09B023A0_lobby_task[12] __attribute__((aligned(4))) = {
    0x0320, 0x0321, 0x0322, 0x0323, 0x0324, 0x0325, 0x0326, 0x0327,
    0x0328, 0x0329, 0x0000, 0x0000,
};

u16 D_09B023B8_lobby_task[4] __attribute__((aligned(4))) = {
    0x032A, 0x0000, 0x0000, 0x0000,
};

u16 D_09B023C0_lobby_task[8] __attribute__((aligned(4))) = {
    0x032B, 0x032C, 0x032D, 0x032E, 0x032F, 0x0330, 0x0331, 0x0332,
};

u16 D_09B023D0_lobby_task[4] __attribute__((aligned(4))) = {
    0x0333, 0x0000, 0x0000, 0x0000,
};

u16 D_09B023D8_lobby_task[12] __attribute__((aligned(4))) = {
    0x0334, 0x0335, 0x0336, 0x0337, 0x0338, 0x0339, 0x033A, 0x033B,
    0x033C, 0x033D, 0x0000, 0x0000,
};

u16 D_09B023F0_lobby_task[4] __attribute__((aligned(4))) = {
    0x033E, 0x0000, 0x0000, 0x0000,
};

u16 D_09B023F8_lobby_task[12] __attribute__((aligned(4))) = {
    0x033F, 0x0340, 0x0341, 0x0342, 0x0343, 0x0344, 0x0345, 0x0346,
    0x0347, 0x0348, 0x0349, 0x034A,
};

u16 D_09B02410_lobby_task[4] __attribute__((aligned(4))) = {
    0x034B, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02418_lobby_task[12] __attribute__((aligned(4))) = {
    0x034C, 0x034D, 0x034E, 0x034F, 0x0350, 0x0351, 0x0352, 0x0353,
    0x0354, 0x0355, 0x0000, 0x0000,
};

u16 D_09B02430_lobby_task[4] __attribute__((aligned(4))) = {
    0x0356, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02438_lobby_task[12] __attribute__((aligned(4))) = {
    0x0357, 0x0358, 0x0359, 0x035A, 0x035B, 0x035C, 0x035D, 0x035E,
    0x035F, 0x0360, 0x0000, 0x0000,
};

u16 D_09B02450_lobby_task[4] __attribute__((aligned(4))) = {
    0x0361, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02458_lobby_task[8] __attribute__((aligned(4))) = {
    0x0362, 0x0363, 0x0364, 0x0365, 0x0366, 0x0367, 0x0368, 0x0000,
};

u16 D_09B02468_lobby_task[4] __attribute__((aligned(4))) = {
    0x0369, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02470_lobby_task[16] __attribute__((aligned(4))) = {
    0x036A, 0x036B, 0x036C, 0x036D, 0x036E, 0x036F, 0x0370, 0x0371,
    0x0372, 0x0373, 0x0374, 0x0375, 0x0376, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02490_lobby_task[4] __attribute__((aligned(4))) = {
    0x0377, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02498_lobby_task[16] __attribute__((aligned(4))) = {
    0x0378, 0x0379, 0x037A, 0x037B, 0x037C, 0x037D, 0x037E, 0x037F,
    0x0380, 0x0381, 0x0382, 0x0383, 0x0384, 0x0000, 0x0000, 0x0000,
};

u16 D_09B024B8_lobby_task[4] __attribute__((aligned(4))) = {
    0x0385, 0x0000, 0x0000, 0x0000,
};

u16 D_09B024C0_lobby_task[8] __attribute__((aligned(4))) = {
    0x0386, 0x0387, 0x0388, 0x0389, 0x038A, 0x038B, 0x038C, 0x0000,
};

u16 D_09B024D0_lobby_task[4] __attribute__((aligned(4))) = {
    0x038D, 0x0000, 0x0000, 0x0000,
};

u16 D_09B024D8_lobby_task[12] __attribute__((aligned(4))) = {
    0x038E, 0x038F, 0x0390, 0x0391, 0x0392, 0x0393, 0x0394, 0x0395,
    0x0396, 0x0397, 0x0000, 0x0000,
};

u16 D_09B024F0_lobby_task[4] __attribute__((aligned(4))) = {
    0x0398, 0x0000, 0x0000, 0x0000,
};

u16 D_09B024F8_lobby_task[8] __attribute__((aligned(4))) = {
    0x0399, 0x039A, 0x039B, 0x039C, 0x039D, 0x039E, 0x039F, 0x03A0,
};

u16 D_09B02508_lobby_task[4] __attribute__((aligned(4))) = {
    0x03A1, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02510_lobby_task[8] __attribute__((aligned(4))) = {
    0x03A2, 0x03A3, 0x03A4, 0x03A5, 0x03A6, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02520_lobby_task[4] __attribute__((aligned(4))) = {
    0x03A7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02528_lobby_task[12] __attribute__((aligned(4))) = {
    0x03A8, 0x03A9, 0x03AA, 0x03AB, 0x03AC, 0x03AD, 0x03AE, 0x03AF,
    0x03B0, 0x03B1, 0x03B2, 0x03B3,
};

u16 D_09B02540_lobby_task[4] __attribute__((aligned(4))) = {
    0x03B4, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02548_lobby_task[8] __attribute__((aligned(4))) = {
    0x03B5, 0x03B6, 0x03B7, 0x03B8, 0x03B9, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02558_lobby_task[4] __attribute__((aligned(4))) = {
    0x03BA, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02560_lobby_task[12] __attribute__((aligned(4))) = {
    0x03BB, 0x03BC, 0x03BD, 0x03BE, 0x03BF, 0x03C0, 0x03C1, 0x03C2,
    0x03C3, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02578_lobby_task[4] __attribute__((aligned(4))) = {
    0x03C4, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02580_lobby_task[20] __attribute__((aligned(4))) = {
    0x03C5, 0x03C6, 0x03C7, 0x03C8, 0x03C9, 0x03CA, 0x03CB, 0x03CC,
    0x03CD, 0x03CE, 0x03CF, 0x03D0, 0x03D1, 0x03D2, 0x03D3, 0x03D4,
    0x03D5, 0x03D6, 0x03D7, 0x0000,
};

u16 D_09B025A8_lobby_task[4] __attribute__((aligned(4))) = {
    0x03D8, 0x0000, 0x0000, 0x0000,
};

u16 D_09B025B0_lobby_task[16] __attribute__((aligned(4))) = {
    0x03D9, 0x03DA, 0x03DB, 0x03DC, 0x03DD, 0x03DE, 0x03DF, 0x03E0,
    0x03E1, 0x03E2, 0x03E3, 0x03E4, 0x03E5, 0x03E6, 0x0000, 0x0000,
};

u16 D_09B025D0_lobby_task[4] __attribute__((aligned(4))) = {
    0x03E7, 0x0000, 0x0000, 0x0000,
};

u16 D_09B025D8_lobby_task[16] __attribute__((aligned(4))) = {
    0x03E8, 0x03E9, 0x03EA, 0x03EB, 0x03EC, 0x03ED, 0x03EE, 0x03EF,
    0x03F0, 0x03F1, 0x03F2, 0x03F3, 0x03F4, 0x0000, 0x0000, 0x0000,
};

u16 D_09B025F8_lobby_task[4] __attribute__((aligned(4))) = {
    0x03F5, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02600_lobby_task[12] __attribute__((aligned(4))) = {
    0x03F6, 0x03F7, 0x03F8, 0x03F9, 0x03FA, 0x03FB, 0x03FC, 0x03FD,
    0x03FE, 0x03FF, 0x0400, 0x0000,
};

u16 D_09B02618_lobby_task[4] __attribute__((aligned(4))) = {
    0x0401, 0x0000, 0x0000, 0x0000,
};

u16 D_09B02620_lobby_task[8] __attribute__((aligned(4))) = {
    0x0402, 0x0403, 0x0404, 0x0405, 0x0406, 0x0000, 0x0000, 0x0000,
};

Unk09A5FB78_1 D_09B02630_lobby_task[15] = {
    { D_09B01BF0_lobby_task, D_09B01BF8_lobby_task, 0x0, 0xF0, 0x0, 0xA, { 0x0, 0x0 } },
    { D_09B01C10_lobby_task, D_09B01C18_lobby_task, 0x2, 0xF1, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B01C28_lobby_task, D_09B01C30_lobby_task, 0x2, 0xF2, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B01C40_lobby_task, D_09B01C48_lobby_task, 0x3, 0xF3, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B01C58_lobby_task, D_09B01C60_lobby_task, 0x3, 0xF4, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B01C70_lobby_task, D_09B01C78_lobby_task, 0x4, 0xF5, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B01C88_lobby_task, D_09B01C90_lobby_task, 0x5, 0xF6, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B01CA0_lobby_task, D_09B01CA8_lobby_task, 0x6, 0xF7, 0x1, 0x6, { 0x0, 0x0 } },
    { D_09B01CB8_lobby_task, D_09B01CC0_lobby_task, 0x6, 0xF8, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B01CD0_lobby_task, D_09B01CD8_lobby_task, 0x7, 0xF9, 0x1, 0x4, { 0x0, 0x0 } },
    { D_09B01CE0_lobby_task, D_09B01CE8_lobby_task, 0x6, 0x19A, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B01CF8_lobby_task, D_09B01D00_lobby_task, 0x7, 0x19B, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B01D10_lobby_task, D_09B01D18_lobby_task, 0x7, 0x19C, 0x1, 0x6, { 0x0, 0x0 } },
    { D_09B01D28_lobby_task, D_09B01D30_lobby_task, 0x7, 0x19D, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B01D40_lobby_task, D_09B01D48_lobby_task, 0x7, 0x19E, 0x1, 0xA, { 0x0, 0x0 } },
};

Unk09A5FB78_1 D_09B02720_lobby_task[15] = {
    { D_09B01D60_lobby_task, D_09B01D68_lobby_task, 0x0, 0xFA, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B01D78_lobby_task, D_09B01D80_lobby_task, 0x5, 0xFB, 0x1, 0xB, { 0x0, 0x0 } },
    { D_09B01D98_lobby_task, D_09B01DA0_lobby_task, 0x0, 0xFC, 0x0, 0xC, { 0x0, 0x0 } },
    { D_09B01DB8_lobby_task, D_09B01DC0_lobby_task, 0x3, 0xFD, 0x1, 0xC, { 0x0, 0x0 } },
    { D_09B01DD8_lobby_task, D_09B01DE0_lobby_task, 0x3, 0xFE, 0x1, 0x6, { 0x0, 0x0 } },
    { D_09B01DF0_lobby_task, D_09B01DF8_lobby_task, 0x0, 0xFF, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B01E08_lobby_task, D_09B01E10_lobby_task, 0x0, 0x100, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B01E20_lobby_task, D_09B01E28_lobby_task, 0x0, 0x101, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B01E38_lobby_task, D_09B01E40_lobby_task, 0x0, 0x102, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B01E50_lobby_task, D_09B01E58_lobby_task, 0x0, 0x103, 0x0, 0x7, { 0x0, 0x0 } },
    { D_09B01E68_lobby_task, D_09B01E70_lobby_task, 0x0, 0x104, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B01E80_lobby_task, D_09B01E88_lobby_task, 0x0, 0x105, 0x0, 0x9, { 0x0, 0x0 } },
    { D_09B01EA0_lobby_task, D_09B01EA8_lobby_task, 0x0, 0x106, 0x0, 0x7, { 0x0, 0x0 } },
    { D_09B01EB8_lobby_task, D_09B01EC0_lobby_task, 0x0, 0x137, 0x0, 0x13, { 0x0, 0x0 } },
    { D_09B01EE8_lobby_task, D_09B01EF0_lobby_task, 0x3, 0x19F, 0x1, 0x16, { 0x0, 0x0 } },
};

Unk09A5FB78_1 D_09B02810_lobby_task[7] = {
    { D_09B01F20_lobby_task, D_09B01F28_lobby_task, 0x0, 0x107, 0x0, 0x7, { 0x0, 0x0 } },
    { D_09B01F38_lobby_task, D_09B01F40_lobby_task, 0x0, 0x108, 0x0, 0x7, { 0x0, 0x0 } },
    { D_09B01F50_lobby_task, D_09B01F58_lobby_task, 0x0, 0x109, 0x0, 0xC, { 0x0, 0x0 } },
    { D_09B01F70_lobby_task, D_09B01F78_lobby_task, 0x2, 0x10A, 0x1, 0xA, { 0x0, 0x0 } },
    { D_09B01F90_lobby_task, D_09B01F98_lobby_task, 0x3, 0x10B, 0x1, 0xA, { 0x0, 0x0 } },
    { D_09B01FB0_lobby_task, D_09B01FB8_lobby_task, 0x2, 0x10C, 0x1, 0xB, { 0x0, 0x0 } },
    { D_09B01FD0_lobby_task, D_09B01FD8_lobby_task, 0x3, 0x10D, 0x1, 0xE, { 0x0, 0x0 } },
};

Unk09A5FB78_1 D_09B02880_lobby_task[6] = {
    { D_09B01FF8_lobby_task, D_09B02000_lobby_task, 0x0, 0x10E, 0x0, 0x9, { 0x0, 0x0 } },
    { D_09B02018_lobby_task, D_09B02020_lobby_task, 0x3, 0x10F, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B02030_lobby_task, D_09B02038_lobby_task, 0x0, 0x110, 0x0, 0x6, { 0x0, 0x0 } },
    { D_09B02048_lobby_task, D_09B02050_lobby_task, 0x0, 0x111, 0x0, 0x7, { 0x0, 0x0 } },
    { D_09B02060_lobby_task, D_09B02068_lobby_task, 0x4, 0x112, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B02078_lobby_task, D_09B02080_lobby_task, 0xA, 0x1A0, 0x1, 0xB, { 0x0, 0x0 } },
};

Unk09A5FB78_1 D_09B028E0_lobby_task[9] = {
    { D_09B02098_lobby_task, D_09B020A0_lobby_task, 0x0, 0x113, 0x0, 0x9, { 0x0, 0x0 } },
    { D_09B020B8_lobby_task, D_09B020C0_lobby_task, 0x2, 0x114, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B020D0_lobby_task, D_09B020D8_lobby_task, 0x4, 0x115, 0x1, 0x9, { 0x0, 0x0 } },
    { D_09B020F0_lobby_task, D_09B020F8_lobby_task, 0x5, 0x116, 0x1, 0x9, { 0x0, 0x0 } },
    { D_09B02110_lobby_task, D_09B02118_lobby_task, 0x0, 0x117, 0x0, 0x6, { 0x0, 0x0 } },
    { D_09B02128_lobby_task, D_09B02130_lobby_task, 0x2, 0x118, 0x1, 0xD, { 0x0, 0x0 } },
    { D_09B02150_lobby_task, D_09B02158_lobby_task, 0x3, 0x119, 0x1, 0xE, { 0x0, 0x0 } },
    { D_09B02178_lobby_task, D_09B02180_lobby_task, 0x5, 0x11A, 0x1, 0xE, { 0x0, 0x0 } },
    { D_09B021A0_lobby_task, D_09B021A8_lobby_task, 0x6, 0x1A1, 0x1, 0xA, { 0x0, 0x0 } },
};

Unk09A5FB78_1 D_09B02970_lobby_task[17] = {
    { D_09B021C0_lobby_task, D_09B021C8_lobby_task, 0x0, 0x11B, 0x0, 0xB, { 0x0, 0x0 } },
    { D_09B021E0_lobby_task, D_09B021E8_lobby_task, 0x0, 0x11C, 0x0, 0xD, { 0x0, 0x0 } },
    { D_09B02208_lobby_task, D_09B02210_lobby_task, 0x0, 0x11D, 0x1, 0xA, { 0x0, 0x0 } },
    { D_09B02228_lobby_task, D_09B02230_lobby_task, 0x3, 0x11E, 0x1, 0xA, { 0x0, 0x0 } },
    { D_09B02248_lobby_task, D_09B02250_lobby_task, 0x2, 0x11F, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B02260_lobby_task, D_09B02268_lobby_task, 0x2, 0x120, 0x1, 0xC, { 0x0, 0x0 } },
    { D_09B02280_lobby_task, D_09B02288_lobby_task, 0x3, 0x121, 0x1, 0xB, { 0x0, 0x0 } },
    { D_09B022A0_lobby_task, D_09B022A8_lobby_task, 0x5, 0x122, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B022B8_lobby_task, D_09B022C0_lobby_task, 0x2, 0x123, 0x1, 0x9, { 0x0, 0x0 } },
    { D_09B022D8_lobby_task, D_09B022E0_lobby_task, 0x2, 0x124, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B022F0_lobby_task, D_09B022F8_lobby_task, 0x4, 0x125, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B02308_lobby_task, D_09B02310_lobby_task, 0x4, 0x126, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B02320_lobby_task, D_09B02328_lobby_task, 0x6, 0x127, 0x1, 0x6, { 0x0, 0x0 } },
    { D_09B02338_lobby_task, D_09B02340_lobby_task, 0x8, 0x138, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B02350_lobby_task, D_09B02358_lobby_task, 0x7, 0x1A2, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B02368_lobby_task, D_09B02370_lobby_task, 0xB, 0x1A3, 0x1, 0x8, { 0x0, 0x0 } },
    { D_09B02380_lobby_task, D_09B02388_lobby_task, 0xD, 0x1A4, 0x1, 0x8, { 0x0, 0x0 } },
};

Unk09A5FB78_1 D_09B02A80_lobby_task[21] = {
    { D_09B02398_lobby_task, D_09B023A0_lobby_task, 0x0, 0x128, 0x0, 0xA, { 0x0, 0x0 } },
    { D_09B023B8_lobby_task, D_09B023C0_lobby_task, 0x0, 0x129, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B023D0_lobby_task, D_09B023D8_lobby_task, 0x0, 0x12A, 0x0, 0xA, { 0x0, 0x0 } },
    { D_09B023F0_lobby_task, D_09B023F8_lobby_task, 0x0, 0x12B, 0x0, 0xC, { 0x0, 0x0 } },
    { D_09B02410_lobby_task, D_09B02418_lobby_task, 0x2, 0x12C, 0x1, 0xA, { 0x0, 0x0 } },
    { D_09B02430_lobby_task, D_09B02438_lobby_task, 0x3, 0x12D, 0x1, 0xA, { 0x0, 0x0 } },
    { D_09B02450_lobby_task, D_09B02458_lobby_task, 0x0, 0x12E, 0x0, 0x7, { 0x0, 0x0 } },
    { D_09B02468_lobby_task, D_09B02470_lobby_task, 0x3, 0x12F, 0x1, 0xD, { 0x0, 0x0 } },
    { D_09B02490_lobby_task, D_09B02498_lobby_task, 0x3, 0x130, 0x1, 0xD, { 0x0, 0x0 } },
    { D_09B024B8_lobby_task, D_09B024C0_lobby_task, 0x4, 0x131, 0x1, 0x7, { 0x0, 0x0 } },
    { D_09B024D0_lobby_task, D_09B024D8_lobby_task, 0x7, 0x132, 0x1, 0xA, { 0x0, 0x0 } },
    { D_09B024F0_lobby_task, D_09B024F8_lobby_task, 0x0, 0x133, 0x0, 0x8, { 0x0, 0x0 } },
    { D_09B02508_lobby_task, D_09B02510_lobby_task, 0x3, 0x134, 0x1, 0x5, { 0x0, 0x0 } },
    { D_09B02520_lobby_task, D_09B02528_lobby_task, 0x0, 0x135, 0x0, 0xC, { 0x0, 0x0 } },
    { D_09B02540_lobby_task, D_09B02548_lobby_task, 0x0, 0x136, 0x0, 0x5, { 0x0, 0x0 } },
    { D_09B02558_lobby_task, D_09B02560_lobby_task, 0x6, 0x1A5, 0x1, 0x9, { 0x0, 0x0 } },
    { D_09B02578_lobby_task, D_09B02580_lobby_task, 0x0, 0x1A6, 0x0, 0x13, { 0x0, 0x0 } },
    { D_09B025A8_lobby_task, D_09B025B0_lobby_task, 0x0, 0x1A7, 0x0, 0xE, { 0x0, 0x0 } },
    { D_09B025D0_lobby_task, D_09B025D8_lobby_task, 0x0, 0x1A8, 0x0, 0xD, { 0x0, 0x0 } },
    { D_09B025F8_lobby_task, D_09B02600_lobby_task, 0x0, 0x1A9, 0x0, 0xB, { 0x0, 0x0 } },
    { D_09B02618_lobby_task, D_09B02620_lobby_task, 0xA, 0x1AA, 0x1, 0x5, { 0x0, 0x0 } },
};

Unk09B02BD0 D_09B02BD0_lobby_task[7] = {
    { D_09B02630_lobby_task, 15 },
    { D_09B02720_lobby_task, 15 },
    { D_09B02810_lobby_task, 7 },
    { D_09B02880_lobby_task, 6 },
    { D_09B028E0_lobby_task, 9 },
    { D_09B02970_lobby_task, 17 },
    { D_09B02A80_lobby_task, 21 },
};

u32 D_09B02C08_lobby_task[16] = {
    0xFF679AE4, 0xFF597ABF, 0xFF485C7C, 0xFF46546E,
    0xFF595D65, 0xFF726F72, 0xFF70B5E4, 0xFF8EC1FF,
    0xFFBFDFFF, 0xFF6162BB, 0xFF6162FF, 0xFF928667,
    0xFF949FFF, 0xFF4F6E72, 0xFF3E8C95, 0xFF0096FE,
};

char D_09B02C48_lobby_task[8] = "%s";

u16 D_09B02C50_lobby_task[1] = {
    0x0158,
};

u16 D_09B02C52_lobby_task[1] __attribute__((aligned(2))) = {
    0x0028,
};

u8 D_09B02C54_lobby_task[1] = {
    0x0E,
};

u8 D_09B02C55_lobby_task[1] __attribute__((aligned(1))) = {
    0x0E,
};

u8 D_09B02C56_lobby_task[1] __attribute__((aligned(1))) = {
    0x00,
};

u8 D_09B02C57_lobby_task[1] __attribute__((aligned(1))) = {
    0x03,
};

u16 D_09B02C58_lobby_task[1] = {
    0x0010,
};

u16 D_09B02C5A_lobby_task[1] __attribute__((aligned(2))) = {
    0x0003,
};

void *D_09B02C5C_lobby_task[1] = {
    D_09B01B00_lobby_task,
};

u32 D_09B02C60_lobby_task[2] = {
    0x8000C040, 0x00000000,
};

UnkRec10_3 D_09B02C68_lobby_task = { 200, 57, 0xE, 0xE, 0, 3, 18, 2, D_09B01B10_lobby_task };

u32 D_09B02C78_lobby_task[2] = {
    0x8000C040, 0x00000000,
};

UnkRec10_2 D_09B02C80_lobby_task = {
    {
        { 0x0, 0xDC, 0x80, 0x0 },
        { 0x0, 0xDC, 0x80, 0x0 },
    },
    0x0,
};

u32 D_09B02C90_lobby_task[6] = {
    0x00280128, 0x01050E0E, 0x00080016, 0x00000000,
    0x8000C040, 0x00000000,
};

char D_09B02CA8_lobby_task[8] = "  %s";

u16 D_09B02CB0_lobby_task[1] = {
    0x00D8,
};

u16 D_09B02CB2_lobby_task[11] __attribute__((aligned(2))) = {
    0x0028, 0x0E0E, 0x0105, 0x0022, 0x0007, 0x0000, 0x0000, 0xC040,
    0x8000, 0x0000, 0x0000,
};

char D_09B02CC8_lobby_task[8] = " %s";

char D_09B02CD0_lobby_task[8] = "R:%03d";

char D_09B02CD8_lobby_task[8] = "G:%03d";

char D_09B02CE0_lobby_task[8] = "B:%03d";

u8 D_09B02CE8_lobby_task[10] = {
    0x38, 0x01, 0x28, 0x00, 0x0E, 0x0E, 0x05, 0x03, 0x14, 0x00,
};

u16 D_09B02CF2_lobby_task[7] __attribute__((aligned(2))) = {
    0x0008, 0x0000, 0x0000, 0xC040, 0x8000, 0x0000, 0x0000,
};

u8 D_09B02D00_lobby_task[32] = {
    0x7D, 0x7D, 0x7D, 0xFF, 0xC8, 0x5A, 0x5A, 0xFF,
    0x82, 0xA0, 0x32, 0xFF, 0xFA, 0xE1, 0xAF, 0xFF,
    0xFF, 0xD7, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0x87, 0x82, 0xCD, 0xFF, 0xBE, 0xF0, 0xA0, 0xFF,
};

u16 D_09B02D20_lobby_task[1] = {
    0x0138,
};

u16 D_09B02D22_lobby_task[1] __attribute__((aligned(2))) = {
    0x0028,
};

u8 D_09B02D24_lobby_task[1] = {
    0x0E,
};

u8 D_09B02D25_lobby_task[1] __attribute__((aligned(1))) = {
    0x0E,
};

u8 D_09B02D26_lobby_task[1] __attribute__((aligned(1))) = {
    0x05,
};

u8 D_09B02D27_lobby_task[1] __attribute__((aligned(1))) = {
    0x03,
};

u16 D_09B02D28_lobby_task[1] = {
    0x0014,
};

u16 D_09B02D2A_lobby_task[1] __attribute__((aligned(2))) = {
    0x0007,
};

s32 D_09B02D2C_lobby_task[1] = {
    0,
};

s32 D_09B02D30_lobby_task[2] = {
    -2147434432, 0,
};

u8 D_09B02D38_lobby_task[8] = {
    0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0xFF, 0x00, 0x00,
};

u8 D_09B02D40_lobby_task[32] = {
    0x00, 0x01, 0x00, 0x01, 0x01, 0x01, 0x01, 0x00, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00, 0x01, 0x01,
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00, 0x00,
};
