/* unit_09C0BAA0: module game_task (ULES01213), data 0x09C0BAA0-0x09C0BC00
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef float f32;

u8 D_09C0BAA0_game_task[1] __attribute__((aligned(8))) = {
    0x02,
};

u8 D_09C0BAA1_game_task[15] __attribute__((aligned(1))) = {
    0x00, 0x00, 0x20, 0x02, 0x00, 0x02, 0x08, 0x02, 0x0E, 0x00, 0x0A, 0x02,
    0x00, 0x00, 0x00,
};

u32 D_09C0BAB0_game_task[8] = {
    0xFFFF002F, 0xFFFE0030, 0xFFFD0031, 0x00010032,
    0x00020033, 0x00030034, 0x00000000, 0x00000000,
};

s16 D_09C0BAD0_game_task[4] = {
    1411, 1405, 1411, 1405,
};

s8 D_09C0BAD8_game_task[8] = {
    0, 0, 4, 4, 0, 0, 0, 0,
};

f32 D_09C0BAE0_game_task[10] = {
    2e+01f, 26.0f, 5e+01f, 54.0f,
    66.0f, 7e+01f, 82.0f, 88.0f,
    118.0f, -1.0f,
};

u8 D_09C0BB08_game_task[16] = {
    0x31, 0x32, 0x32, 0x31, 0x31, 0x32, 0x32, 0x31, 0x33, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

u16 D_09C0BB18_game_task[4] = {
    0x057E, 0x057D, 0x057D, 0x057F,
};

f32 D_09C0BB20_game_task[6] = {
    18.0f, 38.0f, 5e+01f, 74.0f,
    88.0f, 106.0f,
};

f32 D_09C0BB38_game_task[6] = {
    2.0f, 26.0f, 46.0f, 64.0f,
    74.0f, 1e+02f,
};

f32 D_09C0BB50_game_task[4] = {
    14.0f, 32.0f, 68.0f, 94.0f,
};

s16 D_09C0BB60_game_task[4] = {
    54, 46, 50, 52,
};

u32 D_09C0BB68_game_task[36] = {
    0x00000000, 0x05800580, 0x00570000, 0x00000001,
    0x05810581, 0x00580000, 0x00000002, 0x05820582,
    0x00590000, 0x00000003, 0x05830583, 0x005A0000,
    0x00010000, 0x05800589, 0x00570014, 0x00010001,
    0x0581058A, 0x0058000E, 0x00010002, 0x0582058B,
    0x0059000C, 0x00010003, 0x0583058C, 0x005A001C,
    0x00010000, 0x0580058D, 0x00570018, 0x00010001,
    0x0581058E, 0x0058001A, 0x00010002, 0x0582058F,
    0x00590010, 0x00010003, 0x05830590, 0x005A0018,
};

u8 D_09C0BBF8_game_task[8] = {
    0x00, 0x00, 0x10, 0x11, 0x12, 0x13, 0x14, 0x16,
};
