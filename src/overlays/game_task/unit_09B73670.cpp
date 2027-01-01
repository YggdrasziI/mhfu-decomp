/* unit_09B73670: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B73670_game_task.
 * Allocates an object of type 8 from the parent s and links it at the list head.
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_lists.h"
#include "unk_nodes.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef unsigned int u32;
typedef float f32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" Unk089CC438 *D_089CC438;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void *memset(void *, s32, u32);

static inline Unk089BD428 *make(char *mem) {
    Unk089BD428 *p;
    memset(mem, 0, sizeof(Unk089BD428));
    p = new (mem) Unk089BD428;
    return p;
}

static inline void vec4_copy(Vec *dst, f32 *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline void link(Unk089BD428 *p) {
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

extern "C" void func_09B73670_game_task(Unk09C18FD0_502C *s, UnkObj_A *o, s32 kind, s32 b8B, f32 *v, u16 angX, u16 angY) {
    char *mem;
    Unk089BD428 *p;

    if (s->unk18 == cur_id(D_089CC438)) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BD428), 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            p->unkC = 8;
            p->unkD = kind;
            p->unk8B = b8B;
            p->unk15 = o->unk1E6;
            p->unkF = o->unk1E9;
            p->unk10 = o;
            p->unk66 = angY;
            vec4_copy(&p->unk40, v);
            p->unkC4 = s->unkC4;
            p->unk90[0] = (u16)angX;
            p->unk90[1] = (u16)angY;
            p->unk89 = 1;
            p->unk8A = 0;
            link(p);
        }
    }
}
