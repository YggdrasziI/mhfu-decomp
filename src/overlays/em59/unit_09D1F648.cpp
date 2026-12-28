/* unit_09D1F648: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F648_em59.
 * After it, the five copies of the inline functions of unk_mtx_rotate.h.
 */
#include "unk_objects.h"
#include "unk_mtx.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk09AC46B0 *p);
extern void func_09D1F810_em59(Mtx *, Mtx *, f32);
extern void func_09D1F8C0_em59(Mtx *, Mtx *, f32);
extern void func_09D1F970_em59(Mtx *, Mtx *, f32);
extern void func_09D1FA20_em59(Mtx *);
extern void func_09D1FA38_em59(Vec *, s32 *);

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

void func_09D1F648_em59(Unk09AC46B0 *p) {
    u8 st = p->unk1D5;
    Vec v;
    Vec out;
    Mtx m;
    IVec rot;
    Vec ang;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 9, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(44.0f, &p->unk80, 0) != 0 && (u8)func_08864408(82.0f, &p->unk80, 0) == 0) {
            p->unk280 = 2;
            rot.x = 0;
            rot.y = p->unk1F4;
            rot.z = 0;
            vec_set(&v, 0.0f, 0.0f, -139.46705f, 1.0f);
            func_09D1FA38_em59(&ang, (s32 *)&rot);
            func_09D1FA20_em59(&m);
            func_09D1F970_em59(&m, &m, ang.y);
            func_09D1F8C0_em59(&m, &m, ang.x);
            func_09D1F810_em59(&m, &m, ang.z);
            vec_xform(&m, &v, &out);
            p->unk200.x += out.x;
            p->unk200.z += out.z;
        } else {
            p->unk280 = 0;
        }
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk280 = 0;
            p->unk1D5 += 1;
            func_09D1DFA8_em59((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}

}

#define MTX_ROTATE_Z func_09D1F810_em59
#define MTX_ROTATE_X func_09D1F8C0_em59
#define MTX_ROTATE_Y func_09D1F970_em59
#define MTX_IDENTITY func_09D1FA20_em59
#define MTX_ANGLES func_09D1FA38_em59
#include "unk_mtx_rotate.h"
