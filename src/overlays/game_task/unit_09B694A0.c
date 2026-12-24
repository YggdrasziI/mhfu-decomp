/* unit_09B694A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B694A0_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0_game_task;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B694A0_game_task(Unk09C18FD0_502C *p, char *o, Vec *pos, s32 arg3)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 1;
    p->unkD = arg3;
    p->unk15 = *(u16 *)(o + 0x1E6);
    p->unkF = *(u8 *)(o + 0x1E9);
    p->unkC2 = *(u16 *)(o + 0x324);
    p->unk10 = o;
    p->unk66 = *(s32 *)(o + 0x1F4);
    p->unk90[0] = *(s32 *)(o + 0x1F0);
    p->unk90[1] = *(s32 *)(o + 0x1F4);
    p->unk90[2] = *(s32 *)(o + 0x1F8);
    vec_copy((Vec *)((char *)p + 0x40), pos);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    p->unk89 = 1;
    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = p;
    } else {
        p->unk4 = n;
        p->unk8 = 0;
        g->unk502C->unk8 = p;
        g->unk502C = p;
    }
    g->unk5030 = p;
    g->unk5034 += 1;
}
