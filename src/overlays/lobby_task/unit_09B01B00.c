/* unit_09B01B00: module lobby_task (ULES01213), data 0x09B01B00-0x09B02D60
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * page entries typed from the readers of the tables of 0x09B02BD0 (0x09B02630 to 0x09B02BD0);
 * 0x09B02C80 positions from func_09A61F40_lobby_task.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned short u16;
typedef signed short s16;

/* Entry of a page of the tables of 0x09B02BD0: func_09A5F618_lobby_task,
 * func_09A5F830_lobby_task, func_09A5FAB8_lobby_task (Entry: unk8, unkA, unkC, unkD),
 * func_09A61CD0_lobby_task, func_09A61E78_lobby_task (Ent: unk0, unk4 u16 *, unkA). */
typedef struct {
    void *unk0;
    void *unk4;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE[2];
} UnkRec10;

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
extern char D_09B01BF0_lobby_task[8];
extern u32 D_09B01BF8_lobby_task[6];
extern char D_09B01C10_lobby_task[8];
extern u32 D_09B01C18_lobby_task[4];
extern char D_09B01C28_lobby_task[8];
extern u32 D_09B01C30_lobby_task[4];
extern u32 D_09B01C40_lobby_task[2];
extern u32 D_09B01C48_lobby_task[4];
extern u32 D_09B01C58_lobby_task[2];
extern u32 D_09B01C60_lobby_task[4];
extern u32 D_09B01C70_lobby_task[2];
extern u32 D_09B01C78_lobby_task[4];
extern u32 D_09B01C88_lobby_task[2];
extern u32 D_09B01C90_lobby_task[4];
extern u32 D_09B01CA0_lobby_task[2];
extern u32 D_09B01CA8_lobby_task[4];
extern u32 D_09B01CB8_lobby_task[2];
extern u32 D_09B01CC0_lobby_task[4];
extern u32 D_09B01CD0_lobby_task[2];
extern u32 D_09B01CD8_lobby_task[2];
extern u32 D_09B01CE0_lobby_task[2];
extern u32 D_09B01CE8_lobby_task[4];
extern u32 D_09B01CF8_lobby_task[2];
extern u32 D_09B01D00_lobby_task[4];
extern u32 D_09B01D10_lobby_task[2];
extern u32 D_09B01D18_lobby_task[4];
extern u32 D_09B01D28_lobby_task[2];
extern u32 D_09B01D30_lobby_task[4];
extern u32 D_09B01D40_lobby_task[2];
extern u32 D_09B01D48_lobby_task[6];
extern u32 D_09B01D60_lobby_task[2];
extern u32 D_09B01D68_lobby_task[4];
extern u32 D_09B01D78_lobby_task[2];
extern u32 D_09B01D80_lobby_task[6];
extern u32 D_09B01D98_lobby_task[2];
extern u32 D_09B01DA0_lobby_task[6];
extern u32 D_09B01DB8_lobby_task[2];
extern u32 D_09B01DC0_lobby_task[6];
extern u32 D_09B01DD8_lobby_task[2];
extern u32 D_09B01DE0_lobby_task[4];
extern u32 D_09B01DF0_lobby_task[2];
extern u32 D_09B01DF8_lobby_task[4];
extern u32 D_09B01E08_lobby_task[2];
extern u32 D_09B01E10_lobby_task[4];
extern u32 D_09B01E20_lobby_task[2];
extern u32 D_09B01E28_lobby_task[4];
extern u32 D_09B01E38_lobby_task[2];
extern u32 D_09B01E40_lobby_task[4];
extern u32 D_09B01E50_lobby_task[2];
extern u32 D_09B01E58_lobby_task[4];
extern u32 D_09B01E68_lobby_task[2];
extern u32 D_09B01E70_lobby_task[4];
extern u32 D_09B01E80_lobby_task[2];
extern u32 D_09B01E88_lobby_task[6];
extern u32 D_09B01EA0_lobby_task[2];
extern u32 D_09B01EA8_lobby_task[4];
extern u32 D_09B01EB8_lobby_task[2];
extern u32 D_09B01EC0_lobby_task[10];
extern u32 D_09B01EE8_lobby_task[2];
extern u32 D_09B01EF0_lobby_task[12];
extern u32 D_09B01F20_lobby_task[2];
extern u32 D_09B01F28_lobby_task[4];
extern u32 D_09B01F38_lobby_task[2];
extern u32 D_09B01F40_lobby_task[4];
extern u32 D_09B01F50_lobby_task[2];
extern u32 D_09B01F58_lobby_task[6];
extern u32 D_09B01F70_lobby_task[2];
extern u32 D_09B01F78_lobby_task[6];
extern u32 D_09B01F90_lobby_task[2];
extern u32 D_09B01F98_lobby_task[6];
extern u32 D_09B01FB0_lobby_task[2];
extern u32 D_09B01FB8_lobby_task[6];
extern u32 D_09B01FD0_lobby_task[2];
extern u32 D_09B01FD8_lobby_task[8];
extern u32 D_09B01FF8_lobby_task[2];
extern u32 D_09B02000_lobby_task[6];
extern u32 D_09B02018_lobby_task[2];
extern u32 D_09B02020_lobby_task[4];
extern u32 D_09B02030_lobby_task[2];
extern u32 D_09B02038_lobby_task[4];
extern u32 D_09B02048_lobby_task[2];
extern u32 D_09B02050_lobby_task[4];
extern u32 D_09B02060_lobby_task[2];
extern u32 D_09B02068_lobby_task[4];
extern u32 D_09B02078_lobby_task[2];
extern u32 D_09B02080_lobby_task[6];
extern u32 D_09B02098_lobby_task[2];
extern u32 D_09B020A0_lobby_task[6];
extern u32 D_09B020B8_lobby_task[2];
extern u32 D_09B020C0_lobby_task[4];
extern u32 D_09B020D0_lobby_task[2];
extern u32 D_09B020D8_lobby_task[6];
extern u32 D_09B020F0_lobby_task[2];
extern u32 D_09B020F8_lobby_task[6];
extern u32 D_09B02110_lobby_task[2];
extern u32 D_09B02118_lobby_task[4];
extern u32 D_09B02128_lobby_task[2];
extern u32 D_09B02130_lobby_task[8];
extern u32 D_09B02150_lobby_task[2];
extern u32 D_09B02158_lobby_task[8];
extern u32 D_09B02178_lobby_task[2];
extern u32 D_09B02180_lobby_task[8];
extern u32 D_09B021A0_lobby_task[2];
extern u32 D_09B021A8_lobby_task[6];
extern u32 D_09B021C0_lobby_task[2];
extern u32 D_09B021C8_lobby_task[6];
extern u32 D_09B021E0_lobby_task[2];
extern u32 D_09B021E8_lobby_task[8];
extern u32 D_09B02208_lobby_task[2];
extern u32 D_09B02210_lobby_task[6];
extern u32 D_09B02228_lobby_task[2];
extern u32 D_09B02230_lobby_task[6];
extern u32 D_09B02248_lobby_task[2];
extern u32 D_09B02250_lobby_task[4];
extern u32 D_09B02260_lobby_task[2];
extern u32 D_09B02268_lobby_task[6];
extern u32 D_09B02280_lobby_task[2];
extern u32 D_09B02288_lobby_task[6];
extern u32 D_09B022A0_lobby_task[2];
extern u32 D_09B022A8_lobby_task[4];
extern u32 D_09B022B8_lobby_task[2];
extern u32 D_09B022C0_lobby_task[6];
extern u32 D_09B022D8_lobby_task[2];
extern u32 D_09B022E0_lobby_task[4];
extern u32 D_09B022F0_lobby_task[2];
extern u32 D_09B022F8_lobby_task[4];
extern u32 D_09B02308_lobby_task[2];
extern u32 D_09B02310_lobby_task[4];
extern u32 D_09B02320_lobby_task[2];
extern u32 D_09B02328_lobby_task[4];
extern u32 D_09B02338_lobby_task[2];
extern u32 D_09B02340_lobby_task[4];
extern u32 D_09B02350_lobby_task[2];
extern u32 D_09B02358_lobby_task[4];
extern u32 D_09B02368_lobby_task[2];
extern u32 D_09B02370_lobby_task[4];
extern u32 D_09B02380_lobby_task[2];
extern u32 D_09B02388_lobby_task[4];
extern u32 D_09B02398_lobby_task[2];
extern u32 D_09B023A0_lobby_task[6];
extern u32 D_09B023B8_lobby_task[2];
extern u32 D_09B023C0_lobby_task[4];
extern u32 D_09B023D0_lobby_task[2];
extern u32 D_09B023D8_lobby_task[6];
extern u32 D_09B023F0_lobby_task[2];
extern u32 D_09B023F8_lobby_task[6];
extern u32 D_09B02410_lobby_task[2];
extern u32 D_09B02418_lobby_task[6];
extern u32 D_09B02430_lobby_task[2];
extern u32 D_09B02438_lobby_task[6];
extern u32 D_09B02450_lobby_task[2];
extern u32 D_09B02458_lobby_task[4];
extern u32 D_09B02468_lobby_task[2];
extern u32 D_09B02470_lobby_task[8];
extern u32 D_09B02490_lobby_task[2];
extern u32 D_09B02498_lobby_task[8];
extern u32 D_09B024B8_lobby_task[2];
extern u32 D_09B024C0_lobby_task[4];
extern u32 D_09B024D0_lobby_task[2];
extern u32 D_09B024D8_lobby_task[6];
extern u32 D_09B024F0_lobby_task[2];
extern u32 D_09B024F8_lobby_task[4];
extern u32 D_09B02508_lobby_task[2];
extern u32 D_09B02510_lobby_task[4];
extern u32 D_09B02520_lobby_task[2];
extern u32 D_09B02528_lobby_task[6];
extern u32 D_09B02540_lobby_task[2];
extern u32 D_09B02548_lobby_task[4];
extern u32 D_09B02558_lobby_task[2];
extern u32 D_09B02560_lobby_task[6];
extern u32 D_09B02578_lobby_task[2];
extern u32 D_09B02580_lobby_task[10];
extern u32 D_09B025A8_lobby_task[2];
extern u32 D_09B025B0_lobby_task[8];
extern u32 D_09B025D0_lobby_task[2];
extern u32 D_09B025D8_lobby_task[8];
extern u32 D_09B025F8_lobby_task[2];
extern u32 D_09B02600_lobby_task[6];
extern u32 D_09B02618_lobby_task[2];
extern u32 D_09B02620_lobby_task[4];
extern UnkRec10 D_09B02630_lobby_task[15];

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

char D_09B01BF0_lobby_task[8] = "k";

u32 D_09B01BF8_lobby_task[6] = {
    0x006D006C, 0x006F006E, 0x00710070, 0x00730072,
    0x00750074, 0x00000000,
};

char D_09B01C10_lobby_task[8] = "v";

u32 D_09B01C18_lobby_task[4] = {
    0x00780077, 0x007A0079, 0x007C007B, 0x0000007D,
};

char D_09B01C28_lobby_task[8] = "~";

u32 D_09B01C30_lobby_task[4] = {
    0x0080007F, 0x00820081, 0x00840083, 0x00000085,
};

u32 D_09B01C40_lobby_task[2] = {
    0x00000086, 0x00000000,
};

u32 D_09B01C48_lobby_task[4] = {
    0x00880087, 0x008A0089, 0x008C008B, 0x0000008D,
};

u32 D_09B01C58_lobby_task[2] = {
    0x0000008E, 0x00000000,
};

u32 D_09B01C60_lobby_task[4] = {
    0x0090008F, 0x00920091, 0x00940093, 0x00960095,
};

u32 D_09B01C70_lobby_task[2] = {
    0x00000097, 0x00000000,
};

u32 D_09B01C78_lobby_task[4] = {
    0x00990098, 0x009B009A, 0x009D009C, 0x009F009E,
};

u32 D_09B01C88_lobby_task[2] = {
    0x000000A0, 0x00000000,
};

u32 D_09B01C90_lobby_task[4] = {
    0x00A200A1, 0x00A400A3, 0x00A600A5, 0x000000A7,
};

u32 D_09B01CA0_lobby_task[2] = {
    0x000000A8, 0x00000000,
};

u32 D_09B01CA8_lobby_task[4] = {
    0x00AA00A9, 0x00AC00AB, 0x00AE00AD, 0x00000000,
};

u32 D_09B01CB8_lobby_task[2] = {
    0x000000AF, 0x00000000,
};

u32 D_09B01CC0_lobby_task[4] = {
    0x00B100B0, 0x00B300B2, 0x00B500B4, 0x000000B6,
};

u32 D_09B01CD0_lobby_task[2] = {
    0x000000B7, 0x00000000,
};

u32 D_09B01CD8_lobby_task[2] = {
    0x00B900B8, 0x00BB00BA,
};

u32 D_09B01CE0_lobby_task[2] = {
    0x000000BC, 0x00000000,
};

u32 D_09B01CE8_lobby_task[4] = {
    0x00BE00BD, 0x00C000BF, 0x00C200C1, 0x00C400C3,
};

u32 D_09B01CF8_lobby_task[2] = {
    0x000000C5, 0x00000000,
};

u32 D_09B01D00_lobby_task[4] = {
    0x00C700C6, 0x00C900C8, 0x00CB00CA, 0x000000CC,
};

u32 D_09B01D10_lobby_task[2] = {
    0x000000CD, 0x00000000,
};

u32 D_09B01D18_lobby_task[4] = {
    0x00CF00CE, 0x00D100D0, 0x00D300D2, 0x00000000,
};

u32 D_09B01D28_lobby_task[2] = {
    0x000000D4, 0x00000000,
};

u32 D_09B01D30_lobby_task[4] = {
    0x00D600D5, 0x00D800D7, 0x00DA00D9, 0x000000DB,
};

u32 D_09B01D40_lobby_task[2] = {
    0x000000DC, 0x00000000,
};

u32 D_09B01D48_lobby_task[6] = {
    0x00DE00DD, 0x00E000DF, 0x00E200E1, 0x00E400E3,
    0x00E600E5, 0x00000000,
};

u32 D_09B01D60_lobby_task[2] = {
    0x000000E7, 0x00000000,
};

u32 D_09B01D68_lobby_task[4] = {
    0x00E900E8, 0x00EB00EA, 0x00ED00EC, 0x00EF00EE,
};

u32 D_09B01D78_lobby_task[2] = {
    0x000000F0, 0x00000000,
};

u32 D_09B01D80_lobby_task[6] = {
    0x00F200F1, 0x00F400F3, 0x00F600F5, 0x00F800F7,
    0x00FA00F9, 0x000000FB,
};

u32 D_09B01D98_lobby_task[2] = {
    0x000000FC, 0x00000000,
};

u32 D_09B01DA0_lobby_task[6] = {
    0x00FE00FD, 0x010000FF, 0x01020101, 0x01040103,
    0x01060105, 0x01080107,
};

u32 D_09B01DB8_lobby_task[2] = {
    0x00000109, 0x00000000,
};

u32 D_09B01DC0_lobby_task[6] = {
    0x010B010A, 0x010D010C, 0x010F010E, 0x01110110,
    0x01130112, 0x01150114,
};

u32 D_09B01DD8_lobby_task[2] = {
    0x00000116, 0x00000000,
};

u32 D_09B01DE0_lobby_task[4] = {
    0x01180117, 0x011A0119, 0x011C011B, 0x00000000,
};

u32 D_09B01DF0_lobby_task[2] = {
    0x0000011D, 0x00000000,
};

u32 D_09B01DF8_lobby_task[4] = {
    0x011F011E, 0x01210120, 0x01230122, 0x01250124,
};

u32 D_09B01E08_lobby_task[2] = {
    0x00000126, 0x00000000,
};

u32 D_09B01E10_lobby_task[4] = {
    0x01280127, 0x012A0129, 0x012C012B, 0x012E012D,
};

u32 D_09B01E20_lobby_task[2] = {
    0x0000012F, 0x00000000,
};

u32 D_09B01E28_lobby_task[4] = {
    0x01310130, 0x01330132, 0x01350134, 0x01370136,
};

u32 D_09B01E38_lobby_task[2] = {
    0x00000138, 0x00000000,
};

u32 D_09B01E40_lobby_task[4] = {
    0x013A0139, 0x013C013B, 0x013E013D, 0x0140013F,
};

u32 D_09B01E50_lobby_task[2] = {
    0x00000141, 0x00000000,
};

u32 D_09B01E58_lobby_task[4] = {
    0x01430142, 0x01450144, 0x01470146, 0x00000148,
};

u32 D_09B01E68_lobby_task[2] = {
    0x00000149, 0x00000000,
};

u32 D_09B01E70_lobby_task[4] = {
    0x014B014A, 0x014D014C, 0x014F014E, 0x01510150,
};

u32 D_09B01E80_lobby_task[2] = {
    0x00000152, 0x00000000,
};

u32 D_09B01E88_lobby_task[6] = {
    0x01540153, 0x01560155, 0x01580157, 0x015A0159,
    0x0000015B, 0x00000000,
};

u32 D_09B01EA0_lobby_task[2] = {
    0x0000015C, 0x00000000,
};

u32 D_09B01EA8_lobby_task[4] = {
    0x015E015D, 0x0160015F, 0x01620161, 0x00000163,
};

u32 D_09B01EB8_lobby_task[2] = {
    0x00000164, 0x00000000,
};

u32 D_09B01EC0_lobby_task[10] = {
    0x01660165, 0x01680167, 0x016A0169, 0x016C016B,
    0x016E016D, 0x0170016F, 0x01720171, 0x01740173,
    0x01760175, 0x00000177,
};

u32 D_09B01EE8_lobby_task[2] = {
    0x00000178, 0x00000000,
};

u32 D_09B01EF0_lobby_task[12] = {
    0x017A0179, 0x017C017B, 0x017E017D, 0x0180017F,
    0x01820181, 0x01840183, 0x01860185, 0x01880187,
    0x018A0189, 0x018C018B, 0x018E018D, 0x00000000,
};

u32 D_09B01F20_lobby_task[2] = {
    0x0000018F, 0x00000000,
};

u32 D_09B01F28_lobby_task[4] = {
    0x01910190, 0x01930192, 0x01950194, 0x00000196,
};

u32 D_09B01F38_lobby_task[2] = {
    0x00000197, 0x00000000,
};

u32 D_09B01F40_lobby_task[4] = {
    0x01990198, 0x019B019A, 0x019D019C, 0x0000019E,
};

u32 D_09B01F50_lobby_task[2] = {
    0x0000019F, 0x00000000,
};

u32 D_09B01F58_lobby_task[6] = {
    0x01A101A0, 0x01A301A2, 0x01A501A4, 0x01A701A6,
    0x01A901A8, 0x01AB01AA,
};

u32 D_09B01F70_lobby_task[2] = {
    0x000001AC, 0x00000000,
};

u32 D_09B01F78_lobby_task[6] = {
    0x01AE01AD, 0x01B001AF, 0x01B201B1, 0x01B401B3,
    0x01B601B5, 0x00000000,
};

u32 D_09B01F90_lobby_task[2] = {
    0x000001B7, 0x00000000,
};

u32 D_09B01F98_lobby_task[6] = {
    0x01B901B8, 0x01BB01BA, 0x01BD01BC, 0x01BF01BE,
    0x01C101C0, 0x00000000,
};

u32 D_09B01FB0_lobby_task[2] = {
    0x000001C2, 0x00000000,
};

u32 D_09B01FB8_lobby_task[6] = {
    0x01C401C3, 0x01C601C5, 0x01C801C7, 0x01CA01C9,
    0x01CC01CB, 0x000001CD,
};

u32 D_09B01FD0_lobby_task[2] = {
    0x000001CE, 0x00000000,
};

u32 D_09B01FD8_lobby_task[8] = {
    0x01D001CF, 0x01D201D1, 0x01D401D3, 0x01D601D5,
    0x01D801D7, 0x01DA01D9, 0x01DC01DB, 0x00000000,
};

u32 D_09B01FF8_lobby_task[2] = {
    0x000001DD, 0x00000000,
};

u32 D_09B02000_lobby_task[6] = {
    0x01DF01DE, 0x01E101E0, 0x01E301E2, 0x01E501E4,
    0x000001E6, 0x00000000,
};

u32 D_09B02018_lobby_task[2] = {
    0x000001E7, 0x00000000,
};

u32 D_09B02020_lobby_task[4] = {
    0x01E901E8, 0x01EB01EA, 0x01ED01EC, 0x01EF01EE,
};

u32 D_09B02030_lobby_task[2] = {
    0x000001F0, 0x00000000,
};

u32 D_09B02038_lobby_task[4] = {
    0x01F201F1, 0x01F401F3, 0x01F601F5, 0x00000000,
};

u32 D_09B02048_lobby_task[2] = {
    0x000001F7, 0x00000000,
};

u32 D_09B02050_lobby_task[4] = {
    0x01F901F8, 0x01FB01FA, 0x01FD01FC, 0x000001FE,
};

u32 D_09B02060_lobby_task[2] = {
    0x000001FF, 0x00000000,
};

u32 D_09B02068_lobby_task[4] = {
    0x02010200, 0x02030202, 0x02050204, 0x00000206,
};

u32 D_09B02078_lobby_task[2] = {
    0x00000207, 0x00000000,
};

u32 D_09B02080_lobby_task[6] = {
    0x02090208, 0x020B020A, 0x020D020C, 0x020F020E,
    0x02110210, 0x00000212,
};

u32 D_09B02098_lobby_task[2] = {
    0x00000213, 0x00000000,
};

u32 D_09B020A0_lobby_task[6] = {
    0x02150214, 0x02170216, 0x02190218, 0x021B021A,
    0x0000021C, 0x00000000,
};

u32 D_09B020B8_lobby_task[2] = {
    0x0000021D, 0x00000000,
};

u32 D_09B020C0_lobby_task[4] = {
    0x021F021E, 0x02210220, 0x02230222, 0x00000224,
};

u32 D_09B020D0_lobby_task[2] = {
    0x00000225, 0x00000000,
};

u32 D_09B020D8_lobby_task[6] = {
    0x02270226, 0x02290228, 0x022B022A, 0x022D022C,
    0x0000022E, 0x00000000,
};

u32 D_09B020F0_lobby_task[2] = {
    0x0000022F, 0x00000000,
};

u32 D_09B020F8_lobby_task[6] = {
    0x02310230, 0x02330232, 0x02350234, 0x02370236,
    0x00000238, 0x00000000,
};

u32 D_09B02110_lobby_task[2] = {
    0x00000239, 0x00000000,
};

u32 D_09B02118_lobby_task[4] = {
    0x023B023A, 0x023D023C, 0x023F023E, 0x00000000,
};

u32 D_09B02128_lobby_task[2] = {
    0x00000240, 0x00000000,
};

u32 D_09B02130_lobby_task[8] = {
    0x02420241, 0x02440243, 0x02460245, 0x02480247,
    0x024A0249, 0x024C024B, 0x0000024D, 0x00000000,
};

u32 D_09B02150_lobby_task[2] = {
    0x0000024E, 0x00000000,
};

u32 D_09B02158_lobby_task[8] = {
    0x0250024F, 0x02520251, 0x02540253, 0x02560255,
    0x02580257, 0x025A0259, 0x025C025B, 0x00000000,
};

u32 D_09B02178_lobby_task[2] = {
    0x0000025D, 0x00000000,
};

u32 D_09B02180_lobby_task[8] = {
    0x025F025E, 0x02610260, 0x02630262, 0x02650264,
    0x02670266, 0x02690268, 0x026B026A, 0x00000000,
};

u32 D_09B021A0_lobby_task[2] = {
    0x0000026C, 0x00000000,
};

u32 D_09B021A8_lobby_task[6] = {
    0x026E026D, 0x0270026F, 0x02720271, 0x02740273,
    0x02760275, 0x00000000,
};

u32 D_09B021C0_lobby_task[2] = {
    0x00000277, 0x00000000,
};

u32 D_09B021C8_lobby_task[6] = {
    0x02790278, 0x027B027A, 0x027D027C, 0x027F027E,
    0x02810280, 0x00000282,
};

u32 D_09B021E0_lobby_task[2] = {
    0x00000283, 0x00000000,
};

u32 D_09B021E8_lobby_task[8] = {
    0x02850284, 0x02870286, 0x02890288, 0x028B028A,
    0x028D028C, 0x028F028E, 0x00000290, 0x00000000,
};

u32 D_09B02208_lobby_task[2] = {
    0x00000291, 0x00000000,
};

u32 D_09B02210_lobby_task[6] = {
    0x02930292, 0x02950294, 0x02970296, 0x02990298,
    0x029B029A, 0x00000000,
};

u32 D_09B02228_lobby_task[2] = {
    0x0000029C, 0x00000000,
};

u32 D_09B02230_lobby_task[6] = {
    0x029E029D, 0x02A0029F, 0x02A202A1, 0x02A402A3,
    0x02A602A5, 0x00000000,
};

u32 D_09B02248_lobby_task[2] = {
    0x000002A7, 0x00000000,
};

u32 D_09B02250_lobby_task[4] = {
    0x02A902A8, 0x02AB02AA, 0x02AD02AC, 0x02AF02AE,
};

u32 D_09B02260_lobby_task[2] = {
    0x000002B0, 0x00000000,
};

u32 D_09B02268_lobby_task[6] = {
    0x02B202B1, 0x02B402B3, 0x02B602B5, 0x02B802B7,
    0x02BA02B9, 0x02BC02BB,
};

u32 D_09B02280_lobby_task[2] = {
    0x000002BD, 0x00000000,
};

u32 D_09B02288_lobby_task[6] = {
    0x02BF02BE, 0x02C102C0, 0x02C302C2, 0x02C502C4,
    0x02C702C6, 0x000002C8,
};

u32 D_09B022A0_lobby_task[2] = {
    0x000002C9, 0x00000000,
};

u32 D_09B022A8_lobby_task[4] = {
    0x02CB02CA, 0x02CD02CC, 0x02CF02CE, 0x02D102D0,
};

u32 D_09B022B8_lobby_task[2] = {
    0x000002D2, 0x00000000,
};

u32 D_09B022C0_lobby_task[6] = {
    0x02D402D3, 0x02D602D5, 0x02D802D7, 0x02DA02D9,
    0x000002DB, 0x00000000,
};

u32 D_09B022D8_lobby_task[2] = {
    0x000002DC, 0x00000000,
};

u32 D_09B022E0_lobby_task[4] = {
    0x02DE02DD, 0x02E002DF, 0x02E202E1, 0x000002E3,
};

u32 D_09B022F0_lobby_task[2] = {
    0x000002E4, 0x00000000,
};

u32 D_09B022F8_lobby_task[4] = {
    0x02E602E5, 0x02E802E7, 0x02EA02E9, 0x000002EB,
};

u32 D_09B02308_lobby_task[2] = {
    0x000002EC, 0x00000000,
};

u32 D_09B02310_lobby_task[4] = {
    0x02EE02ED, 0x02F002EF, 0x02F202F1, 0x02F402F3,
};

u32 D_09B02320_lobby_task[2] = {
    0x000002F5, 0x00000000,
};

u32 D_09B02328_lobby_task[4] = {
    0x02F702F6, 0x02F902F8, 0x02FB02FA, 0x00000000,
};

u32 D_09B02338_lobby_task[2] = {
    0x000002FC, 0x00000000,
};

u32 D_09B02340_lobby_task[4] = {
    0x02FE02FD, 0x030002FF, 0x03020301, 0x00000303,
};

u32 D_09B02350_lobby_task[2] = {
    0x00000304, 0x00000000,
};

u32 D_09B02358_lobby_task[4] = {
    0x03060305, 0x03080307, 0x030A0309, 0x030C030B,
};

u32 D_09B02368_lobby_task[2] = {
    0x0000030D, 0x00000000,
};

u32 D_09B02370_lobby_task[4] = {
    0x030F030E, 0x03110310, 0x03130312, 0x03150314,
};

u32 D_09B02380_lobby_task[2] = {
    0x00000316, 0x00000000,
};

u32 D_09B02388_lobby_task[4] = {
    0x03180317, 0x031A0319, 0x031C031B, 0x031E031D,
};

u32 D_09B02398_lobby_task[2] = {
    0x0000031F, 0x00000000,
};

u32 D_09B023A0_lobby_task[6] = {
    0x03210320, 0x03230322, 0x03250324, 0x03270326,
    0x03290328, 0x00000000,
};

u32 D_09B023B8_lobby_task[2] = {
    0x0000032A, 0x00000000,
};

u32 D_09B023C0_lobby_task[4] = {
    0x032C032B, 0x032E032D, 0x0330032F, 0x03320331,
};

u32 D_09B023D0_lobby_task[2] = {
    0x00000333, 0x00000000,
};

u32 D_09B023D8_lobby_task[6] = {
    0x03350334, 0x03370336, 0x03390338, 0x033B033A,
    0x033D033C, 0x00000000,
};

u32 D_09B023F0_lobby_task[2] = {
    0x0000033E, 0x00000000,
};

u32 D_09B023F8_lobby_task[6] = {
    0x0340033F, 0x03420341, 0x03440343, 0x03460345,
    0x03480347, 0x034A0349,
};

u32 D_09B02410_lobby_task[2] = {
    0x0000034B, 0x00000000,
};

u32 D_09B02418_lobby_task[6] = {
    0x034D034C, 0x034F034E, 0x03510350, 0x03530352,
    0x03550354, 0x00000000,
};

u32 D_09B02430_lobby_task[2] = {
    0x00000356, 0x00000000,
};

u32 D_09B02438_lobby_task[6] = {
    0x03580357, 0x035A0359, 0x035C035B, 0x035E035D,
    0x0360035F, 0x00000000,
};

u32 D_09B02450_lobby_task[2] = {
    0x00000361, 0x00000000,
};

u32 D_09B02458_lobby_task[4] = {
    0x03630362, 0x03650364, 0x03670366, 0x00000368,
};

u32 D_09B02468_lobby_task[2] = {
    0x00000369, 0x00000000,
};

u32 D_09B02470_lobby_task[8] = {
    0x036B036A, 0x036D036C, 0x036F036E, 0x03710370,
    0x03730372, 0x03750374, 0x00000376, 0x00000000,
};

u32 D_09B02490_lobby_task[2] = {
    0x00000377, 0x00000000,
};

u32 D_09B02498_lobby_task[8] = {
    0x03790378, 0x037B037A, 0x037D037C, 0x037F037E,
    0x03810380, 0x03830382, 0x00000384, 0x00000000,
};

u32 D_09B024B8_lobby_task[2] = {
    0x00000385, 0x00000000,
};

u32 D_09B024C0_lobby_task[4] = {
    0x03870386, 0x03890388, 0x038B038A, 0x0000038C,
};

u32 D_09B024D0_lobby_task[2] = {
    0x0000038D, 0x00000000,
};

u32 D_09B024D8_lobby_task[6] = {
    0x038F038E, 0x03910390, 0x03930392, 0x03950394,
    0x03970396, 0x00000000,
};

u32 D_09B024F0_lobby_task[2] = {
    0x00000398, 0x00000000,
};

u32 D_09B024F8_lobby_task[4] = {
    0x039A0399, 0x039C039B, 0x039E039D, 0x03A0039F,
};

u32 D_09B02508_lobby_task[2] = {
    0x000003A1, 0x00000000,
};

u32 D_09B02510_lobby_task[4] = {
    0x03A303A2, 0x03A503A4, 0x000003A6, 0x00000000,
};

u32 D_09B02520_lobby_task[2] = {
    0x000003A7, 0x00000000,
};

u32 D_09B02528_lobby_task[6] = {
    0x03A903A8, 0x03AB03AA, 0x03AD03AC, 0x03AF03AE,
    0x03B103B0, 0x03B303B2,
};

u32 D_09B02540_lobby_task[2] = {
    0x000003B4, 0x00000000,
};

u32 D_09B02548_lobby_task[4] = {
    0x03B603B5, 0x03B803B7, 0x000003B9, 0x00000000,
};

u32 D_09B02558_lobby_task[2] = {
    0x000003BA, 0x00000000,
};

u32 D_09B02560_lobby_task[6] = {
    0x03BC03BB, 0x03BE03BD, 0x03C003BF, 0x03C203C1,
    0x000003C3, 0x00000000,
};

u32 D_09B02578_lobby_task[2] = {
    0x000003C4, 0x00000000,
};

u32 D_09B02580_lobby_task[10] = {
    0x03C603C5, 0x03C803C7, 0x03CA03C9, 0x03CC03CB,
    0x03CE03CD, 0x03D003CF, 0x03D203D1, 0x03D403D3,
    0x03D603D5, 0x000003D7,
};

u32 D_09B025A8_lobby_task[2] = {
    0x000003D8, 0x00000000,
};

u32 D_09B025B0_lobby_task[8] = {
    0x03DA03D9, 0x03DC03DB, 0x03DE03DD, 0x03E003DF,
    0x03E203E1, 0x03E403E3, 0x03E603E5, 0x00000000,
};

u32 D_09B025D0_lobby_task[2] = {
    0x000003E7, 0x00000000,
};

u32 D_09B025D8_lobby_task[8] = {
    0x03E903E8, 0x03EB03EA, 0x03ED03EC, 0x03EF03EE,
    0x03F103F0, 0x03F303F2, 0x000003F4, 0x00000000,
};

u32 D_09B025F8_lobby_task[2] = {
    0x000003F5, 0x00000000,
};

u32 D_09B02600_lobby_task[6] = {
    0x03F703F6, 0x03F903F8, 0x03FB03FA, 0x03FD03FC,
    0x03FF03FE, 0x00000400,
};

u32 D_09B02618_lobby_task[2] = {
    0x00000401, 0x00000000,
};

u32 D_09B02620_lobby_task[4] = {
    0x04030402, 0x04050404, 0x00000406, 0x00000000,
};

UnkRec10 D_09B02630_lobby_task[15] = {
    { &D_09B01BF0_lobby_task, &D_09B01BF8_lobby_task, 0x0, 0xF0, 0x0, 0xA, { 0x0, 0x0 } },
    { &D_09B01C10_lobby_task, &D_09B01C18_lobby_task, 0x2, 0xF1, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B01C28_lobby_task, &D_09B01C30_lobby_task, 0x2, 0xF2, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B01C40_lobby_task, &D_09B01C48_lobby_task, 0x3, 0xF3, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B01C58_lobby_task, &D_09B01C60_lobby_task, 0x3, 0xF4, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B01C70_lobby_task, &D_09B01C78_lobby_task, 0x4, 0xF5, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B01C88_lobby_task, &D_09B01C90_lobby_task, 0x5, 0xF6, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B01CA0_lobby_task, &D_09B01CA8_lobby_task, 0x6, 0xF7, 0x1, 0x6, { 0x0, 0x0 } },
    { &D_09B01CB8_lobby_task, &D_09B01CC0_lobby_task, 0x6, 0xF8, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B01CD0_lobby_task, &D_09B01CD8_lobby_task, 0x7, 0xF9, 0x1, 0x4, { 0x0, 0x0 } },
    { &D_09B01CE0_lobby_task, &D_09B01CE8_lobby_task, 0x6, 0x19A, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B01CF8_lobby_task, &D_09B01D00_lobby_task, 0x7, 0x19B, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B01D10_lobby_task, &D_09B01D18_lobby_task, 0x7, 0x19C, 0x1, 0x6, { 0x0, 0x0 } },
    { &D_09B01D28_lobby_task, &D_09B01D30_lobby_task, 0x7, 0x19D, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B01D40_lobby_task, &D_09B01D48_lobby_task, 0x7, 0x19E, 0x1, 0xA, { 0x0, 0x0 } },
};

UnkRec10 D_09B02720_lobby_task[15] = {
    { &D_09B01D60_lobby_task, &D_09B01D68_lobby_task, 0x0, 0xFA, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B01D78_lobby_task, &D_09B01D80_lobby_task, 0x5, 0xFB, 0x1, 0xB, { 0x0, 0x0 } },
    { &D_09B01D98_lobby_task, &D_09B01DA0_lobby_task, 0x0, 0xFC, 0x0, 0xC, { 0x0, 0x0 } },
    { &D_09B01DB8_lobby_task, &D_09B01DC0_lobby_task, 0x3, 0xFD, 0x1, 0xC, { 0x0, 0x0 } },
    { &D_09B01DD8_lobby_task, &D_09B01DE0_lobby_task, 0x3, 0xFE, 0x1, 0x6, { 0x0, 0x0 } },
    { &D_09B01DF0_lobby_task, &D_09B01DF8_lobby_task, 0x0, 0xFF, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B01E08_lobby_task, &D_09B01E10_lobby_task, 0x0, 0x100, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B01E20_lobby_task, &D_09B01E28_lobby_task, 0x0, 0x101, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B01E38_lobby_task, &D_09B01E40_lobby_task, 0x0, 0x102, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B01E50_lobby_task, &D_09B01E58_lobby_task, 0x0, 0x103, 0x0, 0x7, { 0x0, 0x0 } },
    { &D_09B01E68_lobby_task, &D_09B01E70_lobby_task, 0x0, 0x104, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B01E80_lobby_task, &D_09B01E88_lobby_task, 0x0, 0x105, 0x0, 0x9, { 0x0, 0x0 } },
    { &D_09B01EA0_lobby_task, &D_09B01EA8_lobby_task, 0x0, 0x106, 0x0, 0x7, { 0x0, 0x0 } },
    { &D_09B01EB8_lobby_task, &D_09B01EC0_lobby_task, 0x0, 0x137, 0x0, 0x13, { 0x0, 0x0 } },
    { &D_09B01EE8_lobby_task, &D_09B01EF0_lobby_task, 0x3, 0x19F, 0x1, 0x16, { 0x0, 0x0 } },
};

UnkRec10 D_09B02810_lobby_task[7] = {
    { &D_09B01F20_lobby_task, &D_09B01F28_lobby_task, 0x0, 0x107, 0x0, 0x7, { 0x0, 0x0 } },
    { &D_09B01F38_lobby_task, &D_09B01F40_lobby_task, 0x0, 0x108, 0x0, 0x7, { 0x0, 0x0 } },
    { &D_09B01F50_lobby_task, &D_09B01F58_lobby_task, 0x0, 0x109, 0x0, 0xC, { 0x0, 0x0 } },
    { &D_09B01F70_lobby_task, &D_09B01F78_lobby_task, 0x2, 0x10A, 0x1, 0xA, { 0x0, 0x0 } },
    { &D_09B01F90_lobby_task, &D_09B01F98_lobby_task, 0x3, 0x10B, 0x1, 0xA, { 0x0, 0x0 } },
    { &D_09B01FB0_lobby_task, &D_09B01FB8_lobby_task, 0x2, 0x10C, 0x1, 0xB, { 0x0, 0x0 } },
    { &D_09B01FD0_lobby_task, &D_09B01FD8_lobby_task, 0x3, 0x10D, 0x1, 0xE, { 0x0, 0x0 } },
};

UnkRec10 D_09B02880_lobby_task[6] = {
    { &D_09B01FF8_lobby_task, &D_09B02000_lobby_task, 0x0, 0x10E, 0x0, 0x9, { 0x0, 0x0 } },
    { &D_09B02018_lobby_task, &D_09B02020_lobby_task, 0x3, 0x10F, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B02030_lobby_task, &D_09B02038_lobby_task, 0x0, 0x110, 0x0, 0x6, { 0x0, 0x0 } },
    { &D_09B02048_lobby_task, &D_09B02050_lobby_task, 0x0, 0x111, 0x0, 0x7, { 0x0, 0x0 } },
    { &D_09B02060_lobby_task, &D_09B02068_lobby_task, 0x4, 0x112, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B02078_lobby_task, &D_09B02080_lobby_task, 0xA, 0x1A0, 0x1, 0xB, { 0x0, 0x0 } },
};

UnkRec10 D_09B028E0_lobby_task[9] = {
    { &D_09B02098_lobby_task, &D_09B020A0_lobby_task, 0x0, 0x113, 0x0, 0x9, { 0x0, 0x0 } },
    { &D_09B020B8_lobby_task, &D_09B020C0_lobby_task, 0x2, 0x114, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B020D0_lobby_task, &D_09B020D8_lobby_task, 0x4, 0x115, 0x1, 0x9, { 0x0, 0x0 } },
    { &D_09B020F0_lobby_task, &D_09B020F8_lobby_task, 0x5, 0x116, 0x1, 0x9, { 0x0, 0x0 } },
    { &D_09B02110_lobby_task, &D_09B02118_lobby_task, 0x0, 0x117, 0x0, 0x6, { 0x0, 0x0 } },
    { &D_09B02128_lobby_task, &D_09B02130_lobby_task, 0x2, 0x118, 0x1, 0xD, { 0x0, 0x0 } },
    { &D_09B02150_lobby_task, &D_09B02158_lobby_task, 0x3, 0x119, 0x1, 0xE, { 0x0, 0x0 } },
    { &D_09B02178_lobby_task, &D_09B02180_lobby_task, 0x5, 0x11A, 0x1, 0xE, { 0x0, 0x0 } },
    { &D_09B021A0_lobby_task, &D_09B021A8_lobby_task, 0x6, 0x1A1, 0x1, 0xA, { 0x0, 0x0 } },
};

UnkRec10 D_09B02970_lobby_task[17] = {
    { &D_09B021C0_lobby_task, &D_09B021C8_lobby_task, 0x0, 0x11B, 0x0, 0xB, { 0x0, 0x0 } },
    { &D_09B021E0_lobby_task, &D_09B021E8_lobby_task, 0x0, 0x11C, 0x0, 0xD, { 0x0, 0x0 } },
    { &D_09B02208_lobby_task, &D_09B02210_lobby_task, 0x0, 0x11D, 0x1, 0xA, { 0x0, 0x0 } },
    { &D_09B02228_lobby_task, &D_09B02230_lobby_task, 0x3, 0x11E, 0x1, 0xA, { 0x0, 0x0 } },
    { &D_09B02248_lobby_task, &D_09B02250_lobby_task, 0x2, 0x11F, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B02260_lobby_task, &D_09B02268_lobby_task, 0x2, 0x120, 0x1, 0xC, { 0x0, 0x0 } },
    { &D_09B02280_lobby_task, &D_09B02288_lobby_task, 0x3, 0x121, 0x1, 0xB, { 0x0, 0x0 } },
    { &D_09B022A0_lobby_task, &D_09B022A8_lobby_task, 0x5, 0x122, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B022B8_lobby_task, &D_09B022C0_lobby_task, 0x2, 0x123, 0x1, 0x9, { 0x0, 0x0 } },
    { &D_09B022D8_lobby_task, &D_09B022E0_lobby_task, 0x2, 0x124, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B022F0_lobby_task, &D_09B022F8_lobby_task, 0x4, 0x125, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B02308_lobby_task, &D_09B02310_lobby_task, 0x4, 0x126, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B02320_lobby_task, &D_09B02328_lobby_task, 0x6, 0x127, 0x1, 0x6, { 0x0, 0x0 } },
    { &D_09B02338_lobby_task, &D_09B02340_lobby_task, 0x8, 0x138, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B02350_lobby_task, &D_09B02358_lobby_task, 0x7, 0x1A2, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B02368_lobby_task, &D_09B02370_lobby_task, 0xB, 0x1A3, 0x1, 0x8, { 0x0, 0x0 } },
    { &D_09B02380_lobby_task, &D_09B02388_lobby_task, 0xD, 0x1A4, 0x1, 0x8, { 0x0, 0x0 } },
};

UnkRec10 D_09B02A80_lobby_task[21] = {
    { &D_09B02398_lobby_task, &D_09B023A0_lobby_task, 0x0, 0x128, 0x0, 0xA, { 0x0, 0x0 } },
    { &D_09B023B8_lobby_task, &D_09B023C0_lobby_task, 0x0, 0x129, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B023D0_lobby_task, &D_09B023D8_lobby_task, 0x0, 0x12A, 0x0, 0xA, { 0x0, 0x0 } },
    { &D_09B023F0_lobby_task, &D_09B023F8_lobby_task, 0x0, 0x12B, 0x0, 0xC, { 0x0, 0x0 } },
    { &D_09B02410_lobby_task, &D_09B02418_lobby_task, 0x2, 0x12C, 0x1, 0xA, { 0x0, 0x0 } },
    { &D_09B02430_lobby_task, &D_09B02438_lobby_task, 0x3, 0x12D, 0x1, 0xA, { 0x0, 0x0 } },
    { &D_09B02450_lobby_task, &D_09B02458_lobby_task, 0x0, 0x12E, 0x0, 0x7, { 0x0, 0x0 } },
    { &D_09B02468_lobby_task, &D_09B02470_lobby_task, 0x3, 0x12F, 0x1, 0xD, { 0x0, 0x0 } },
    { &D_09B02490_lobby_task, &D_09B02498_lobby_task, 0x3, 0x130, 0x1, 0xD, { 0x0, 0x0 } },
    { &D_09B024B8_lobby_task, &D_09B024C0_lobby_task, 0x4, 0x131, 0x1, 0x7, { 0x0, 0x0 } },
    { &D_09B024D0_lobby_task, &D_09B024D8_lobby_task, 0x7, 0x132, 0x1, 0xA, { 0x0, 0x0 } },
    { &D_09B024F0_lobby_task, &D_09B024F8_lobby_task, 0x0, 0x133, 0x0, 0x8, { 0x0, 0x0 } },
    { &D_09B02508_lobby_task, &D_09B02510_lobby_task, 0x3, 0x134, 0x1, 0x5, { 0x0, 0x0 } },
    { &D_09B02520_lobby_task, &D_09B02528_lobby_task, 0x0, 0x135, 0x0, 0xC, { 0x0, 0x0 } },
    { &D_09B02540_lobby_task, &D_09B02548_lobby_task, 0x0, 0x136, 0x0, 0x5, { 0x0, 0x0 } },
    { &D_09B02558_lobby_task, &D_09B02560_lobby_task, 0x6, 0x1A5, 0x1, 0x9, { 0x0, 0x0 } },
    { &D_09B02578_lobby_task, &D_09B02580_lobby_task, 0x0, 0x1A6, 0x0, 0x13, { 0x0, 0x0 } },
    { &D_09B025A8_lobby_task, &D_09B025B0_lobby_task, 0x0, 0x1A7, 0x0, 0xE, { 0x0, 0x0 } },
    { &D_09B025D0_lobby_task, &D_09B025D8_lobby_task, 0x0, 0x1A8, 0x0, 0xD, { 0x0, 0x0 } },
    { &D_09B025F8_lobby_task, &D_09B02600_lobby_task, 0x0, 0x1A9, 0x0, 0xB, { 0x0, 0x0 } },
    { &D_09B02618_lobby_task, &D_09B02620_lobby_task, 0xA, 0x1AA, 0x1, 0x5, { 0x0, 0x0 } },
};

void *D_09B02BD0_lobby_task[1] = {
    D_09B02630_lobby_task,
};

u8 D_09B02BD4_lobby_task[52] = {
    0x0F, 0x00, 0x00, 0x00, 0x20, 0x27, 0xB0, 0x09, 0x0F, 0x00, 0x00, 0x00,
    0x10, 0x28, 0xB0, 0x09, 0x07, 0x00, 0x00, 0x00, 0x80, 0x28, 0xB0, 0x09,
    0x06, 0x00, 0x00, 0x00, 0xE0, 0x28, 0xB0, 0x09, 0x09, 0x00, 0x00, 0x00,
    0x70, 0x29, 0xB0, 0x09, 0x11, 0x00, 0x00, 0x00, 0x80, 0x2A, 0xB0, 0x09,
    0x15, 0x00, 0x00, 0x00,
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
