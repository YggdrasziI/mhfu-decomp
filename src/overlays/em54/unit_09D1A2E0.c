/* unit_09D1A2E0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A2E0_em54.
 * Sets up the object at p (type 0x1D) from the owner o, at its key point
 * `key`; kinds 1 and 2 are moved by D_09D35080_em54 turned by the matrix of
 * that key. Then links p at the head of the list at +0x502C of D_09C18FD0
 * (+0x5030 last added, +0x5034 count).
 * Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Sub {
    char pad0[0x16];
    s16 key;
    u8 idx;
} Sub;

typedef struct Obj {
    char *vt;
    char *next;
    char *prev;
    u8 type;
    u8 kind;
    u8 padE;
    u8 bF;
    char *owner;
    u8 pad14;
    u8 b15;
    u8 pad16[2];
    u16 h18;
    u8 pad1A[0x26];
    Vec pos;
    u8 pad50[0x16];
    u16 h66;
    u8 pad68[0x20];
    u8 b88, b89, b8A, b8B;
    u8 pad8C[4];
    s32 angX, angY, angZ, pad9C;
    s32 wA0, wA4, wA8, padAC;
    u8 padB0[0x14];
    u16 hC4;
    u8 padC6[0x1A];
    Sub sub;
} Obj;

extern Unk09C18FD0 *D_09C18FD0;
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

void func_09D1A2E0_em54(Obj *p, UnkObj_A *o, s32 key, s32 kind, s32 idx, s32 ax, s32 ay) {
    Vec off;
    Mtx *m;
    Sub *sub;
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->type = 0x1D;
    p->kind = kind;
    p->b88 = 0;
    p->b89 = 0;
    p->b8A = 0;
    p->b8B = 0;
    p->b15 = o->unk1E6;
    p->bF = o->unk1E9;
    sub = &p->sub;
    func_08865F24(o, &p->pos, key);
    p->hC4 = o->unk1E8;
    p->owner = (char *)o;
    p->h66 = o->unk1F4;
    p->angX = (u16)ax;
    p->angY = (u16)ay + o->unk1F4;
    p->angZ = 0;
    p->wA0 = 0;
    p->wA4 = 0;
    p->wA8 = 0;
    switch (p->kind) {
    case 1:
    case 2:
        vec_copy(&D_09D35080_em54, &off);
        m = func_08865F68(o, key);
        vec_xform(m, &off);
        p->pos.x += off.x;
        p->pos.y += off.y;
        p->pos.z += off.z;
        break;
    }
    p->h18 = o->unk29A;
    sub->idx = idx;
    sub->key = key;
    g = D_09C18FD0;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)p;
    } else {
        p->next = (void *)n;
        p->prev = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)p;
        g->unk502C = (Unk09C18FD0_502C *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)p;
    g->unk5034 += 1;
}
