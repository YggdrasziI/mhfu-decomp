/* unit_09C037B0: module game_task (ULES01213), data 0x09C037B0-0x09C03870
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * typed from the code: 0x18-byte records of func_09B67338/09B674D0 (09C03818); pointer tables (2); 0x28-byte record lists stored at +0x34 of the object (func_09C42650_game_sub).
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
#include "unk_records.h"

extern UnkRec28_B D_09C037C0_game_task[2];
extern UnkRec18_C D_09C03818_game_task[2];

u32 D_09C037B0_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000038,
};

f32 D_09C037B8_game_task[2] = {
    0.0f, 0.0f,
};

UnkRec28_B D_09C037C0_game_task[2] = {
    { 0x7F, 0x0, 0x0, 0x0, 0x00, 0x00, 0x00, 0x00, 150.0f, 0.0f, 0.0f, 0.0f, 0.0f, -2.0f, 0.0f },
    { -1, -1, 0x0, 0x0, 0x00, 0x00, 0x00, 0x00, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};

void *D_09C03810_game_task[2] = {
    D_09C037C0_game_task, 0,
};

UnkRec18_C D_09C03818_game_task[2] = {
    { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0000, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    { 0xF2, 0x63, 0x00, 0x08, 0x00, 0x10, 0x1E, 0x1E, 0x00, 0x01, 0x00, 0x00, 0x0000, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00 },
};

void *D_09C03848_game_task[2] = {
    D_09C03818_game_task, 0,
};

u32 D_09C03850_game_task[2] = {
    0x00000000, 0x00000010,
};

f32 D_09C03858_game_task[2] = {
    0.0f, 0.0f,
};

u32 D_09C03860_game_task[2] = {
    0x00000000, 0x00000024,
};

f32 D_09C03868_game_task[2] = {
    0.0f, 0.0f,
};
