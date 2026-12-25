/* unit_09B9BB48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BB48_game_task.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern F2 D_09C0AF80_game_task;
extern f32 D_09C0AF88_game_task;
extern s32 __ptmf_test(f32 *);
extern s32 func_09B50800_game_task(char *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B9BB48_game_task(Unk09C18FD0_502C *o) {
    F3 pmf;
    char *e;

    e = get_entry(D_09C121B0_game_task, o->unk15);
    switch (o->unkD) {
    case 0:
    case 2:
        o->unk1D = 0x63;
        if (*(u8 *)(e + 0x298) != 3) {
            o->unk14 = 0;
        }
        if ((u8)func_09B50800_game_task(e) == 0) {
            o->unk14 = 0;
        }
        break;
    case 3:
    case 4:
    case 5:
        o->unk1D = 0x63;
        break;
    case 1:
        o->unk66 = *(s32 *)(e + 0x1F4);
        if (o->unk1D > 99) {
            o->unk1E = 35;
        } else if (o->unk1D > 50) {
            o->unk1E = 25;
        } else if (o->unk1D > 42) {
            o->unk1E = 35;
        } else {
            o->unk1E = 25;
        }
        break;
    }
    if (*(u16 *)(e + 0x324) == *(s16 *)&o->unkC2 && o->unk14 != 0 && *(u8 *)(e + 0x1D4) < 2) {
        return;
    }
    o->unk14 = 0;
    pmf.a = D_09C0AF80_game_task.a;
    pmf.b = D_09C0AF80_game_task.b;
    pmf.c = D_09C0AF88_game_task;
    if (__ptmf_test((f32 *)&pmf) != 0) {
        o->unk78 = *(PMF *)&pmf;
    }
}

}
