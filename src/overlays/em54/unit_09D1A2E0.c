/* unit_09D1A2E0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A2E0_em54.
 * Sets up the object at p (type 0x1D) from the owner o, at its key point
 * `key`; kinds 1 and 2 are moved by D_09D35080_em54 turned by the matrix of
 * that key. Then links p at the head of the list at +0x502C of D_09C18FD0_game_task
 * (+0x5030 last added, +0x5034 count).
 * Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_mtx.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Sub {
    char pad0[0x16];
    s16 key;
    u8 idx;
} Sub;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Vec D_09D35080_em54;
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

void func_09D1A2E0_em54(Unk09C18FD0_502C *p, UnkObj_A *o, s32 key, s32 kind, s32 idx, s32 ax, s32 ay) {
    Vec off;
    Mtx *m;
    Sub *sub;
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x1D;
    p->unkD = kind;
    p->unk88 = 0;
    p->unk89 = 0;
    p->unk8A = 0;
    p->unk8B = 0;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    sub = (Sub *)(p + 1);
    func_08865F24(o, &p->unk40, key);
    p->unkC4 = o->unk1E8;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk90[0] = (u16)ax;
    p->unk90[1] = (u16)ay + o->unk1F4;
    p->unk90[2] = 0;
    *(s32 *)&p->unkA0.x = 0;
    *(s32 *)&p->unkA0.y = 0;
    *(s32 *)&p->unkA0.z = 0;
    switch (p->unkD) {
    case 1:
    case 2:
        vec_copy(&D_09D35080_em54, &off);
        m = func_08865F68(o, key);
        vec_xform(m, &off);
        p->unk40.x += off.x;
        p->unk40.y += off.y;
        p->unk40.z += off.z;
        break;
    }
    p->unk18 = o->unk29A;
    sub->idx = idx;
    sub->key = key;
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
