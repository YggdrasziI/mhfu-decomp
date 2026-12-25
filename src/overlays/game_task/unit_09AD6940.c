/* unit_09AD6940: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD6940_game_task.
 */
#include "unk_monsters.h"

/* func_09AD6940_game_task: transforms the position at a1 + 0x200 into the
 * local space of matrix number idx of the table at D_09C121B0_game_task + 0x210
 * (inverse transform in VFPU asm blocks). Names are hypotheses.
 */

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline void mtx_inverse(Mtx *dst, Mtx *src) {
    asm {
        lv.q C100, 0x0(src)
        lv.q C110, 0x10(src)
        lv.q C120, 0x20(src)
        lv.q C130, 0x30(src)
        vmidt.q E000
        vmidt.q E200
        vdot.t S300, C100, C100
        vsqrt.s S300, S300
        vdot.t S301, C110, C110
        vsqrt.s S301, S301
        vdot.t S302, C120, C120
        vsqrt.s S302, S302
        vdiv.t C200, R100, C300
        vdiv.t C210, R101, C300
        vdiv.t C220, R102, C300
        vneg.t C310, C130
        vmul.t C320, R200, C310
        vfad.t S230, C320
        vmul.t C320, R201, C310
        vfad.t S231, C320
        vmul.t C320, R202, C310
        vfad.t S232, C320
        vdiv.t C000, C200, C300
        vdiv.t C010, C210, C300
        vdiv.t C020, C220, C300
        vdiv.t C030, C230, C300
        sv.q C000, 0x0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

void func_09AD6940_game_task(char *self, char *obj, s16 idx, Vec *out) {
    Mtx *m;
    Mtx inv;
    Vec d;
    Vec t;

    m = (Mtx *)((char *)D_09C121B0_game_task + idx * 0x40 + 0x210);
    mtx_inverse(&inv, m);
    t.x = m->r[3].x;
    t.y = m->r[3].y;
    t.z = m->r[3].z;
    d.x = ((Vec *)(obj + 0x200))->x - t.x;
    d.y = ((Vec *)(obj + 0x200))->y - t.y;
    d.z = ((Vec *)(obj + 0x200))->z - t.z;
    vec_xform(&d, &inv, out);
}
