/* unit_09B81140: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81140_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B81258_game_task(char *);

static inline void link(char *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)p;
    } else {
        ((Unk09C18FD0_502C *)p)->unk4 = n;
        ((Unk09C18FD0_502C *)p)->unk8 = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)p;
        g->unk502C = (Unk09C18FD0_502C *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)p;
    g->unk5034 += 1;
}

void func_09B81140_game_task(char *o) {
    *(u8 *)(o + 0xC) = 9;
    switch (*(u8 *)(o + 0xD)) {
    case 0:
    case 2:
    case 7:
    case 8:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x14:
    case 0x16:
    case 0x26:
    case 0x29:
    case 0x37:
    case 0x38:
        func_09B81258_game_task(o);
        break;
    }
    *(u8 *)(o + 0x8A) = 0;
    link(o);
}
