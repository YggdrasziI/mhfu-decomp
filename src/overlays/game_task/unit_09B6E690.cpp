/* unit_09B6E690: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E690_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, method) \
    static inline void name(char *o) { \
        PMF pm = method; \
        if (pm) { \
            *(PMF *)(o + 0x78) = pm; \
        } \
    }

SET_STATE(set_E88, &Unk09C18FD0_502C::vfunc_38)

void Unk089BD3A0::vfunc_28() {
    this->unk14 = 0;
    set_E88((char *)this);
    if (((char *)this->unk84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, ((char *)this->unk84));
        *(char **)&this->unk84 = 0;
    }
    if (this->unkF0.unk27 > 0) {
        this->func_09B72DB8_game_task();
    }
}

}
