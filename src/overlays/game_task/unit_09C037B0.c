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

/* Record list read through the word at +0x34 of the object (stored there from the
 * tables of 09C03810 (func_09B85D78)): func_09C42650_game_sub (Rec, stride 0x28, id -1 ends the list, 0x7D/0x7E/0x7F),
 * func_09C37798_game_sub (lh 0/2, lwc1 0xC-0x24), func_09C37950_game_sub. */
typedef struct {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
} UnkRec28;

extern UnkRec28 D_09C037C0_game_task[2];
extern UnkRec18 D_09C03818_game_task[2];

u32 D_09C037B0_game_task[2] __attribute__((aligned(8))) = {
    0x00000000, 0x00000038,
};

f32 D_09C037B8_game_task[2] = {
    0.0f, 0.0f,
};

UnkRec28 D_09C037C0_game_task[2] = {
    { 0x7F, 0x0, 0x0, 0x0, 0x00, 0x00, 0x00, 0x00, 150.0f, 0.0f, 0.0f, 0.0f, 0.0f, -2.0f, 0.0f },
    { -1, -1, 0x0, 0x0, 0x00, 0x00, 0x00, 0x00, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};

void *D_09C03810_game_task[2] = {
    D_09C037C0_game_task, 0,
};

UnkRec18 D_09C03818_game_task[2] = {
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
