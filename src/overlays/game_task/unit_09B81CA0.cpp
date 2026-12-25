/* unit_09B81CA0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81CA0_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09C02C80 and 0x09C02C90, both {0, 0x28, 0} (v28).
 */
#include "unk_nodes.h"

typedef signed int s32;
typedef short s16;
typedef unsigned char u8;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern void func_09B81258_game_task(Unk09C18FD0_502C *);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void func_09B81CA0_game_task(Unk09C18FD0_502C *o) {
    s16 limit;

    if ((o->unkD == 1 || o->unkD == 4 || o->unkD == 0x12 || o->unkD == 0x18 || o->unkD == 0x2A || o->unkD == 0x2D) && o->unk1D <= 0) {
        func_09B81258_game_task(o);
        o->unk1D = 0;
        set_pm(o, &Unk09C18FD0_502C::vfunc_28);
        return;
    } else {
        if (o->unkD == 0x13 || o->unkD == 0x1A || o->unkD == 0x24) {
            limit = 0x50;
        } else {
            limit = 0x28;
        }
        (*(s16 *)&o->unkC2)++;
        if (*(s16 *)&o->unkC2 > limit) {
            o->unk1D = 0;
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
        }
    }
}

}
