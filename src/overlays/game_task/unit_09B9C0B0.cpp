/* unit_09B9C0B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C0B0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B9C0B0_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, s32 kind);
}

void func_09B9C0B0_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, s32 kind) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x26;
    p->unkD = kind;
    p->unk15 = o->unk1E6;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    p->unkF = o->unk1E9;
    p->unk66 = o->unk1F4;
    p->unkD0 = o->unk322;
    p->unk8A = 0;
    p->unk8B = 0;
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
    p->unk90[3] = o->unk1FC;
    p->unk40.x = o->unk200.x;
    p->unk40.y = o->unk200.y;
    p->unk40.z = o->unk200.z;
    p->unk40.w = o->unk200.w;
    o->unk33D = 0;
    o->unk3F8 = 0;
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
