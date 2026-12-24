/* unit_09A98568: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98568_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0x13];
    /* 0x1C */ u8 f1C;
    /* 0x1D */ u8 pad1D[0xF];
    /* 0x2C */ s32 text;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ u8 f38;
    /* 0x39 */ s8 step;
    /* 0x3A */ u8 f3A;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 h3E;
} Talk;

extern Unk089CC438 *D_089CC438;
extern s32 D_09CFB798;
extern char *D_09B23820_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19580(s32, u16);
extern u8 func_09C1AC10(s32);
extern void func_09A95FB8_lobby_task(Talk *, s32);
extern void func_09A86290_lobby_task(char *);
extern void func_09A87260_lobby_task(char *, u8);

void func_09A98568_lobby_task(Talk *p, char *a1, s32 a2) {
    if (func_0884FB38(D_089CC438, 0x2C) == 0) {
        if (func_0884FB38(D_089CC438, 0x17F) == 0) {
            func_09A95FB8_lobby_task(p, 1);
        } else if (func_0884FB38(D_089CC438, 4) == 0) {
            func_09A95FB8_lobby_task(p, 2);
        } else if (func_0884FB38(D_089CC438, 0x180) == 0) {
            func_09A95FB8_lobby_task(p, 3);
        }
    } else if (func_0884FB38(D_089CC438, 0x17F) == 0) {
        func_09A95FB8_lobby_task(p, 4);
    }
    if (func_09C19580(D_09CFB798, 7) == 1) {
        if (func_09C19580(D_09CFB798, 0x64) == 1 && func_0884FB38(D_089CC438, 0x190) == 0) {
            func_09A95FB8_lobby_task(p, 0x14);
        } else if (func_09C19580(D_09CFB798, 0x9) == 1 && func_0884FB38(D_089CC438, 0x181) == 0) {
            func_09A95FB8_lobby_task(p, 0x5);
        } else if (func_09C19580(D_09CFB798, 0xA) == 1 && func_0884FB38(D_089CC438, 0x182) == 0) {
            func_09A95FB8_lobby_task(p, 0x6);
        } else if (func_09C19580(D_09CFB798, 0xB) == 1 && func_0884FB38(D_089CC438, 0x183) == 0) {
            func_09A95FB8_lobby_task(p, 0x7);
        } else if (func_09C19580(D_09CFB798, 0xC) == 1 && func_0884FB38(D_089CC438, 0x184) == 0) {
            func_09A95FB8_lobby_task(p, 0x8);
        } else if (func_09C19580(D_09CFB798, 0xD) == 1 && func_0884FB38(D_089CC438, 0x185) == 0) {
            func_09A95FB8_lobby_task(p, 0x9);
        } else if (func_09C19580(D_09CFB798, 0xE) == 1 && func_0884FB38(D_089CC438, 0x186) == 0) {
            func_09A95FB8_lobby_task(p, 0xA);
        } else if (func_09C19580(D_09CFB798, 0xF) == 1 && func_0884FB38(D_089CC438, 0x187) == 0) {
            func_09A95FB8_lobby_task(p, 0xB);
        } else if (func_09C19580(D_09CFB798, 0x10) == 1 && func_0884FB38(D_089CC438, 0x188) == 0) {
            func_09A95FB8_lobby_task(p, 0xC);
        } else if (func_09C19580(D_09CFB798, 0x11) == 1 && func_0884FB38(D_089CC438, 0x189) == 0) {
            func_09A95FB8_lobby_task(p, 0xD);
        } else if (func_09C19580(D_09CFB798, 0x12) == 1 && func_0884FB38(D_089CC438, 0x18A) == 0) {
            func_09A95FB8_lobby_task(p, 0xE);
        } else if (func_09C19580(D_09CFB798, 0x13) == 1 && func_0884FB38(D_089CC438, 0x18B) == 0) {
            func_09A95FB8_lobby_task(p, 0xF);
        } else if (func_09C1AC10(D_09CFB798) == 1 && func_0884FB38(D_089CC438, 0x18C) == 0) {
            func_09A95FB8_lobby_task(p, 0x10);
        } else if (func_09C19580(D_09CFB798, 0x15) == 1 && func_0884FB38(D_089CC438, 0x18D) == 0) {
            func_09A95FB8_lobby_task(p, 0x11);
        } else if (func_09C19580(D_09CFB798, 0x16) == 1 && func_0884FB38(D_089CC438, 0x18E) == 0) {
            func_09A95FB8_lobby_task(p, 0x12);
        } else if (func_09C19580(D_09CFB798, 0x2B) == 1 && func_0884FB38(D_089CC438, 0x18F) == 0) {
            func_09A95FB8_lobby_task(p, 0x13);
        } else if (func_09C19580(D_09CFB798, 0x7E) == 1 && func_0884FB38(D_089CC438, 0x191) == 0) {
            func_09A95FB8_lobby_task(p, 0x15);
        } else {
            func_09A86290_lobby_task(D_09B23820_lobby_task);
            func_09A87260_lobby_task(D_09B23820_lobby_task, 0);
            p->state = 2;
        }
    }
}
