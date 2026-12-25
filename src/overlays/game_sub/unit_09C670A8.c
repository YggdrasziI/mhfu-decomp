/* unit_09C670A8: 0x09C670A8-0x09C671F4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C670A8_game_sub.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19030_0 *func_09C2DFC8_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09C670A8_game_sub(Vec *pos, s32 a, s32 b, f32 f, Vec *v) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    o = func_09C2DFC8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
        *(char **)&o->unkC = 0;
        o->unk24 = a;
        o->unk2B = b;
        o->unk3C = f;
        vec_copy((Vec *)o->unk10, pos);
        vec_set((Vec *)((char *)o + 0x240), f, f, f, 0.0f);
        if (v == 0) {
            vec_zero((Vec *)((char *)o + 0x250));
        } else {
            vec_copy((Vec *)((char *)o + 0x250), v);
        }
        g = D_09D19760_game_sub;
        o->unk8 = 0;
        o->unk4 = 0;
        if (g->unk19030.unk0 != 0) {
            o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
            g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
        }
        g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
        g->unk19030.unk4++;
    }
}
