/* unit_09AC8A48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC8A48_lobby_task.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Actor {
    char pad0[0xBC];
    /* 0x0BC */ u16 unkBC;
    char padBE[0x117];
    /* 0x1D5 */ u8 unk1D5;
    char pad1D6[0x23E];
    /* 0x414 */ s32 unk414;
    char pad418[0x68];
    /* 0x480 */ u8 unk480;
    char pad481[0x71];
    /* 0x4F2 */ s16 unk4F2;
} Actor;

typedef struct Talk {
    /* 0x000 */ s32 unk0;
    char pad4[0x4];
    /* 0x008 */ u8 unk8;
    char pad9[0x13];
    /* 0x01C */ u8 unk1C;
    char pad1D[0xF];
    /* 0x02C */ s32 unk2C;
    /* 0x030 */ char *unk30;
    /* 0x034 */ s32 unk34;
    /* 0x038 */ s8 unk38;
    char pad39[0x1];
    /* 0x03A */ s8 unk3A;
    char pad3B[0x1];
    /* 0x03C */ u16 unk3C;
} Talk;

extern char *D_089CBBE4;
extern char *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Talk *D_09B22D70_lobby_task;
extern char *func_09A9F420_lobby_task(Talk *, u16);
extern s32 func_0883095C(char *, char *, s32, s32, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09A9F320_lobby_task(Talk *, u8);
extern s32 func_09A9F480_lobby_task(Talk *, u16);
extern void func_08813388(char *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_09A7B178_lobby_task(Talk *, s32);
extern void func_09ABD108_lobby_task(Actor *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Actor *, s32, u16);
extern void func_09C97E60(Actor *, s32);

static inline void draw_help(Talk *t) {
    t->unk34 = -1;
    t->unk30 = func_09A9F420_lobby_task(t, t->unk3C);
    t->unk3A = func_0883095C(D_089CBBEC, t->unk30, t->unk34, func_09A9F480_lobby_task(t, t->unk3C), t->unk38);
}

void func_09AC8A48_lobby_task(Actor *self) {
    Talk *t = D_09B22D70_lobby_task;

    switch (self->unk1D5) {
    case 0:
        t->unk1C = 2;
        func_0884FAC4((char *)D_089CC438, 0x1AC);
        if (func_0884FB38(D_089CC438, 0x1D) == 0) {
            t->unk2C = func_09A9F320_lobby_task(t, self->unk480);
            t->unk3C = 5;
            t->unk34 = 0;
            t->unk38 = 0;
        }
        self->unk1D5++;
        func_09ABD108_lobby_task(self, 0x3F3, 4, 0, 0);
        func_09C97E60(self, 0);
        break;
    case 1:
        if ((self->unkBC & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x3EF, 6, 0, 0);
            self->unk1D5++;
            self->unk414 = 100;
        }
        break;
    case 2:
        if (--self->unk414 > 0) {
            break;
        }
        func_09ABD108_lobby_task(self, 0x3E9, 0x18, 0, 0);
        func_08813388(D_089CBBE4, 0);
        t->unk8 = 0;
        t->unk0 = 0;
        self->unk1D5++;
        if (func_0884FB38(D_089CC438, 0x1D) == 0) {
            func_0884FAC4((char *)D_089CC438, 0x1D);
            func_09A7B178_lobby_task(t, 0xE);
        }
        break;
    case 3:
        if ((self->unkBC & 1) == 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x8D);
            self->unk4F2 = 0x10;
        }
        break;
    }
    if (func_0884FB38(D_089CC438, 0x1D) == 0) {
        draw_help(t);
    }
}
