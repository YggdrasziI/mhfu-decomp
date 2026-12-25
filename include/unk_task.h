#ifndef UNK_TASK_H
#define UNK_TASK_H

#include "unk_nodes.h"

/* What every task starts with; 0x1C bytes. func_08895644 creates the tasks, by kind. */
typedef struct Unk08A8B1E8_0 {
    /* 0x0 */ void *unk0; /* virtual functions */
    /* 0x4 */ int unk4[3]; /* pointer to the member function that runs */
    /* 0x10 */ signed char unk10; /* number of the task, 0-3 */
    /* 0x11 */ unsigned char unk11; /* 1: finished; func_08895538 then starts the kind unk18 */
    /* 0x12 */ unsigned char unk12;
    /* 0x14 */ int unk14; /* kind, 1-12 */
    /* 0x18 */ int unk18; /* kind of the next task, 0 for none */
} Unk08A8B1E8_0;

/* Object of D_08A8B1E8: the four tasks and their memory, part 0x801A4 of Unk08A631A0 */
typedef struct Unk08A8B1E8 {
    /* 0x0 */ Unk08A8B1E8_0 *unk0[4];
    /* 0x10 */ char unk10[0x14000]; /* memory of the heap */
    /* 0x14010 */ Unk09C18FD0_5000 unk14010; /* heap */
} Unk08A8B1E8;

/* Object of D_089CC01C: the fade of the screen, task of kind 12; 0x34 bytes */
typedef struct Unk089CC01C {
    /* 0x0 */ Unk08A8B1E8_0 unk0;
    /* 0x1C */ int unk1C; /* 0: none; 1, 2: the two directions */
    /* 0x20 */ int unk20; /* layer */
    /* 0x24 */ short unk24; /* number of frames */
    /* 0x26 */ short unk26; /* frame */
    /* 0x28 */ signed char unk28;
    /* 0x29 */ unsigned char unk29; /* alpha at one end */
    /* 0x2A */ unsigned char unk2A; /* alpha at the other end */
    char pad2B[0x1];
    /* 0x2C */ unsigned char unk2C; /* color */
    /* 0x2D */ unsigned char unk2D;
    /* 0x2E */ unsigned char unk2E;
    /* 0x2F */ unsigned char unk2F; /* alpha */
    /* 0x30 */ int unk30; /* unk1C, kept while the fade is stopped */
} Unk089CC01C;

/* Object of D_09A44C5C: the quest, task of kind 11 (functions in game_task.ovl); 0x70 bytes */
typedef struct Unk09A44C5C {
    /* 0x0 */ Unk08A8B1E8_0 unk0;
    /* 0x1C */ unsigned short unk1C; /* place of the player: area, position, angle */
    /* 0x20 */ float unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
    /* 0x2C */ unsigned short unk2C;
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34; /* step of the function that runs */
    /* 0x38 */ int unk38;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned char unk3E;
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    /* 0x4C */ int unk4C;
    /* 0x50 */ int unk50;
    /* 0x54 */ int unk54; /* flags */
    /* 0x58 */ int unk58;
    /* 0x5C */ unsigned char unk5C;
    /* 0x5D */ unsigned char unk5D;
    /* 0x60 */ int unk60;
    /* 0x64 */ int unk64;
    /* 0x68 */ int unk68;
    /* 0x6C */ unsigned char unk6C;
} Unk09A44C5C;

#endif
