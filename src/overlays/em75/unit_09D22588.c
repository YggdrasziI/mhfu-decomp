/* unit_09D22588: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22588_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern Vec D_09D53930_em75;
extern Vec D_09D53940_em75;

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09D22588_em75(Unk09D19760_19030_0 *o, Vec *a, Vec *b) {
    Vec pos;
    Vec off;
    Mtx *m;

    func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), &pos, 0x27);
    m = func_08865F68((UnkObj_A *)((UnkObj_A *)o->unkC), 0x24);
    vec_xform(m, &D_09D53930_em75, &off);
    vec_scale(&off, ((UnkObj_A *)o->unkC)->unk220);
    vec_add3(&off, &pos, a);
    m = func_08865F68((UnkObj_A *)((UnkObj_A *)o->unkC), 0x24);
    vec_xform(m, &D_09D53940_em75, &off);
    vec_scale(&off, ((UnkObj_A *)o->unkC)->unk220);
    vec_add3(&off, &pos, b);
}
