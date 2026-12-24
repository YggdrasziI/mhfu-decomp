/* unit_09B9BE38: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BE38_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

void func_09B9BE38_game_task(Unk09C18FD0_502C *p, f32 *pos, s32 kind, s32 delay) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x25;
    p->unkD = kind;
    p->unk15 = 0;
    p->unkF = 0;
    p->unkC2 = 0;
    *(s32 *)&p->unk10 = 0;
    p->unk40[0] = pos[0];
    p->unk40[1] = pos[1];
    p->unk40[2] = pos[2];
    p->unk40[3] = pos[3];
    p->unk8B = delay;
    p->unk18 = D_089CC438->unk6AF0E;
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
