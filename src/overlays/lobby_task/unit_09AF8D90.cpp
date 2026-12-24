/* unit_09AF8D90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8D90_lobby_task.
 * Behaviour 2: timer and random turn, then its step member at +0x60.
 */
#include "unk_main.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct C { void func_09AF8E80_lobby_task(); };
typedef void (C::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09AF8D90_lobby_task(char *o) {
    PMF pm;

    F(s32, o, 0x38) = 2;
    F(u16, o, 0x42) = func_088900C4(D_08A631A0, 1) % 15 + 30;
    F(u16, o, 0x44) += (u16)(func_088900C4(D_08A631A0, 1) % 2000 - 0x1000);
    F(u16, o, 0x46) = func_088900C4(D_08A631A0, 1) & 0x40;
    pm = &C::func_09AF8E80_lobby_task;
    if (pm) {
        F(PMF, o, 0x60) = pm;
    }
}

}
