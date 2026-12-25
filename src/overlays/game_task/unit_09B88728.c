/* unit_09B88728: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88728_game_task.
 * Owns the jump table 0x09C103C8 (9 words).
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
} Node;

extern void func_09B87318_game_task(Unk09C18FD0_502C *);
extern void func_09B87720_game_task(Unk09C18FD0_502C *);
extern void func_09B87B08_game_task(Unk09C18FD0_502C *);
extern void func_09B88338_game_task(Unk09C18FD0_502C *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B88728_game_task(Unk09C18FD0_502C *o) {
    switch (o->unkD) {
    case 0:
    case 1:
    default:
        func_09B87318_game_task(o);
        break;
    case 2:
    case 3:
        func_09B87720_game_task(o);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        func_09B87B08_game_task(o);
        break;
    case 8:
        func_09B88338_game_task(o);
        break;
    }
    if (((Node *)o->unk84) != 0) {
        vec_copy((Vec *)o->unk40, &((Node *)o->unk84)->pos);
        ((Node *)o->unk84)->flags &= ~4;
    }
}
