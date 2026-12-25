/* unit_09B53E18: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B53E18_game_task.
 *
 * func_09B53E18_game_task: step machine on the byte at 0x1D5. Step 0 clears
 * 0x280; step 1 turns the angle at 0x1F4 towards the target at 0x5D0 (at most
 * 0x400 per call), moves the position at 0x200 by a vector of length 10
 * rotated by that angle, stores the XZ distance to the target at 0x76C and,
 * within 300, calls virtual slot 0x88; step 2 waits for the flag at 0x6DB.
 * VObj is a placeholder class; names are hypotheses read from the code.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

/* Placeholder class: only virtual slot 0x88 is called. */
extern "C" {

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern void func_09B54070_game_task(Mtx *);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

void func_09B53E18_game_task(Unk09AC46B0 *o) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec a;
    Vec b;
    Vec fa;
    u16 d;
    f32 dist;

    o->unk613 = 1;
    o->unk2BA = 2;
    o->unk4C0 = 2;
    o->unk523 = 1;
    o->unk575 = 2;
    o->unk276 = 2;
    o->unk410 &= ~1;
    o->unk35E = 5;
    o->unk4B4 = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 0;
        o->unk1D5++;
        break;
    case 1:
        if (o->unk637 != 0) {
            d = (u16)(func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&o->unk5D0) -
                      o->unk1F4);
            if (d < 0x8001) {
                if (d > 0x400) {
                    d = 0x400;
                }
            } else if (d < -0x400) {
                d = -0x400;
            }
            o->unk1F4 += d;
        }
        ang.z = 0;
        ang.x = 0;
        in.z = 10.0f;
        ang.y = o->unk1F4;
        in.y = 0.0f;
        in.x = 0.0f;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B54070_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_xform(&m, &in, &out);
        o->unk200 += out.x;
        o->unk208 += out.z;
        vec_copy((Vec *)&o->unk200, &a);
        vec_copy((Vec *)&o->unk5D0, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        dist3(&b, &a, &dist);
        if ((o->unk76C = dist) <= 300.0f) {
            o->unk1D5++;
            o->vfunc_88(2, 3, 4);
        }
        break;
    case 2:
        if ((bool)(o->unk6DB != 0) == 1) {
            o->vfunc_88(2, 3, 4);
        }
        break;
    }
}

}
