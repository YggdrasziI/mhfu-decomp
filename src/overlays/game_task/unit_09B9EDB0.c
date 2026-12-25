/* unit_09B9EDB0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EDB0_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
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

extern void func_09B9EE18_game_task(char *);

void func_09B9EDB0_game_task(Unk09C18FD0_502C *o) {
    char *p;

    switch (o->unkD) {
    case 0:
        func_09B9EE18_game_task((char *)o);
        break;
    }
    p = ((char *)o->unk84);
    if (p != 0) {
        vec_copy((Vec *)(o->unk40), (Vec *)(p + 0x20));
        *(s32 *)(((char *)o->unk84) + 4) &= ~4;
    }
}
