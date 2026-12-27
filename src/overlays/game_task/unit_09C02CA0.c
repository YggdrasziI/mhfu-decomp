/* unit_09C02CA0: module game_task (ULES01213), data 0x09C02CA0-0x09C03058
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * typed from the code: 0x18-byte records of func_09B67338/09B674D0 (09C02EF0); pointer tables (1).
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
#include "unk_records.h"

extern UnkRec28_B D_09C02CA0_game_task[2];
extern UnkRec28_B D_09C02CF0_game_task[2];
extern UnkRec28_B D_09C02D40_game_task[2];
extern UnkRec28_B D_09C02D90_game_task[2];
extern UnkRec28_B D_09C02DE0_game_task[2];
extern UnkRec28_B D_09C02E30_game_task[2];
extern UnkRec28_B D_09C02E80_game_task[2];
extern UnkRec18_C D_09C02EF0_game_task[6];

UnkRec28_B D_09C02CA0_game_task[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 200.0f, 0.0f, 100.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C02CF0_game_task[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 300.0f, 0.0f, 150.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C02D40_game_task[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 50.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C02D90_game_task[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 150.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C02DE0_game_task[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 300.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C02E30_game_task[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 140.0f, 0.0f, 70.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C02E80_game_task[2] = {
    {127, 0, 0, 0, 0, 0, 0, 0, 80.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B *D_09C02ED0_game_task[8] = {
    D_09C02CA0_game_task, D_09C02CF0_game_task, D_09C02D40_game_task, D_09C02D40_game_task,
    D_09C02D90_game_task, D_09C02DE0_game_task, D_09C02E30_game_task, D_09C02E80_game_task,
};

UnkRec18_C D_09C02EF0_game_task[6] = {
    { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0000, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    { 0x00, 0x63, 0x1E, 0x02, 0x00, 0xD0, 0x00, 0x00, 0x00, 0x01, 0x00, 0xFF, 0x0000, 0x00, 0x02, 0x01, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
    { 0x00, 0x63, 0x00, 0x01, 0x00, 0xD0, 0x00, 0x00, 0x00, 0x01, 0x00, 0xFF, 0x0004, 0x0A, 0x13, 0x01, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
    { 0x04, 0x63, 0x00, 0x09, 0x00, 0xD0, 0x00, 0x00, 0x00, 0x01, 0x00, 0xFF, 0x0000, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
    { 0x64, 0x0A, 0xA0, 0x02, 0x00, 0x10, 0x00, 0xE0, 0x32, 0x09, 0x02, 0xFF, 0x0000, 0x00, 0x02, 0x02, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
    { 0x01, 0x63, 0x00, 0x01, 0x00, 0x10, 0x00, 0xE0, 0x00, 0x01, 0x02, 0x00, 0x0000, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
};

void *D_09C02F80_game_task[2] = {
    D_09C02EF0_game_task, 0,
};

s16 D_09C02F88_game_task[8] = {
    -1, -1, 1, 2, 3, 4, -1, 5,
};

u32 D_09C02F98_game_task[10] = {
    0x00000000, 0x3F800000, 0x3F800000, 0x3F800000,
    0x3F8CCCCD, 0x3F8CCCCD, 0x40000000, 0x3F800000,
    0x3F800000, 0xBF800000,
};

u32 D_09C02FC0_game_task[10] = {
    0x00000000, 0x41400000, 0x41400000, 0x3F800000,
    0x41700000, 0x41700000, 0x40000000, 0x41400000,
    0x41400000, 0xBF800000,
};

u32 D_09C02FE8_game_task[10] = {
    0x00000000, 0x3E99999A, 0x3F000000, 0x3E99999A,
    0x41A00000, 0x40200000, 0x3DCCCCCD, 0x40200000,
    0xBF800000, 0x00000000,
};

u32 D_09C03010_game_task[8] = {
    0x00000000, 0xFF9FFFFF, 0x00000005, 0xFF206080,
    0x0000000A, 0xFF9FFFFF, 0xFFFFFFFF, 0x00000000,
};

u32 D_09C03030_game_task[8] = {
    0x00000000, 0xFF9FFFFF, 0x00000005, 0xFF206080,
    0x0000000A, 0xFF9FFFFF, 0xFFFFFFFF, 0x00000000,
};

s16 D_09C03050_game_task[4] = {
    88, 64, 49, 0,
};
