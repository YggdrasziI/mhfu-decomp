/* unit_09B5E790: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5E790_game_task.
 *
 * func_09B5E790_game_task: step machine on the byte at 0x1D5. Step 0 clears
 * 0x280 and calls func_09AC5228_game_task; step 1 turns the angle at 0x1F4
 * towards the target at 0x5D0 (at most 0x40 per call), moves the position at
 * 0x200 by a vector of length 80 rotated by that angle and counts the float at
 * 0x76C down by 80, calling virtual slot 0x88 when it runs out; step 2 waits
 * for the flag at 0x6DB. VObj is a placeholder class; names are hypotheses
 * read from the code.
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

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern void func_09B5E9C0_game_task(Mtx *);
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

void func_09B5E790_game_task(Unk09AC46B0 *o) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fa;
    u16 d;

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
        func_09AC5228_game_task((UnkObj_A *)o, 0x18, 0, 0);
        break;
    case 1:
        if (o->unk637 != 0) {
            d = (u16)(func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&o->unk5D0) -
                      o->unk1F4);
            if (d < 0x8001) {
                if (d < 0x40) {
                    o->unk1F4 += d;
                } else {
                    o->unk1F4 += 0x40;
                }
            } else if (d > 0xFFC0) {
                o->unk1F4 += d;
            } else {
                o->unk1F4 -= 0x40;
            }
        }
        ang.x = 0;
        in.z = 80.0f;
        ang.y = o->unk1F4;
        in.x = 0.0f;
        in.y = 0.0f;
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B5E9C0_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_xform(&m, &in, &out);
        o->unk200 += out.x;
        o->unk208 += out.z;
        if ((o->unk76C -= in.z) <= 0.0f) {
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
