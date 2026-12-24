/* unit_09C75418: 0x09C75418-0x09C75500, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C75418_game_sub.
 */
#include "unk_nodes.h"

/* func_09C75418_game_sub: allocates an object (func_09C2E6E8_game_sub),
 * initialises it (func_09C56ED8_game_sub), stores a byte and a scale
 * (2.0f when the byte is 2, else 1.0f), copies a vector into it, and pushes
 * it at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    s32 unkC;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[0x17];
    f32 f3C;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern Obj *func_09C2E6E8_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C75418_game_sub(Vec *pos, s32 a) {
    Obj *o;
    Unk09D19760 *g;

    o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        o->b24 = a;
        o->unkC = 0;
        if ((u8)a == 2) {
            o->f3C = 2.0f;
        } else {
            o->f3C = 1.0f;
        }
        vec_copy(&o->pos, pos);
        g = D_09D19760_game_sub;
        o->prev = 0;
        o->next = 0;
        if (g->unk19030.unk0 != 0) {
            o->next = (Obj *)g->unk19030.unk0;
            g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
        }
        g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
        g->unk19030.unk4++;
    }
}
