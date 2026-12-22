/* unit_09AA93C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA93C8_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x1E6];
    u16 h1E6;
    char pad1E8[0x18];
    f32 f200;
    f32 f204;
    f32 f208;
    f32 f20C;
    f32 f210;
    f32 f214;
    f32 f218;
    f32 f21C;
    char pad220[0x70];
    char c290[8];
    u8 b298;
    char pad299[0x7];
    char c2A0[0x2C];
    f32 f2CC;
    char pad2D0[0x140];
    u32 f410;
    char pad414[0x151];
    u8 b565;
    char pad566[0xAE];
    u32 f614;
} Obj;

extern Unk089CC438 *D_089CC438;
extern char *D_09D1A060;

extern void func_08865934(Obj *);
extern void func_09AAA688_lobby_task(Obj *);
extern void func_09AAFBF0_lobby_task(Obj *);
extern void func_09AB1A58_lobby_task(Obj *);
extern void func_09AB2130_lobby_task(Obj *);
extern void func_088D6B00(Obj *);
extern void func_088D6D10(Obj *);
extern void func_088D71B8(Obj *);
extern void func_088D5C7C(Obj *);
extern void func_09C416E0(Obj *, s32);
extern s32 func_09C3E598(char *, Obj *, char *, char *, f32 *, char *, s32);
extern void func_09AAF190_lobby_task(Obj *);
extern u8 func_09AA9650_lobby_task(Obj *);
extern void func_08866050(Obj *);
extern void func_09AB0A58_lobby_task(Obj *);

static inline void run_state(Obj *o) {
    switch (o->b298) {
    case 0:
        func_09AAA688_lobby_task(o);
        break;
    case 6:
        func_09AAFBF0_lobby_task(o);
        break;
    case 7:
        func_09AB1A58_lobby_task(o);
        break;
    case 8:
        func_09AB2130_lobby_task(o);
        break;
    }
}

void func_09AA93C8_lobby_task(Obj *o) {
    f32 h;

    o->f614 &= ~8;
    func_08865934(o);
    o->f210 = o->f200;
    o->f214 = o->f204;
    o->f218 = o->f208;
    o->f21C = o->f20C;
    o->f410 &= ~2;
    o->f614 &= ~4;
    run_state(o);
    if ((s32)((o->f410 & 4) != 0) != 0) {
        o->f614 &= ~4;
        run_state(o);
        o->f410 &= ~4;
    }
    o->b565 = 0;
    func_088D6B00(o);
    func_088D6D10(o);
    func_088D71B8(o);
    func_088D5C7C(o);
    if (o->h1E6 == D_089CC438->unk28) {
        func_09C416E0(o, 0);
    }
    if (func_09C3E598(D_09D1A060, o, (char *)&o->f200, o->c290, &h, o->c2A0, 0) == 1) {
        o->f2CC = h;
    }
    o->f204 = o->f2CC;
    o->f614 &= ~0x40;
    if (o->h1E6 == D_089CC438->unk28) {
        func_09AAF190_lobby_task(o);
    }
    if (func_09AA9650_lobby_task(o) == 0) {
        o->f614 &= ~0x400;
    } else {
        o->f614 |= 0x400;
    }
    func_08866050(o);
    func_09AB0A58_lobby_task(o);
}
