/* unit_09AE1B70: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1B70_game_task, with its jump
 * table jtbl_09C0D300_game_task in .data.
 */
#include "unk_player.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
extern void * func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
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

static inline f32 a2r(u16 a) {
    return 9.58738e-5f * (f32)(s32)a;
}

static inline void ang_to_vec(Vec *dst, IVec *src) {
    dst->x = a2r(src->x);
    dst->y = a2r(src->y);
    dst->z = a2r(src->z);
    dst->w = 0.0f;
}

extern "C" void func_09AE1B70_game_task(Unk09AC46B0 *s, s32 mode) {
    f32 d;
    Vec in;
    Vec out;
    IVec ia;
    Mtx m;
    Vec fa;
    s32 v;
    s32 diff;
    s32 a;
    s32 step;
    UnkObj_A *p;

    switch (s->unk1D5) {
    case 0:
        s->unk1D5 += 1;
        s->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)s, 0xF, 0xA, 0);
        switch (mode) {
        case 0:
            func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)s, 3);
            break;
        case 1:
            func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)s, 8);
            break;
        case 2:
            func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)s, 9);
            break;
        case 3:
            func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)s, 10);
            break;
        case 4:
            func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)s, 14);
            break;
        case 5:
            func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)s, 15);
            break;
        }
        ia.x = 0;
        ia.y = func_09AC8AF0_game_task((UnkObj_A *)s, (Vec *)&s->unk200, (Vec *)&s->unk5D0);
        ia.z = 0;
        ia.w = 0;
        ang_to_vec(&fa, &ia);
        mtx_identity(&m);
        mtx_euler(&m, fa.x, fa.y, fa.z);
        in.z = 100.0f;
        in.x = 0.0f;
        in.y = 0.0f;
        vec_xform(&in, &m, &out);
        s->unk5D0 += out.x;
        s->unk5D8 += out.z;
        *(s32 *)&s->unk464 = func_09AC8AF0_game_task((UnkObj_A *)s, (Vec *)&s->unk200, (Vec *)&s->unk5D0);
        break;
    case 1:
        dist3((Vec *)&s->unk5D0, (Vec *)&s->unk200, &d);
        if (d < 100.0f ||
            --s->unk414 <= 0) {
            s->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)s, 0x10, 0xA, 0);
            break;
        }
        v = *(u16 *)&s->unk464;
        *(s32 *)&s->unk464 = v;
        diff = (u16)(v - s->unk1F4);
        step = 0x200;
        if (diff >= 0x8000) {
            a = (u16)-diff;
        } else {
            a = diff;
        }
        if (a < 0x200) {
            step = a;
        }
        if (diff >= 0x8000) {
            s->unk1F4 -= step;
        } else {
            s->unk1F4 += step;
        }
        if (s->unk414 <= 15) {
            break;
        }
        if (s->unk542 == 0xFF) {
            s->unk414 = 0xF;
            break;
        }
        p = func_088DCEBC(D_09A4F0C4, s->unk542);
        if (p == 0 || s->unk29A != p->unk29A) {
            s->unk414 = 0xF;
        }
        break;
    case 2:
        if (!((bool)(s->unkBC & 1) != 0)) {
            func_09AE0AD0_game_task((Unk09AC46B0 *)(UnkObj_A *)s);
        }
        break;
    }
}
