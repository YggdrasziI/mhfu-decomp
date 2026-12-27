/* unit_09B9EDB0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EDB0_game_task.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {



void Unk089BDAB0::vfunc_24() {
    Unk09C18FD0_50A0 *p;

    switch (this->unkD) {
    case 0:
        this->func_09B9EE18_game_task();
        break;
    }
    p = this->unk84;
    if (p != 0) {
        vec_copy((Vec *)(&this->unk40), &p->unk20);
        *(s32 *)(((char *)this->unk84) + 4) &= ~4;
    }
}

}
