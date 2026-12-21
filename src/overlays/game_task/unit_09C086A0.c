/* unit_09C086A0: module game_task (ULES01213), data 0x09C086A0-0x09C08740
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * typed from the code: 0x18-byte records of func_09B67338/09B674D0 (09C08708); pointer tables (2); 0x28-byte record lists stored at +0x34 of the object (func_09C42650_game_sub).
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
#include "unk_records.h"

extern UnkRec28_B D_09C086B0_game_task[2];
extern UnkRec18_C D_09C08708_game_task[2];

u32 D_09C086A0_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000038,
};

f32 D_09C086A8_game_task[2] = {
    0.0f, 0.0f,
};

UnkRec28_B D_09C086B0_game_task[2] = {
    { 0x7F, 0x0, 0x0, 0x0, 0x00, 0x00, 0x00, 0x00, 30.0f, 0.0f, 15.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { -1, -1, 0x0, 0x0, 0x00, 0x00, 0x00, 0x00, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};

void *D_09C08700_game_task[2] = {
    D_09C086B0_game_task, 0,
};

UnkRec18_C D_09C08708_game_task[2] = {
    { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0000, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    { 0x01, 0x63, 0x08, 0x01, 0x00, 0x00, 0x00, 0xE0, 0x28, 0x02, 0x00, 0x0B, 0x0000, 0x00, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
};

void *D_09C08738_game_task[2] = {
    D_09C08708_game_task, 0,
};
