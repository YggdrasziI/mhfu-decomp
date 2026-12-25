/* unit_09AD2598: 0x09AD2598-0x09AD2900, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2598_game_task.
 */
#include "unk_objects.h"

/* func_09AD2598_game_task (game_task.ovl, ULES01213): per-frame timers of
 * an object; record D_09BB89B0_game_task[type] gives the reload values
 * (five 10-byte records at 0x110). VObj is a placeholder class (virtual slot 0xF0).
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

#include "unk_records.h"

extern "C" UnkRec1D0_A D_09BB89B0_game_task[];
extern "C" u8 func_09AD8338_game_task(UnkObj_A *);

extern "C" void func_09AD2598_game_task(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = o;
    UnkRec1D0_A *e = &D_09BB89B0_game_task[p->unk1E8];
    char *t4 = (char *)&e->unk110[20];
    char *t3 = (char *)&e->unk110[0];
    char *t2 = (char *)&e->unk110[5];
    char *t1 = (char *)&e->unk110[15];
    char *t0 = (char *)&e->unk110[10];

    if (p->unk522 & 4) {
        if (--p->unk454 > 0) {
            o->vfunc_F0();
            if (--p->unk452 <= 0) {
                p->unk452 = *(s16 *)(t4 + 0xA);
                p->unk2E4 -= *(s16 *)(t4 + 6);
                if (p->unk2E4 <= 0) {
                    if (*(s8 *)&p->unk4C0 > 0 || (s32)((p->unk638 & 2) != 0) != 0) {
                        p->unk2E4 = 1;
                    }
                }
            }
        } else {
            p->unk454 = 0;
            p->unk452 = 0;
            p->unk522 &= ~4;
            if (func_09AD8338_game_task((UnkObj_A *)o) == 1) {
                if (p->unk525 < 6) {
                    p->unk525 += 1;
                    p->unk450 += *(s16 *)(t4 + 0xC);
                }
            } else {
                if (p->unk525 < 4) {
                    p->unk525 += 1;
                    p->unk450 += *(s16 *)(t4 + 0xC);
                }
            }
        }
    } else if (p->unk388 != 0) {
        if (--p->unk452 <= 0) {
            p->unk452 = *(s16 *)(t4 + 2);
            p->unk388 -= *(s16 *)(t4 + 4);
            if (p->unk388 <= 0) {
                p->unk388 = 0;
                p->unk452 = 0;
            }
        }
    }
    if (!(p->unk522 & 8) && p->unk458 != 0) {
        if (--p->unk45A <= 0) {
            p->unk45A = *(s16 *)(t3 + 2);
            p->unk458 -= *(s16 *)(t3 + 4);
            if (p->unk458 <= 0) {
                p->unk458 = 0;
                p->unk45A = 0;
            }
        }
    }
    if (!(p->unk522 & 16) && p->unk440 != 0) {
        if (--p->unk442 <= 0) {
            p->unk442 = *(s16 *)(t2 + 2);
            p->unk440 -= *(s16 *)(t2 + 4);
            if (p->unk440 <= 0) {
                p->unk440 = 0;
                p->unk442 = 0;
            }
        }
    }
    if (!(p->unk522 & 1) && p->unk44C != 0) {
        if (--p->unk44E <= 0) {
            p->unk44E = *(s16 *)(t1 + 2);
            p->unk44C -= *(s16 *)(t1 + 4);
            if (p->unk44C <= 0) {
                p->unk44C = 0;
                p->unk44E = 0;
            }
        }
    }
    if (!(p->unk522 & 2) && p->unk446 != 0) {
        if (--p->unk448 <= 0) {
            p->unk448 = *(s16 *)(t0 + 2);
            p->unk446 -= *(s16 *)(t0 + 4);
            if (p->unk446 <= 0) {
                p->unk446 = 0;
                p->unk448 = 0;
            }
        }
    }
}
