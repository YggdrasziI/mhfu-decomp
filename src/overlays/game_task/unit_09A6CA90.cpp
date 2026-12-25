/* unit_09A6CA90: 0x09A6CA90-0x09A6CE38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CA90_game_task.
 */
#include "unk_objects.h"

/* func_09A6CA90_game_task: adjusts the byte at +0x3CC from func_088D6A1C
 * states (0x28-0x2B), calls virtual slot 0x6C by thresholds, then
 * func_09A67E68_game_task (state 0 only) and func_09A6A498_game_task.
 * Obj is a placeholder class; field names are their offsets.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern void func_09A67E68_game_task(Unk09A652A0 *, s16, s32);
extern void func_09A6A498_game_task(Unk09A652A0 *, s32);
}

extern "C" void func_09A6CA90_game_task(Unk09A652A0 *p)
{
    u8 v;
    s16 d;
    s32 r;

    v = *(u8 *)&p->unk3CC;
    if (p->unk1E8 != 1) {
        if ((u8)func_088D6A1C(p, 0x29) == 1) {
            if (v > 0x15) {
                v -= 0x14;
            } else {
                v = 1;
            }
        } else if ((u8)func_088D6A1C(p, 0x28) == 1) {
            if (v > 0xB) {
                v -= 0xA;
            } else {
                v = 1;
            }
        } else if ((u8)func_088D6A1C(p, 0x2A) == 1) {
            if (v < 0xF5) {
                v += 0xA;
            } else {
                v = 0xFF;
            }
        } else if ((u8)func_088D6A1C(p, 0x2B) == 1) {
            if (v < 0xEB) {
                v += 0x14;
            } else {
                v = 0xFF;
            }
        }
    }

    if (p->unk1E8 == 4) {
        if (v >= 0x15) {
            p->vfunc_6C(2, 0xA, 0xC);
        } else {
            p->vfunc_6C(2, 0xB, 0xC);
        }
    } else if (p->unk1E8 == 0) {
        if (v >= 0x28) {
            p->vfunc_6C(2, 0xA, 0xC);
            d = -10;
        } else if (v >= 0xF) {
            p->vfunc_6C(2, 1, 0xC);
            d = -2;
        } else {
            p->vfunc_6C(2, 0xB, 0xC);
            d = -1;
        }
        if (p->unk3CA != 0x5 && p->unk3CA != 0x6 && p->unk3CA != 0x7 && p->unk3CA != 0x16 && p->unk3CA != 0x17 && p->unk3CA != 0x18 && p->unk3CA != 0x19 && p->unk3CA != 0x1A && p->unk3CA != 0x1B && p->unk3CA != 0x1C && p->unk3CA != 0x1D && p->unk3CA != 0x1E && p->unk3CA != 0x13 && p->unk3CA != 0x14) {
            func_09A67E68_game_task((Unk09A652A0 *)p, d, 0);
        }
    } else if (p->unk1E8 == 1) {
        if (v >= 0xF) {
            p->vfunc_6C(2, 0xA, 0xC);
        } else {
            p->vfunc_6C(2, 0xB, 0xC);
        }
    } else {
        if (v >= 0x32) {
            p->vfunc_6C(2, 0xA, 0xC);
        } else if (v >= 0x28) {
            p->vfunc_6C(2, 1, 0xC);
        } else {
            p->vfunc_6C(2, 0xB, 0xC);
        }
    }

    if (v >= 0x28) {
        r = -0xB4;
    } else if (v >= 0xF) {
        r = -0x64;
    } else {
        r = -0x4B;
    }
    func_09A6A498_game_task(p, (s16)r);
}
