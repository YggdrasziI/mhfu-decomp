/* unit_09B9E4A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E4A0_game_task.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern "C" {

extern void func_09B9DB60_game_task(Unk09C18FD0_502C *);
extern void func_09B9DF68_game_task(Unk09C18FD0_502C *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDA18::func_09B9E4A0_game_task() {
    switch (this->unkD) {
    case 0:
    case 1:
    default:
        func_09B9DB60_game_task((Unk09C18FD0_502C *)(char *)this);
        break;
    case 2:
    case 3:
        func_09B9DF68_game_task((Unk09C18FD0_502C *)(char *)this);
        break;
    }
    if (((char *)this->unk84) != 0) {
        vec_copy((Vec *)(this->unk40), (Vec *)(((char *)this->unk84) + 0x20));
        *(s32 *)(((char *)this->unk84) + 4) &= ~4;
    }
}

}
