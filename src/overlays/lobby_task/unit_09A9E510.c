/* unit_09A9E510: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9E510_lobby_task.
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
    /* 0x09 */ u8 pad9[0xB];
    /* 0x14 */ u8 b14[4];
    /* 0x18 */ u8 pad18[0x14];
    /* 0x2C */ char *text;
    /* 0x30 */ char *line;
    /* 0x34 */ s32 time;
    /* 0x38 */ s8 cursor;
    /* 0x39 */ s8 step;
    /* 0x3A */ s8 done;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 count;
} Talk;

extern Unk089CC438 *D_089CC438;
extern s32 D_09CFB798;
extern char *D_09B23820_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19580(s32, u16);
extern void func_09A86290_lobby_task(char *);
extern void func_09A87260_lobby_task(char *, u8);
extern void func_09A95FB8_lobby_task(Talk *, s32);
extern u8 func_09C1AC10(s32);

void func_09A9E510_lobby_task(Talk *p) {
    if ((u8)func_09C1AC10(D_09CFB798) == 0) {
        func_09A95FB8_lobby_task(p, 0);
        return;
    }
    if ((u8)func_09C1AC10(D_09CFB798) == 1 && func_0884FB38(D_089CC438, 0xBE) == 0) {
        func_09A95FB8_lobby_task(p, 0x56);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x65) == 1 && func_0884FB38(D_089CC438, 0xBF) == 0) {
        func_09A95FB8_lobby_task(p, 0x57);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x66) == 1 && func_0884FB38(D_089CC438, 0xC0) == 0) {
        func_09A95FB8_lobby_task(p, 0x58);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x67) == 1 && func_0884FB38(D_089CC438, 0xC1) == 0) {
        func_09A95FB8_lobby_task(p, 0x59);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x68) == 1 && func_0884FB38(D_089CC438, 0xC2) == 0) {
        func_09A95FB8_lobby_task(p, 0x5A);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x69) == 1 && func_0884FB38(D_089CC438, 0xC3) == 0) {
        func_09A95FB8_lobby_task(p, 0x5B);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x6A) == 1 && func_0884FB38(D_089CC438, 0xC4) == 0) {
        func_09A95FB8_lobby_task(p, 0x5C);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x6B) == 1 && func_0884FB38(D_089CC438, 0xC5) == 0) {
        func_09A95FB8_lobby_task(p, 0x5D);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x6C) == 1 && func_0884FB38(D_089CC438, 0xC6) == 0) {
        func_09A95FB8_lobby_task(p, 0x5E);
        return;
    }
    if ((u8)func_09C19580(D_09CFB798, 0x6D) == 1 && func_0884FB38(D_089CC438, 0xC7) == 0) {
        func_09A95FB8_lobby_task(p, 0x5F);
        return;
    }
    func_09A86290_lobby_task(D_09B23820_lobby_task);
    func_09A87260_lobby_task(D_09B23820_lobby_task, 1);
    p->state = 2;
}
