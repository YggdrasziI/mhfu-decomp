/* unit_09C0B050: module game_task (ULES01213), data 0x09C0B050-0x09C0B350
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
#include "unk_records.h"

extern UnkRec28_B D_09C0B050_game_task[2];
extern UnkRec28_B D_09C0B0A0_game_task[2];
extern UnkRec28_B D_09C0B0F0_game_task[2];
extern UnkRec28_B D_09C0B140_game_task[2];
extern UnkRec28_B D_09C0B190_game_task[2];
extern UnkRec28_B D_09C0B1E0_game_task[2];
extern UnkRec28_B D_09C0B230_game_task[2];
extern UnkRec18_C D_09C0B2A0_game_task[5];

UnkRec28_B D_09C0B050_game_task[2] = {
    {126, 1, 0, 0, 0, 0, 0, 0, 120.0f, 0.0f, 0.0f, 150.0f, 0.0f, 0.0f, 150.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C0B0A0_game_task[2] = {
    {126, 1, 0, 0, 0, 0, 0, 0, 120.0f, 0.0f, 0.0f, 180.0f, 0.0f, 0.0f, 180.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C0B0F0_game_task[2] = {
    {126, 1, 0, 0, 0, 0, 0, 0, 45.0f, 0.0f, 0.0f, 150.0f, 0.0f, 0.0f, 400.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C0B140_game_task[2] = {
    {126, 1, 0, 0, 0, 0, 0, 0, 140.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 500.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C0B190_game_task[2] = {
    {126, 1, 0, 0, 0, 0, 0, 0, 45.0f, 0.0f, 0.0f, 150.0f, 0.0f, 0.0f, 400.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C0B1E0_game_task[2] = {
    {126, 1, 0, 0, 0, 0, 0, 0, 200.0f, 0.0f, 0.0f, 180.0f, 0.0f, 0.0f, 180.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B D_09C0B230_game_task[2] = {
    {126, 1, 0, 0, 0, 0, 0, 0, 150.0f, 0.0f, 0.0f, 300.0f, 0.0f, 0.0f, 300.0f},
    {-1, -1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

UnkRec28_B *D_09C0B280_game_task[8] = {
    D_09C0B050_game_task, D_09C0B0A0_game_task, D_09C0B0F0_game_task, D_09C0B140_game_task,
    D_09C0B190_game_task, D_09C0B1E0_game_task, D_09C0B230_game_task, 0,
};

UnkRec18_C D_09C0B2A0_game_task[5] = {
    { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0000, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    { 0x02, 0x10, 0x36, 0x02, 0x00, 0x00, 0x00, 0xE0, 0x32, 0x01, 0x00, 0x00, 0x0000, 0x00, 0x02, 0x05, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
    { 0x02, 0x10, 0x36, 0x02, 0x00, 0x00, 0x00, 0xE0, 0x32, 0x01, 0x01, 0x00, 0x0000, 0x00, 0x02, 0x05, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
    { 0x02, 0x10, 0x36, 0x02, 0x00, 0x00, 0x00, 0xE0, 0x32, 0x01, 0x02, 0x00, 0x0000, 0x00, 0x02, 0x05, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
    { 0x00, 0x10, 0x32, 0x02, 0x00, 0x00, 0x00, 0xE0, 0x3C, 0x01, 0x03, 0x00, 0x0000, 0x00, 0x02, 0x05, 0x00, 0x13, 0x00, 0x00, 0xFF, 0x00, 0x00 },
};

void *D_09C0B318_game_task[2] = {
    D_09C0B2A0_game_task, 0,
};

u8 D_09C0B320_game_task[1] = {
    0x0C,
};

u8 D_09C0B321_game_task[31] __attribute__((aligned(1))) = {
    0x04, 0x18, 0x06, 0x12, 0x09, 0x0F, 0x05, 0x20, 0x08, 0x16, 0x0B, 0x12,
    0x06, 0x28, 0x0A, 0x1C, 0x0E, 0x15, 0x07, 0x2C, 0x0B, 0x20, 0x10, 0x18,
    0x08, 0x30, 0x0C, 0x24, 0x12, 0x00, 0x00,
};

u8 D_09C0B340_game_task[1] = {
    0x1E,
};

u8 D_09C0B341_game_task[15] __attribute__((aligned(1))) = {
    0x0A, 0x24, 0x0C, 0x2A, 0x0E, 0x2D, 0x0F, 0x30, 0x10, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00,
};
