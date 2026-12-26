/* unit_09B9EDB0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EDB0_game_task.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern void func_09B9EE18_game_task(char *);

void Unk089BDAB0::func_09B9EDB0_game_task() {
    char *p;

    switch (this->unkD) {
    case 0:
        func_09B9EE18_game_task((char *)this);
        break;
    }
    p = ((char *)this->unk84);
    if (p != 0) {
        vec_copy((Vec *)(this->unk40), (Vec *)(p + 0x20));
        *(s32 *)(((char *)this->unk84) + 4) &= ~4;
    }
}

}
