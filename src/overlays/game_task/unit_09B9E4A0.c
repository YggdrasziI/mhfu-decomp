/* unit_09B9E4A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E4A0_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern void func_09B9DB60_game_task(Unk09C18FD0_502C *);
extern void func_09B9DF68_game_task(Unk09C18FD0_502C *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B9E4A0_game_task(Unk09C18FD0_502C *o) {
    switch (o->unkD) {
    case 0:
    case 1:
    default:
        func_09B9DB60_game_task((Unk09C18FD0_502C *)(char *)o);
        break;
    case 2:
    case 3:
        func_09B9DF68_game_task((Unk09C18FD0_502C *)(char *)o);
        break;
    }
    if (((char *)o->unk84) != 0) {
        vec_copy((Vec *)((char *)o + 0x40), (Vec *)(((char *)o->unk84) + 0x20));
        *(s32 *)(((char *)o->unk84) + 4) &= ~4;
    }
}
