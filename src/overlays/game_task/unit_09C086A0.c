/* unit_09C086A0: module game_task (ULES01213), data 0x09C086A0-0x09C08740
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere;
 * typed from the code: 0x18-byte records of func_09B67338/09B674D0 (09C08708); pointer tables (2).
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* Record read field by field (lbu, lhu at 0xC) with a 0x18-byte stride by
 * func_09B67338_game_task and func_09B674D0_game_task (Ent18), through the
 * table stored at +0xC8 by func_09B674C0_game_task / func_09B67620_game_task. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 unkC;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
} UnkRec18;

extern u32 D_09C086B0_game_task[20];
extern UnkRec18 D_09C08708_game_task[2];

u32 D_09C086A0_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000038,
};

f32 D_09C086A8_game_task[2] = {
    0.0f, 0.0f,
};

u32 D_09C086B0_game_task[20] = {
    0x0000007F, 0x00000000, 0x00000000, 0x41F00000,
    0x00000000, 0x41700000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xFFFFFFFF, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

void *D_09C08700_game_task[2] = {
    D_09C086B0_game_task, 0,
};

UnkRec18 D_09C08708_game_task[2] = {
    { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0000, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
    { 0x01, 0x63, 0x08, 0x01, 0x00, 0x00, 0x00, 0xE0, 0x28, 0x02, 0x00, 0x0B, 0x0000, 0x00, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
};

void *D_09C08738_game_task[2] = {
    D_09C08708_game_task, 0,
};
