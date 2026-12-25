/* unit_09B84F68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84F68_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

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

void func_09B84F68_game_task(char *p, Unk09AC46B0 *o, s32 arg2) {
    *(u8 *)(p + 0xC) = 0xB;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = o->unk1E6;
    *(u8 *)(p + 0xF) = o->unk1E9;
    *(u16 *)(p + 0xC2) = o->unk324;
    *(char **)(p + 0x10) = (char *)o;
    *(u16 *)(p + 0x66) = o->unk1F4;
    *(s32 *)(p + 0x90) = o->unk1F0;
    *(s32 *)(p + 0x94) = o->unk1F4;
    *(s32 *)(p + 0x98) = o->unk1F8;
    *(s32 *)(p + 0x9C) = o->unk1FC;
    o->unk33D = 0;
    link(p);
}
