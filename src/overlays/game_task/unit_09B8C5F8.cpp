/* unit_09B8C5F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C5F8_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_nodes.h"
#include "unk_types_game_task.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" Unk09C0BD40 D_09C0BD40_game_task[];
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09B8C7B0_game_task(Unk09C18FD0_502C *, Unk089BD72C_E0 *, Unk09A652A0 *);
extern "C" void func_09B8C7D8_game_task(Unk09C18FD0_502C *, Unk089BD72C_E0 *, Unk09A652A0 *);

static inline void link(Unk089BD72C *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = p;
    } else {
        (p)->unk4 = n;
        (p)->unk8 = 0;
        g->unk502C->unk8 = p;
        g->unk502C = p;
    }
    g->unk5030 = p;
    g->unk5034 += 1;
}

static inline Unk089BD72C *make(char *mem) {
    Unk089BD72C *p;

    memset(mem, 0, sizeof(Unk089BD72C));
    p = new (mem) Unk089BD72C;
    return p;
}

extern "C" void func_09B8C5F8_game_task(Unk09C18FD0_502C *o, Unk09A652A0 *owner, u16 ang, u8 kind, u8 idx, u8 lv, s16 type) {
    char *mem;
    Unk089BD72C *p;
    Unk089BD72C_E0 *hit;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BD72C), 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        p->unkC = 0x18;
        p->unkD = kind;
        p->unk15 = owner->unk1E6;
        p->unk10 = owner;
        p->unkF = owner->unk1E9;
        p->unk18 = owner->unk29A;
        p->unk90[0] = 0;
        p->unk90[1] = ang;
        p->unk8B = idx;
        hit = &p->unkE0;
        p->unkD0 = owner->unk322 * (idx * 2 + 1);
        hit->unkD = owner->unk60E & 3;
        hit->unkF = D_09C0BD40_game_task[kind].unk0;
        func_09B8C7B0_game_task(o, hit, owner);
        func_09B8C7D8_game_task(o, hit, owner);
        hit->unk17 = lv;
        hit->unk10 = type;
        link(p);
    }
}
