/* unit_09B681F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B681F0_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_088D6A1C(char *, u8);

static inline u8 flag_800(char *o) {
    return (*(u32 *)(o + 0x111C) & 0x800) != 0;
}

void func_09B681F0_game_task(Unk09C18FD0_502C *p, char *o, s32 arg2, s32 arg3)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0;
    p->unkD = arg2;
    p->unk15 = *(u16 *)(o + 0x1E6);
    p->unkC2 = *(u16 *)(o + 0x324);
    p->unk10 = o;
    p->unkF = *(u8 *)(o + 0x1E9);
    p->unk66 = *(s32 *)(o + 0x1F4);
    p->unkD0 = *(u16 *)(o + 0x322);
    p->unk8A = *(u8 *)(o + 0x55C);
    p->unk8B = arg3;
    p->unk90[0] = *(s32 *)(o + 0x1F0);
    p->unk90[1] = *(s32 *)(o + 0x1F4);
    p->unk90[2] = *(s32 *)(o + 0x1F8);
    p->unk90[3] = *(s32 *)(o + 0x1FC);
    p->unk40[0] = *(f32 *)(o + 0x200);
    p->unk40[1] = *(f32 *)(o + 0x204);
    p->unk40[2] = *(f32 *)(o + 0x208);
    p->unk40[3] = *(f32 *)(o + 0x20C);
    p->unk89 = 0;
    if ((u8)func_088D6A1C(o, 0xBD) == 1 && flag_800(o) == 1) {
        p->unk89 = 1;
    }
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
