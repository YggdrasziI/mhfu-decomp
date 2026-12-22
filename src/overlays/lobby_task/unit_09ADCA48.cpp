/* unit_09ADCA48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADCA48_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* First step of the menu: clears its state, starts the help window and sets
 * the next step. */

struct C {
    void func_09ADCBD0_lobby_task();
};
typedef void (C::*PMF)();

struct Win {
    char pad0[0x31];
    u8 unk31[3];
    char pad34[0x20];
    s32 unk54;
};

extern "C" {
extern char *D_089CBBE4;
extern char *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;

extern void func_088131FC(char *, char *, u8);
extern char *func_088DCEBC(s32, s32);
extern void func_088D897C(char *);
}

static inline void start(char *g) {
    Win *w = (Win *)(g + 0x7E0);

    if (w->unk54 != 0) {
        w->unk54 = 0;
        w->unk31[w->unk54] = 1;
        func_088131FC(g, 0, 0);
        w->unk54++;
    } else {
        w->unk31[w->unk54] = 1;
        func_088131FC(g, 0, 0);
    }
}

extern "C" s32 func_09ADCA48_lobby_task(char *arg0) {
    PMF pm;

    *(u8 *)(arg0 + 0x3B) = 0;
    *(u8 *)(arg0 + 0x3A) = 0;
    *(u8 *)(arg0 + 0x39) = 0;
    *(u8 *)(arg0 + 0x38) = 0;
    *(u8 *)(arg0 + 0x36) = 0;
    *(u8 *)(arg0 + 0x37) = 0;
    *(u8 *)(arg0 + 0x46) = *(u16 *)(arg0 + 0x40) = *(u16 *)(arg0 + 0x42) = 0;
    *(s32 *)(arg0 + 0x30) = 0;
    *(u8 *)(arg0 + 0x5D) = 0;
    *(u8 *)(arg0 + 0x5E) = 0xFF;
    *(u8 *)(arg0 + 0x63) = 0;
    *(s32 *)(D_089CBBEC + 0x5E8) &= ~4;
    *(u8 *)(D_089CBBEC + 0x5FE) = 5;
    *(u16 *)(D_089CBBEC + 0x5FC) = 0;
    *(s8 *)(D_089CBBEC + 0x5FF) = -1;
    if (*(u8 *)(arg0 + 0x34) == 0) {
        start(D_089CBBE4);
    }
    *(u8 *)(arg0 + 0x60) = 1;
    func_088D897C(func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
    pm = &C::func_09ADCBD0_lobby_task;
    if (pm) {
        *(PMF *)(arg0 + 0x24) = pm;
    }
    return 1;
}
