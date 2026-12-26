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

typedef struct Unk09A0FDC4_50 {
    /* 0x0 */ unsigned char unk0[6];
    char pad6[0x2];
} Unk09A0FDC4_50;

/* Object of D_09A0FDC4: the lobby, task of kind 10 (functions in lobby_task.ovl); 0x78 bytes */
typedef struct Unk09A0FDC4 {
    /* 0x0 */ Unk08A8B1E8_0 unk0;
    /* 0x1C */ int unk1C; /* step of the function that runs */
    /* 0x20 */ int unk20; /* flags */
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
#ifdef __cplusplus
    /* 0x2C */ void (Unk09A0FDC4::*unk2C)(); /* a C++ pointer to member: the function that runs, called by func_09A6C148_lobby_task */
#else
    /* 0x2C */ int unk2C[3]; /* a C++ pointer to member: the function that runs, called by func_09A6C148_lobby_task */
#endif
    /* 0x38 */ signed char unk38;
    /* 0x39 */ signed char unk39; /* cursor */
    /* 0x3A */ unsigned char unk3A; /* 1: the switch of the wireless network is on */
    /* 0x3C */ unsigned short unk3C; /* place of the player: area, position, angle */
    /* 0x40 */ float unk40;
    /* 0x44 */ float unk44;
    /* 0x48 */ float unk48;
    /* 0x4C */ unsigned short unk4C;
    char pad4E[0x2];
    /* 0x50 */ Unk09A0FDC4_50 unk50[4]; /* addresses of the consoles of the four players */
    /* 0x70 */ unsigned char unk70;
    /* 0x71 */ unsigned char unk71;
    /* 0x72 */ unsigned char unk72;
    /* 0x73 */ unsigned char unk73;
    /* 0x74 */ unsigned char unk74;
    /* 0x75 */ unsigned char unk75;
    /* 0x76 */ unsigned char unk76;
#ifdef __cplusplus
    void func_09A6BFA8_lobby_task();
    void func_09A6C148_lobby_task();
    void func_09A6C180_lobby_task();
    void func_09A6C328_lobby_task(int);
    void func_09A6C668_lobby_task();
    void func_09A6CF80_lobby_task();
    void func_09A6D540_lobby_task();
    void func_09A6D7E0_lobby_task();
    void func_09A6DDD0_lobby_task();
    void func_09A6EB98_lobby_task();
    void func_09A6F538_lobby_task();
    void func_09A6F670_lobby_task();
    void func_09A6F7E8_lobby_task();
    void func_09A6FB20_lobby_task();
    void func_09A6FDB8_lobby_task();
    void func_09A70730_lobby_task();
    void func_09A711C8_lobby_task();
    void func_09A71338_lobby_task();
    void func_09A71740_lobby_task();
    void func_09A71A10_lobby_task();
    void func_09A71E90_lobby_task();
    void func_09A723C8_lobby_task();
    void func_09A72690_lobby_task();
    void func_09A728E8_lobby_task();
    void func_09A72A80_lobby_task();
    void func_09A72BD8_lobby_task();
    void func_09A72DA0_lobby_task();
    void func_09A730A8_lobby_task();
    void func_09A733B0_lobby_task();
    void func_09A73660_lobby_task();
    void func_09A73CF0_lobby_task();
    void func_09A74330_lobby_task();
    void func_09A747F0_lobby_task();
    void func_09A74C28_lobby_task();
    void func_09A74DF0_lobby_task();
    void func_09A755A8_lobby_task();
    void func_09A75EA0_lobby_task();
    void func_09A76758_lobby_task();
    void func_09A76878_lobby_task();
    void func_09A76998_lobby_task();
    void func_09A76AB8_lobby_task();
    void func_09A77168_lobby_task();
    void func_09A77450_lobby_task();
    void func_09A77938_lobby_task();
    void func_09A77DD0_lobby_task();
    void func_09A77F68_lobby_task();
    unsigned char func_09A78500_lobby_task();
    void func_09A78508_lobby_task();
    void func_09A78518_lobby_task();
    void func_09A789D0_lobby_task(int);
    void func_09A789F8_lobby_task();
    void func_09A78A10_lobby_task();
    void func_09A78A20_lobby_task();
    void func_09A78A30_lobby_task();
    void func_09A78A40_lobby_task();
    void func_09A78A50_lobby_task(signed char);
    void func_09A78A98_lobby_task();
    void func_09A78AA8_lobby_task();
    void func_09A78AB8_lobby_task();
    void func_09A78AC8_lobby_task();
    void func_09A78AD8_lobby_task();
    void func_09A78AE8_lobby_task();
    void func_09A78AF8_lobby_task();
    void func_09A78B08_lobby_task();
    void func_09A78B18_lobby_task();
    void func_09A78B28_lobby_task();
    int func_09A78B38_lobby_task();
    int func_09A78CE0_lobby_task();
    void func_09A78E80_lobby_task();
    void func_09A78F30_lobby_task(signed char);
    void func_09A79198_lobby_task(unsigned short);
    void func_09A79338_lobby_task();
    unsigned char func_09A794C8_lobby_task();
    void func_09A79520_lobby_task();
    void func_09A795C8_lobby_task();
    void func_09A796B0_lobby_task();
    void func_09A79778_lobby_task();
    void func_09A798C0_lobby_task();
#endif
} Unk09A0FDC4;

#endif
