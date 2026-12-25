/* unit_09B9D6B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9D6B0_game_task.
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
extern void func_09B9DA48_game_task(Unk09C18FD0_502C *, UnkObj_A *);
void func_09B9D6B0_game_task(Unk09C18FD0_502C *p, Unk09A652A0 *o, s32 kind);
}

void func_09B9D6B0_game_task(Unk09C18FD0_502C *p, Unk09A652A0 *o, s32 kind) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x31;
    p->unkD = kind;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk18 = o->unk29A;
    func_09B9DA48_game_task(p, o);
    p->unk75 = 0;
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
