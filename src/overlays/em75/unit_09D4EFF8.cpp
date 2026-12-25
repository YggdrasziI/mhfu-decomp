/* unit_09D4EFF8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4EFF8_em75.
 */
#include "unk_ground.h"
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

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;

extern Unk09D1A060 *D_09D1A060;
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
void func_09D4EFF8_em75(Unk09C18FD0_502C *p, UnkObj_A *o, Vec *pos, s32 flag, f32 scale);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D4EFF8_em75(Unk09C18FD0_502C *p, UnkObj_A *o, Vec *pos, s32 flag, f32 scale) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;
    f32 h;
    f32 y;

    p->unkC = 0x2D;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    *(f32 *)((char *)p + 0xE0) = scale;
    vec_copy(pos, (Vec *)(p->unk40));
    h = func_09C3DA00(D_09D1A060, (Vec *)(p->unk40));
    if ((u8)flag == 1) {
        y = p->unk10->unk2CC;
        if (h > 50.0f + y || h < y - 50.0f) {
            p->unk40[1] = y;
        } else {
            p->unk40[1] = h;
        }
    } else {
        p->unk40[1] = h;
    }
    o->unk33D = 0;
    o->unk3F8 = 0;
    g = D_09C18FD0;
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
