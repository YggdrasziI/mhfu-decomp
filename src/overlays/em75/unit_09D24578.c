/* unit_09D24578: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24578_em75.
 * Same list insertion as func_09D23210_em75. Names are hypotheses read from
 * the code.
 */
#include "unk_nodes.h"

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char padC[4];
    Vec pos;
    char pad20[0x44];
    f32 f64;
} Obj;

extern Unk09D19760 *D_09D19760;
extern Obj *func_09C325B0(Unk09D19760 *, s32);
extern void func_09C56ED8(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D24578_em75(Vec *pos, f32 t) {
    Obj *c;
    Unk09D19760 *g;

    c = func_09C325B0(D_09D19760, 0x51);
    if (c != 0) {
        func_09C56ED8(c);
        vec_copy(pos, &c->pos);
        c->f64 = t;
        g = D_09D19760;
        c->prev = 0;
        c->next = 0;
        if (g->unk19030.unk0 != 0) {
            c->next = (Obj *)g->unk19030.unk0;
            g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)c;
        }
        g->unk19030.unk0 = (Unk09D19760_19030_0 *)c;
        g->unk19030.unk4++;
    }
}
