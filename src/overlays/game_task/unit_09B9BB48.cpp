/* unit_09B9BB48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BB48_game_task.
 */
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
struct C { void m(); };
typedef void (C::*PMF)();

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

void func_09B9BB48_game_task(char *o) {
    F3 pmf;
    char *e;

    e = get_entry(D_09C121B0_game_task, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 0:
    case 2:
        *(u8 *)(o + 0x1D) = 0x63;
        if (*(u8 *)(e + 0x298) != 3) {
            *(u8 *)(o + 0x14) = 0;
        }
        if ((u8)func_09B50800_game_task(e) == 0) {
            *(u8 *)(o + 0x14) = 0;
        }
        break;
    case 3:
    case 4:
    case 5:
        *(u8 *)(o + 0x1D) = 0x63;
        break;
    case 1:
        *(s16 *)(o + 0x66) = *(s32 *)(e + 0x1F4);
        if (*(u8 *)(o + 0x1D) > 99) {
            *(u8 *)(o + 0x1E) = 35;
        } else if (*(u8 *)(o + 0x1D) > 50) {
            *(u8 *)(o + 0x1E) = 25;
        } else if (*(u8 *)(o + 0x1D) > 42) {
            *(u8 *)(o + 0x1E) = 35;
        } else {
            *(u8 *)(o + 0x1E) = 25;
        }
        break;
    }
    if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0 && *(u8 *)(e + 0x1D4) < 2) {
        return;
    }
    *(u8 *)(o + 0x14) = 0;
    pmf.a = D_09C0AF80_game_task.a;
    pmf.b = D_09C0AF80_game_task.b;
    pmf.c = D_09C0AF88_game_task;
    if (__ptmf_test((f32 *)&pmf) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&pmf;
    }
}

}
