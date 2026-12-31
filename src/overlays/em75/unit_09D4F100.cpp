#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_nodes.h"
/* unit_09D4F100: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4F100_em75.
 */
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760_game_sub;
extern char D_09D61E20_em75[];
extern UnkRec28_B *D_09D61DE8_em75[];
extern s8 func_088DE060(Unk09A4F0D0 *, u8);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void Unk089BF480::vfunc_20() {
    Unk089BF480 *o = this;
    UnkObj_A *e;
    s8 idx;

    e = get_entry(D_09C121B0_game_task, o->unk15);
    if (e == 0) {
        {
            PMF pm = &Unk09C18FD0_502C::vfunc_28;
            if (pm) {
                o->unk78 = pm;
            }
        }
        return;
    } else {
        this->func_09B67638_game_task(0x200);
        this->func_09B674C0_game_task(e, 1, D_09D61E20_em75);
        o->unk34 = D_09D61DE8_em75[o->unk26];
        o->unk38 = 0;
        o->unk18 = e->unk29A;
        idx = func_088DE060(D_09A4F0D0, e->unk1E8);
        *(char * *)&o->unkE4 = (char *)&D_09D19760_game_sub->unk194A0[(u8)idx];
        *(char * *)&o->unkE8 = (char *)&D_09D19760_game_sub->unk19A20[(u8)idx];
        this->func_09B671B8_game_task();
        this->vfunc_24();
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_24;
                if (pm) {
                    o->unk78 = pm;
                }
            }
        }
    }
}

}
