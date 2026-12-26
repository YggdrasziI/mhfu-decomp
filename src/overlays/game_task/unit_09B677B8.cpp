/* unit_09B677B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B677B8_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {


#define SET_PMF(name, method) \
    static inline void name(char *o) { \
        PMF pm = method; \
        if (pm) { \
            *(PMF *)(o + 0x78) = pm; \
        } \
    }

SET_PMF(set_pmf_700, &Unk09C18FD0_502C::vfunc_20)
SET_PMF(set_pmf_710, &Unk09C18FD0_502C::vfunc_24)
SET_PMF(set_pmf_720, &Unk09C18FD0_502C::vfunc_28)
SET_PMF(set_pmf_730, &Unk09C18FD0_502C::vfunc_2C)
SET_PMF(set_pmf_740, &Unk09C18FD0_502C::vfunc_30)
SET_PMF(set_pmf_750, &Unk09C18FD0_502C::vfunc_34)
SET_PMF(set_pmf_760, &Unk09C18FD0_502C::vfunc_34)
SET_PMF(set_pmf_770, &Unk09C18FD0_502C::vfunc_38)
SET_PMF(set_pmf_780, &Unk09C18FD0_502C::vfunc_3C)
SET_PMF(set_pmf_790, &Unk09C18FD0_502C::vfunc_40)

void Unk09C18FD0_502C::func_09B677B8_game_task(u8 kind, u8 b, u8 c, u8 d) {
    if (kind != 0xFF) {
        switch (kind) {
        case 0:
            set_pmf_700((char *)this);
            break;
        case 1:
            set_pmf_710((char *)this);
            break;
        case 2:
            set_pmf_720((char *)this);
            break;
        case 3:
            set_pmf_730((char *)this);
            break;
        case 4:
            set_pmf_740((char *)this);
            break;
        case 5:
            set_pmf_750((char *)this);
            break;
        case 9:
            set_pmf_760((char *)this);
            break;
        case 6:
            set_pmf_770((char *)this);
            break;
        case 7:
            set_pmf_780((char *)this);
            break;
        case 8:
            set_pmf_790((char *)this);
            break;
        }
        this->unk88 = kind;
    }
    if (b != 0xFF) {
        this->unk89 = b;
    }
    if (c != 0xFF) {
        this->unk8A = c;
    }
    if (d != 0xFF) {
        this->unk8B = d;
    }
}

}
