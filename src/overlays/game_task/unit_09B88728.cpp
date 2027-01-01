/* unit_09B88728: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88728_game_task.
 * Owns the jump table 0x09C103C8 (9 words).
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef float f32;

extern "C" {

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BD5D8::vfunc_24() {
    switch (this->unkD) {
    case 0:
    case 1:
    default:
        this->func_09B87318_game_task();
        break;
    case 2:
    case 3:
        this->func_09B87720_game_task();
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        this->func_09B87B08_game_task();
        break;
    case 8:
        this->func_09B88338_game_task();
        break;
    }
    if (((Unk09C18FD0_50A0 *)this->unk84) != 0) {
        vec_copy(&this->unk40, &((Unk09C18FD0_50A0 *)this->unk84)->unk20);
        ((Unk09C18FD0_50A0 *)this->unk84)->unk4 &= ~4;
    }
}

}
