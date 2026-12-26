/* unit_09B84F68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84F68_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

static inline void link(Unk09C18FD0_502C *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)(char *)p;
    } else {
        ((Unk09C18FD0_502C *)(char *)p)->unk4 = n;
        ((Unk09C18FD0_502C *)(char *)p)->unk8 = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)(char *)p;
        g->unk502C = (Unk09C18FD0_502C *)(char *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)(char *)p;
    g->unk5034 += 1;
}

void Unk089BD504::func_09B84F68_game_task(Unk09AC46B0 *o, s32 arg2) {
    this->unkC = 0xB;
    this->unkD = arg2;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    this->unk90[3] = o->unk1FC;
    o->unk33D = 0;
    link(this);
}
