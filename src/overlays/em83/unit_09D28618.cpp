/* unit_09D28618: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28618_em83.
 * After it, the five copies of the inline functions of unk_mtx_rotate.h.
 */
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_mtx.h"

extern "C" {

/* func_09D28618_em83: every fourth frame, effect 0x21 at the object's position
 * (height from +0x2A0 and +0x2A8), moved by an offset turned by the object's
 * angles. Names are hypotheses read from the code. */

typedef unsigned char u8;
typedef int s32;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Vec D_09D2D180_em83;

extern void func_09C7F568(Vec *pos, u8 kind, u8 a, f32 f, u8 b);
extern void func_09D28420_em83(UnkObj_A *, s32, s32);
extern void func_09D28800_em83(Mtx *, Mtx *, f32);
extern void func_09D288B0_em83(Mtx *, Mtx *, f32);
extern void func_09D28960_em83(Mtx *, Mtx *, f32);
extern void func_09D28A10_em83(Mtx *);
extern void func_09D28A28_em83(Vec *, s32 *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_add(Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

void func_09D28618_em83(Unk09AC46B0 *p, s32 kind) {
    Unk089CC438 *g = D_089CC438;
    Vec pos;
    Vec off;
    Vec r;
    Mtx m;
    Vec ang;

    if (p->unk29A != g->unk6AF0E) {
        return;
    }
    if (g->unk1C & 3) {
        return;
    }
    if (kind == 0 && p->unk200.y < p->unk2A0 - 100.0f) {
        return;
    }
    vec_set(&pos, p->unk200.x, 10.0f + (p->unk2A0 + p->unk2A8),
            p->unk200.z, 1.0f);
    if (kind == 2) {
        vec_copy(&D_09D2D180_em83, &off);
    } else {
        vec_set(&off, 0.0f, 0.0f, -600.0f, 0.0f);
    }
    func_09D28A28_em83(&ang, &p->unk1F0);
    func_09D28A10_em83(&m);
    func_09D28960_em83(&m, &m, ang.y);
    func_09D288B0_em83(&m, &m, ang.x);
    func_09D28800_em83(&m, &m, ang.z);
    vec_xform(&m, &off, &r);
    vec_add(&pos, &r);
    func_09C7F568(&pos, 0x21, p->unk1E8, 1.0f, 0);
    func_09D28420_em83((UnkObj_A *)p, 0x1B, 6);
}

}

#define MTX_ROTATE_Z func_09D28800_em83
#define MTX_ROTATE_X func_09D288B0_em83
#define MTX_ROTATE_Y func_09D28960_em83
#define MTX_IDENTITY func_09D28A10_em83
#define MTX_ANGLES func_09D28A28_em83
#include "unk_mtx_rotate.h"
