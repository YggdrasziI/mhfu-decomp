/* unit_09B02DE0: module lobby_task (ULES01213), data 0x09B02DE0-0x09B02EA8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* D_09B02E0A_lobby_task (0x09B02E0A) is inside the global before it */

u32 D_09B02DE0_lobby_task[2] __attribute__((aligned(8))) = {
    0x00280094, 0x03050E0E,
};

u32 D_09B02DE8_lobby_task[4] = {
    0x00070000, 0x00000000, 0x8000C040, 0x00000000,
};

u32 D_09B02DF8_lobby_task[2] = {
    0x0B232221, 0x0000240C,
};

u32 D_09B02E00_lobby_task[2] = {
    0x00007325, 0x00000000,
};

u32 D_09B02E08_lobby_task[28] = {
    0x03E800FF, 0x0000020F, 0x03E8020F, 0x05DC030F,
    0x00000A05, 0x07D00A05, 0x0FA00305, 0x17700016,
    0x00000A1B, 0x0FA0031B, 0x1770021B, 0x1F40051B,
    0x2710041B, 0x17700102, 0x00000014, 0x0BB80014,
    0x13880414, 0x1B580814, 0x23280214, 0x17700114,
    0x03E8030C, 0x09C4040C, 0x0FA0010C, 0x03E80720,
    0x0BB80720, 0x13880720, 0x01F400FF, 0x00000000,
};

u32 D_09B02E78_lobby_task[12] = {
    0x00030002, 0x00060005, 0x00090007, 0x000B000A,
    0x000D000C, 0x0010000F, 0x00120011, 0x00140013,
    0x00160015, 0x00180017, 0x001A0019, 0x0000FFFF,
};
