/* unit_09B86DE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86DE8_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B87180_game_task(char *, char *);

void func_09B86DE8_game_task(Unk09C18FD0_502C *p, char *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0xE;
    p->unkD = arg2;
    p->unk15 = *(u16 *)(o + 0x1E6);
    p->unkF = *(u8 *)(o + 0x1E9);
    p->unk10 = o;
    p->unk66 = *(s32 *)(o + 0x1F4);
    p->unk18 = *(u16 *)(o + 0x29A);
    func_09B87180_game_task((char *)p, o);
    p->unk75 = 0;
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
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
