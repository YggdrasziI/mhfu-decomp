/* unit_09D289B0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D289B0_em02.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

#define SET_PMF(name, method) \
    static inline void name(char *o) { \
        ((Unk09C18FD0_502C *)o)->unk14 = 0; \
        PMF pm = method; \
        if (pm) { \
            ((Unk09C18FD0_502C *)o)->unk78 = pm; \
        } \
    }

SET_PMF(set_pmf_740, &Unk09C18FD0_502C::vfunc_28)
SET_PMF(set_pmf_750, &Unk09C18FD0_502C::vfunc_28)
SET_PMF(set_pmf_760, &Unk09C18FD0_502C::vfunc_28)

void Unk089BE7AC::vfunc_24() {
    Unk09AC46B0 *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    case 2:
        this->unk1D = 99;
        break;
    }
    if (this->unkD == 30) {
        switch (this->unk8A) {
        case 0:
            if (e->unk324[0] == 0x40C) {
                (this->unk8A)++;
                this->unk1D = 60;
            } else {
                this->unk1D = 99;
            }
            break;
        case 1:
            if (e->unk324[0] != 0x40C || this->unk14 == 0) {
                set_pmf_740((char *)this);
            }
            break;
        }
        if (!(e->unk298 == 3 &&
              (e->unk299 == 12 || e->unk299 == 13 || e->unk299 == 20)) ||
            e->unk298 == 4 || e->unk298 == 5) {
            set_pmf_750((char *)this);
        }
    } else {
        if (e->unk324[0] != this->unkC2 || this->unk14 == 0) {
            set_pmf_760((char *)this);
        }
    }
}

}
