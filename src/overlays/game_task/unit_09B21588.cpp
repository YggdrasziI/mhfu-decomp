/* unit_09B21588: 0x09B21588-0x09B27728, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): func_09B21588_game_task to func_09B265C8_game_task,
 * in address order. One unit because the identity-matrix writer
 * func_09B217D8_game_task must be static and defined before its callers in
 * the same file (func_09B22680_game_task and func_09B23240_game_task keep
 * $a0 live across the call only then); func_09B21588_game_task, before it,
 * calls it through a forward static declaration with unchanged code; its
 * last caller is func_09B265C8_game_task, which ends at 0x09B27728.
 * Jump tables owned by the unit: jtbl_09C0E660_game_task
 * (func_09B21EF8_game_task, 15 words), jtbl_09C0E6A0_game_task
 * (func_09B24178_game_task, 40 words), jtbl_09C0E740_game_task
 * (func_09B25118_game_task, 17 words), jtbl_09C0E788_game_task
 * (func_09B259F0_game_task, 7 words), jtbl_09C0E7A8_game_task
 * (func_09B25CC8_game_task, 13 words), jtbl_09C0E7E0_game_task
 * (func_09B26510_game_task, 8 words), jtbl_09C0E800_game_task (13 words),
 * jtbl_09C0E838_game_task (30 words) and jtbl_09C0E8B0_game_task (8 words)
 * (all three func_09B265C8_game_task); the zero words between them are
 * the padding of the tables' 8-byte alignment. Only the functions that need it are optimized for speed
 * (`#pragma optimize_for_size off` ... `reset`) or built without exception
 * tables (`#pragma exceptions off` ... `reset`).
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_mtx.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern f32 D_09BE6C50_game_task[];
extern f32 D_09BE6C60_game_task[];
extern f32 D_09BE6C64_game_task[];
extern char D_09BE6CB0_game_task[];
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08864348(f32, void *, s32);
extern u8 func_08864408(f32, void *, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_0886A3AC(Unk08A62C7C *, UnkObj_A *);
extern s32 func_0886A58C(Unk08A62C7C *, UnkObj_A *);
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_0886AD0C(Unk08A62C7C *, UnkObj_A *);
extern void func_0886AD58(Unk08A62C7C *, UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8690_game_task(UnkObj_A *, u16, u16, u8);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8DE0_game_task(UnkObj_A *, void *);
extern void func_09AC8EE0_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AC92B0_game_task(UnkObj_A *, u8, s16);
extern s32 func_09AC93D8_game_task(UnkObj_A *);
extern s32 func_09AC9558_game_task(UnkObj_A *);
extern void func_09AC9608_game_task(UnkObj_A *);
extern void func_09ACC3A0_game_task(UnkObj_A *);
extern void func_09ACC480_game_task(UnkObj_A *);
extern void func_09ACC558_game_task(UnkObj_A *);
extern void func_09ACC640_game_task(UnkObj_A *);
extern void func_09ACC728_game_task(UnkObj_A *);
extern void func_09ACC7B8_game_task(UnkObj_A *);
extern void func_09ACC8A0_game_task(UnkObj_A *);
extern void func_09ACC930_game_task(UnkObj_A *);
extern void func_09ACD3F0_game_task(UnkObj_A *, s32);
extern void func_09ACD460_game_task(UnkObj_A *, Vec *);
extern void func_09ACF5C8_game_task(UnkObj_A *);
extern void func_09ACF688_game_task(UnkObj_A *);
extern void func_09AD0918_game_task(UnkObj_A *);
extern void func_09AD0FA8_game_task(UnkObj_A *);
extern void func_09AD10A0_game_task(UnkObj_A *, Vec *);
extern void func_09AD3B10_game_task(void *, s32);
extern void func_09AD7A08_game_task(UnkObj_A *, void *, s32);
extern void func_09AD7F48_game_task(UnkObj_A *, s32);
extern void func_09AD8638_game_task(UnkObj_A *);
extern void func_09AD86F8_game_task(UnkObj_A *);
extern void func_09AD8708_game_task(UnkObj_A *, s32);
extern void func_09AD8768_game_task(void *);
extern void func_09AD8778_game_task(UnkObj_A *, u8);
extern void func_09AD8780_game_task(UnkObj_A *, s32);
extern void func_09AD9860_game_task(UnkObj_A *, f32, f32, u16);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09ADA340_game_task(UnkObj_A *);
extern void func_09B1FCE0_game_task(void *);
extern void func_09B21188_game_task(UnkObj_A *);
extern void func_09B213D8_game_task(UnkObj_A *);
extern void func_09B21478_game_task(UnkObj_A *);
extern void func_09B27728_game_task(UnkObj_A *);
extern void func_09B277C0_game_task(UnkObj_A *);
extern void func_09B27810_game_task(UnkObj_A *);
extern void func_09B27860_game_task(void *, s16, u8, f32);
extern void func_09B28E60_game_task(u8 *, s32, s32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, u16, u16);
extern void func_09B65300_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B658B8_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09B65B58_game_task(Unk09C18FD0 *, void *, s32, s32, s32, s32, s32);
extern void func_09C97120(UnkObj_A *, s32, s32, f32, f32, s32);
extern void func_09C9BAF8(UnkObj_A *, s32, f32, u8);

static void func_09B217D8_game_task(Mtx *dst);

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

static inline f32 xz_dist(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    f32 d;
    vec_copy(p, &a);
    vec_copy(q, &b);
    a.y = 0.0f;
    b.y = 0.0f;
    dist3(&b, &a, &d);
    return d;
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline bool is_idle(Unk089BCB48 *o) {
    return !(bool)(o->unk6DB != 0);
}

static inline void set_motion(Unk089BCB48 *o) {
    if (o->unk1E8 == 0x42 || o->unk1E8 == 0x49) {
        o->vfunc_88(3, 9, 1);
    } else {
        o->vfunc_88(3, 8, 1);
    }
}

static inline u8 busy(u8 *o) {
    return (*(u16 *)(o + 0xBC) & 1) != 0;
}

static inline s32 in_frames(char *p, f32 lo, f32 hi) {
    s32 r;
    if (func_08864408(lo, p + 0x80, 0) != 0 && func_08864408(hi, p + 0x80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

/* Helpers of func_09B265C8_game_task, kept as in its single source: their
 * nesting depth decides its frame slots (copy_to and dist_to are its forms
 * of vec_copy and vec_dist). */
static inline void copy_to(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 dist_to(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    copy_to(&ta, a);
    copy_to(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return dist_to(&ta, &tb);
}

static inline void vec3_sub(Vec3 *a, Vec3 *b, Vec3 *d) {
    asm {
        lv.s S000, 0(b)
        lv.s S001, 4(b)
        lv.s S002, 8(b)
        lv.s S010, 0(a)
        lv.s S011, 4(a)
        lv.s S012, 8(a)
        vsub.t C000, C000, C010
        sv.s S000, 0(d)
        sv.s S001, 4(d)
        sv.s S002, 8(d)
    }
}

static inline void vec3_normalize(Vec3 *v) {
    asm {
        lv.s S000, 0(v)
        lv.s S001, 4(v)
        lv.s S002, 8(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.s S000, 0(v)
        sv.s S001, 4(v)
        sv.s S002, 8(v)
    }
}

static inline void vec3_scale_in(Vec3 *v, f32 s, Vec3 *r) {
    f32 *ps = &s;
    asm {
        lv.s S000, 0(v)
        lv.s S001, 4(v)
        lv.s S002, 8(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.s S000, 0(r)
        sv.s S001, 4(r)
        sv.s S002, 8(r)
    }
}

static inline void vec3_scale(Vec3 *v, f32 s, Vec3 *r) {
    vec3_scale_in(v, s, r);
}

static inline bool is_off(Unk089BCB48 *o) {
    return !(o->unk6DB != 0);
}

#define IS_KIND(o) ((o)->unk1E8 == 0x42 || (o)->unk1E8 == 0x49)

static inline void mtx_rot_in(Mtx *m, IVec *ang) {
    Vec fa;

    func_09AB9F78_game_task(&fa, ang);
    func_09B217D8_game_task(m);
    func_09AB9EB0_game_task(m, m, fa.y);
    func_09AB9E00_game_task(m, m, fa.x);
    func_09AB9D50_game_task(m, m, fa.z);
}

static inline void mtx_rot(Mtx *m, IVec *ang) {
    mtx_rot_in(m, ang);
}

/* func_09B21588_game_task (game_task.ovl, ULES01213)
 *
 * Sets a group of state fields of an object, then steps a small state
 * machine on the byte at 0x1D5: state 0 starts animation 0x23, state 1 turns
 * the yaw toward the point at 0x5D0 by at most 0x40, moves the object along
 * the rotated vector (0, 0, 80) and counts down the float at 0x76C. Names and
 * structures are hypotheses read from the code.
 */
#pragma optimize_for_size off

void func_09B21588_game_task(u8 *o, s32 arg1) {
    Vec in;
    Vec out;
    IVec ia;
    Mtx m;
    Vec fa;
    s32 d;

    o[0x613] = 1;
    *(s16 *)(o + 0x2BA) = 2;
    o[0x4C0] = 2;
    o[0x523] = 1;
    o[0x575] = 2;
    o[0x276] = 2;
    if (arg1 == 1) {
        *(s32 *)(o + 0x410) &= ~1;
        *(s16 *)(o + 0x35E) = 5;
        o[0x4B4] = 5;
    }
    switch (o[0x1D5]) {
    case 0:
        o[0x1D5]++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x23, 0, 0);
        break;
    case 1:
        if (o[0x637] != 0) {
            d = (u16)(func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) -
                      *(s32 *)(o + 0x1F4));
            if (d < 0x8001) {
                if (d < 0x40) {
                    *(s32 *)(o + 0x1F4) += d;
                } else {
                    *(s32 *)(o + 0x1F4) += 0x40;
                }
            } else if (d > 0xFFC0) {
                *(s32 *)(o + 0x1F4) += d;
            } else {
                *(s32 *)(o + 0x1F4) -= 0x40;
            }
        }
        if ((D_089CC438->unk1C & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, (UnkObj_A *)o);
            func_09B28E60_game_task(o, 0x45, 0xE);
        }
        ia.x = 0;
        in.z = 80.0f;
        ia.y = *(s32 *)(o + 0x1F4);
        in.x = 0.0f;
        in.y = 0.0f;
        ia.z = 0;
        func_09AB9F78_game_task(&fa, &ia);
        func_09B217D8_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_xform(&m, &in, &out);
        *(f32 *)(o + 0x200) += out.x;
        *(f32 *)(o + 0x208) += out.z;
        *(f32 *)(o + 0x76C) -= in.z;
        if (*(f32 *)(o + 0x76C) <= 0.0f) {
            o[0x1D5]++;
            func_09B277C0_game_task((UnkObj_A *)o);
        }
        break;
    case 2:
        func_09B277C0_game_task((UnkObj_A *)o);
        break;
    }
}

#pragma optimize_for_size reset

/* func_09B217D8_game_task (game_task.ovl, ULES01213)
 *
 * Stores a 4x4 identity matrix at `dst` (VFPU asm block).
 */
static void func_09B217D8_game_task(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

/* func_09B217F0_game_task (game_task.ovl, ULES01213)
 *
 * Sets several state fields of an object, then runs a two-step sequence
 * on the byte at 0x1D5: step 0 calls func_09AC5228_game_task(o, 0x23, 0, 0)
 * and arms a 90-frame timer, step 1 counts the timer down and calls
 * func_09B277C0_game_task when it runs out. Names are hypotheses.
 */
void func_09B217F0_game_task(char *o) {
    Unk089BCB48_790 *t;

    *(u8 *)(o + 0x575) = 2;
    *(u8 *)(o + 0x276) = 2;
    *(u8 *)(o + 0x613) = 1;
    *(s16 *)(o + 0x2BA) = 2;
    *(u8 *)(o + 0x4C0) = 2;
    t = &((Unk089BCB48 *)o)->unk790;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x23, 0, 0);
        t->unk4 = 90;
        break;
    case 1:
        if (--t->unk4 <= 0) {
            func_09B277C0_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B21888_game_task (game_task.ovl, ULES01213) */
void func_09B21888_game_task(char *p) {
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 10, 0, 0);
        U8(p, 0x280) = 0;
        break;
    case 1:
        if (func_08864408(114.0f, p + 0x80, 0) != 0) {
            U8(p, 0x1D5)++;
            U8(p, 0x280) = 2;
            F32(p, 0x204) += 200.0f;
            func_08865E40((UnkObj_A *)p);
            F32(p, 0x244) = 100.0f;
            F32(p, 0x254) = -5.0f;
        }
        break;
    case 2:
        func_09AC8DE0_game_task((UnkObj_A *)p, p + 0x1F0);
        if (F32(p, 0x244) < 50.0f) {
            F32(p, 0x244) = 50.0f;
            F32(p, 0x254) = 0.0f;
        }
        if (F32(p, 0x204) > F32(p, 0x2A0) - 760.0f) {
            U8(p, 0x1D5)++;
            F32(p, 0x204) = F32(p, 0x2A0);
            func_09AC5228_game_task((UnkObj_A *)p, 0x3A, 0, 0);
            U8(p, 0x529) = 5;
        }
        break;
    case 3:
        U8(p, 0x529) = 5;
        if ((s32)((U16(p, 0xBC) & 1) != 0) == 0) {
            U8(p, 0x1D5)++;
            func_09B27810_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B21A08_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

void func_09B21A08_game_task(char *self) {
    *(u8 *)(self + 0x529) = 5;
    *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2A0);
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u8 *)(self + 0x280) = 2;
        if (*(u16 *)(self + 0x324) != 0x3F1) {
            func_09AC5228_game_task((UnkObj_A *)self, 9, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09B27810_game_task((UnkObj_A *)self);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* func_09B21AA0_game_task (game_task.ovl, ULES01213) */
void func_09B21AA0_game_task(char *p) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x3B, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(f32 *)(p + 0x244) = -50.0f;
        *(f32 *)(p + 0x254) = -5.0f;
        *(u8 *)(p + 0x529) = 5;
        break;
    case 1:
        *(u8 *)(p + 0x529) = 5;
        if (func_08864408(108.0f, p + 0x80, 0) != 0) {
            (*(u8 *)(p + 0x1D5))++;
            *(f32 *)(p + 0x204) -= 400.0f;
            *(u8 *)(p + 0x529) = 0;
            func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x21);
        }
        break;
    case 2:
        func_09AC8DE0_game_task((UnkObj_A *)p, (s32 *)(p + 0x1F0));
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B21C18_game_task (game_task.ovl, ULES01213) */
void func_09B21C18_game_task(char *o) {
    *(u8 *)(o + 0x529) = 5;
    *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2A0);
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 2;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AD9DD0_game_task((UnkObj_A *)o, D_09BE6CB0_game_task);
        break;
    case 1:
        if ((u8)((func_08864408(8.0f, o + 0x80, 0) != 0) ^ 1)) {
            break;
        }
        *(u8 *)(o + 0x1D5) += 1;
    case 2:
        if ((u8)func_09AD9DE0_game_task((UnkObj_A *)o, D_09BE6CB0_game_task) == 1) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865A9C((UnkObj_A *)o, 0x20000);
            func_09B27810_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B21D10_game_task (game_task.ovl, ULES01213) */
void func_09B21D10_game_task(char *arg0, s32 arg1) {
    *(u8 *)(arg0 + 0x529) = 5;
    *(float *)(arg0 + 0x204) = *(float *)(arg0 + 0x2A0);
    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        *(u8 *)(arg0 + 0x1D5) += 1;
        *(u8 *)(arg0 + 0x280) = 2;
        *(s32 *)(arg0 + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)arg0, 0xC, 0, 0);
        if (arg1 == 1) {
            *(float *)(arg0 + 0x4B0) = 50.0f;
        }
        if (*(s16 *)(arg0 + 0x4AE) == 0 && *(u8 *)(arg0 + 0x592) < 2) {
            func_09B65B58_game_task(D_09C18FD0_game_task, arg0, 10, 0, 0, 0x8000, 100);
        }
        break;
    case 1:
        if (func_09AD9A10_game_task((UnkObj_A *)arg0, 0x40, 0) == 1) {
            *(u8 *)(arg0 + 0x1D5) += 1;
            func_09B27810_game_task((UnkObj_A *)arg0);
        }
        break;
    }
}

/* func_09B21E20_game_task (game_task.ovl, ULES01213) */
void func_09B21E20_game_task(char *p, s32 a1) {
    u8 st;
    u8 c;

    p[0x613] = 1;
    *(s16 *)(p + 0x2BA) = 2;
    p[0x4C0] = 2;
    p[0x523] = 1;
    p[0x575] = 2;
    p[0x276] = 2;
    *(s16 *)(p + 0x35E) = 2;
    st = p[0x1D5];
    switch (st) {
    case 0:
        p[0x1D5] = st + 1;
        p[0x280] = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x32, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        c = p[0x1E8];
        if (c == 0x43 || c == 0x57) {
            func_09AD7A08_game_task((UnkObj_A *)p, p + 0x200, 0);
        }
        *(s16 *)(p + 0x35E) = 0;
        func_09B277C0_game_task((UnkObj_A *)p);
        break;
    }
}

/* func_09B21EF8_game_task (game_task.ovl, ULES01213) */
void func_09B21EF8_game_task(char *p)
{
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B213D8_game_task((UnkObj_A *)p);
        break;
    case 1:
        func_09B21478_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09B21588_game_task((u8 *)p, 0);
        break;
    case 3:
        func_09B217F0_game_task(p);
        break;
    case 4:
        func_09B21888_game_task(p);
        break;
    case 5:
        func_09B21A08_game_task(p);
        break;
    case 6:
        func_09B21AA0_game_task(p);
        break;
    case 7:
        func_09B21C18_game_task(p);
        break;
    case 8:
        func_09B21D10_game_task(p, 0);
        break;
    case 9:
        func_09B21E20_game_task(p, 0);
        break;
    case 10:
        func_09B21588_game_task((u8 *)p, 1);
        break;
    case 11:
        func_09B21D10_game_task(p, 1);
        break;
    case 12:
        func_09B21E20_game_task(p, 0);
        break;
    case 13:
        func_09B21E20_game_task(p, 1);
        break;
    case 14:
        func_09B21E20_game_task(p, 2);
        break;
    }
}

/* func_09B22020_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

void func_09B22020_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x2A, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = s + 1;
            func_09B27728_game_task((UnkObj_A *)o);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* func_09B22090_game_task (game_task.ovl, ULES01213) */
void func_09B22090_game_task(char *obj, s32 a1, s32 a2) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)obj, 0x2C, 0, 0);
        *(u8 *)(obj + 0x769) = 50;
        switch ((u8)a1) {
        case 0:
            *(s32 *)(obj + 0x414) = 1;
            break;
        case 1:
            *(s32 *)(obj + 0x414) = 5;
            break;
        case 2:
            *(s32 *)(obj + 0x414) = 20;
            break;
        }
        break;
    case 1:
        if (func_08864408(56.0f, obj + 0x80, 0) != 0) {
            if (--*(s32 *)(obj + 0x414) <= 0) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_09AC5228_game_task((UnkObj_A *)obj, 0x2B, 0, 0);
                switch ((u8)a2) {
                case 0:
                    *(s32 *)(obj + 0x414) = 1;
                    break;
                case 1:
                    *(s32 *)(obj + 0x414) = 20;
                    break;
                }
            }
        }
        break;
    case 2:
        if (func_08864408(106.0f, obj + 0x80, 0) != 0) {
            if (--*(s32 *)(obj + 0x414) <= 0) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_09AC5228_game_task((UnkObj_A *)obj, 0x50, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_09B27728_game_task((UnkObj_A *)obj);
        }
        break;
    }
}

/* func_09B22240_game_task (game_task.ovl, ULES01213) */
void func_09B22240_game_task(char *p, s32 a1)
{
    u8 k = *(u8 *)(p + 0x1E8);

    if (k != 0x49 && k != 0x56 && k != 0x30) {
        func_09B27728_game_task((UnkObj_A *)p);
        return;
    }
    *(u8 *)(p + 0x523) = 1;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x27, 0, 0);
        break;
    case 1:
        if (func_08864408(82.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            k = *(u8 *)(p + 0x1E8);
            if (k == 0x30 || k == 0x56) {
                if (a1 == 0) {
                    func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 4, 0, 0x38E, 0);
                } else {
                    func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x11, 0, 0x38E, 0);
                }
            } else {
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x1F, 0x16, 0, 0xF8E5, 0);
            }
        }
        break;
    case 2:
        if (func_08864408(86.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            k = *(u8 *)(p + 0x1E8);
            if (k == 0x30 || k == 0x56) {
                func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0xC);
            } else {
                func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x20);
            }
        }
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = 4;
            func_09AC5228_game_task((UnkObj_A *)p, 0x26, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            *(u8 *)(p + 0x523) = 0;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B22498_game_task (game_task.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): for kinds 0x30/0x56 only, sets
 * +0x634 and +0x481, then steps the +0x1D5 phase (timer at +0x414) and
 * calls virtual slot 0x88. VObj is a placeholder type; field names are
 * their offsets. The virtual calls pass 1 as a third argument: the
 * original leaves the switch constant 1 in $a3 (batch 59 lever).
 */
void func_09B22498_game_task(Unk089BCB48 *p, s32 a1) {
    if (p->unk1E8 != 0x30 && p->unk1E8 != 0x56) {
        func_09B27728_game_task((UnkObj_A *)p);
        return;
    }
    p->unk634 = 10;
    if (p->unk57C[5].unk6 >= 2 && p->unk57C[6].unk6 >= 2) {
        p->unk481 = 2;
    } else {
        p->unk481 = 1;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)p, 0x28, 0, 0);
        if (a1 == 0) {
            p->unk414 = 0x168;
        } else {
            p->unk414 = 0xB4;
        }
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->vfunc_88(3, 5, 1);
        }
        break;
    case 2:
        if ((p->unk6DB != 0) == 1) {
            p->vfunc_88(3, 5, 1);
        }
        break;
    }
}

/* func_09B225E8_game_task (game_task.ovl, ULES01213) */
void func_09B225E8_game_task(char *o) {
    if (*(u8 *)(o + 0x1E8) != 0x30 && *(u8 *)(o + 0x1E8) != 0x56) {
        func_09B27728_game_task((UnkObj_A *)o);
        return;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x29, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B27728_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B22680_game_task (game_task.ovl, ULES01213): step machine on the
 * byte at 0x1D5. Step 0 starts animation 0x39; step 1 waits for bit 0 of
 * 0xBC to clear, then for kinds 0x57/0x43/0x56/0x30 moves the position at
 * 0x200 by a vector rotated by the angle at 0x1F4; step 2 waits for the flag
 * at 0x6DB. Every finished step calls virtual slot 0x88. VObj is a
 * placeholder class.
 */
#pragma optimize_for_size off

void func_09B22680_game_task(Unk089BCB48 *o) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fa;
    u8 k;

    o->unk2BA = 2;
    o->unk4C0 = 2;
    o->unk523 = 1;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x39, 0, 0);
        break;
    case 1:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        o->unk613 = 1;
        o->unk523 = 0;
        k = o->unk1E8;
        switch (k) {
        case 0x30:
        case 0x56:
        case 0x43:
        case 0x57:
            in.z = 300.0f + ((f32)(o->unk322 % 500) - 300.0f);
            ang.x = 0;
            in.x = 0;
            in.y = 0;
            ang.y = o->unk1F4;
            ang.z = 0;
            func_09AB9F78_game_task(&fa, &ang);
            func_09B217D8_game_task(&m);
            func_09AB9EB0_game_task(&m, &m, fa.y);
            func_09AB9E00_game_task(&m, &m, fa.x);
            func_09AB9D50_game_task(&m, &m, fa.z);
            vec_xform(&m, &in, &out);
            o->unk200.x += out.x;
            o->unk200.z += out.z;
            o->vfunc_88(3, 0x11, 1);
            break;
        default:
            o->vfunc_88(3, 0x11, 1);
            break;
        }
        break;
    case 2:
        if ((bool)(o->unk6DB != 0) == 1) {
            o->unk613 = 1;
            o->unk523 = 0;
            o->vfunc_88(3, 0x11, 1);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* func_09B22880_game_task (game_task.ovl, ULES01213): step machine on the
 * byte at 0x1D5. Step 0 starts animation 0x30 and, except for kinds
 * 0x43/0x57, calls func_09B65300_game_task; step 1 waits (bit 0 of 0xBC
 * clear, or func_08864408 at frame 46 for the other kinds when `a1` is 0)
 * then calls virtual slot 0x88 (a1 == 0) or func_09B277C0_game_task; step 2
 * waits for the flag at 0x6DB. Meaning is a hypothesis.
 */
void func_09B22880_game_task(Unk089BCB48 *o, s32 a1) {
    u8 k;
    u8 st;

    o->unk2BA = 2;
    o->unk4C0 = 2;
    o->unk523 = 1;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x30, 0, 0);
        k = o->unk1E8;
        if (k != 0x43 && k != 0x57) {
            func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 10);
        }
        o->unk575 = 2;
        o->unk276 = 2;
        o->unk613 = 0;
        break;
    case 1:
        k = o->unk1E8;
        if (k == 0x43 || k == 0x57) {
            if (a1 == 0) {
                if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
                    o->unk1D5++;
                    o->vfunc_88(3, 9, 1);
                }
            } else {
                if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
                    o->unk1D5++;
                    func_09B277C0_game_task((UnkObj_A *)o);
                }
            }
        } else {
            if (a1 == 0) {
                if (func_08864408(46.0f, (char *)o + 0x80, 0) != 0) {
                    o->unk1D5++;
                    o->vfunc_88(3, 9, 1);
                }
            } else {
                if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
                    o->unk1D5 = st + 1;
                    func_09B277C0_game_task((UnkObj_A *)o);
                }
            }
        }
        break;
    case 2:
        if ((bool)(o->unk6DB != 0) == 1) {
            o->vfunc_88(3, 9, 1);
        }
        break;
    }
}

/* func_09B22A60_game_task (game_task.ovl, ULES01213) */
void func_09B22A60_game_task(Unk089BCB48 *o) {
    o->unk2BA = 2;
    o->unk4C0 = 2;
    o->unk523 = 1;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        if (o->unk1E8 == 0x42 || o->unk1E8 == 0x49) {
            func_09AC8EE0_game_task((UnkObj_A *)o, 0x22, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)o, 0x22, 0, 0);
        }
        o->unk613 = 0;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk613 = 0;
            o->unk2BA = 0;
            o->unk4C0 = 0;
            o->unk523 = 0;
            func_09B27728_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B22B30_game_task (game_task.ovl, ULES01213)
 *
 * State machine on the byte at 0x1D5 for objects of kind 0x30 or 0x56
 * (others end at once). Names are hypotheses read from the code.
 */
void func_09B22B30_game_task(char *p, s32 mode, s32 flag) {
    if (U8(p, 0x1E8) != 0x30 && U8(p, 0x1E8) != 0x56) {
        func_09B27728_game_task((UnkObj_A *)p);
        return;
    }
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5)++;
        U8(p, 0x1D6) = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 10, 0, 0);
        if (flag == 0) {
            func_08865E40((UnkObj_A *)p);
        }
        U8(p, 0x280) = 0;
        break;
    case 1:
        if (func_08864408(76.0f, p + 0x80, 0) != 0) {
            U8(p, 0x1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x11, 0, 0);
            if (flag == 0) {
                F32(p, 0x254) = -10.0f;
            } else {
                F32(p, 0x254) = -8.0f;
            }
            switch (mode) {
            case 0:
                F32(p, 0x244) = 120.0f;
                break;
            case 1:
                F32(p, 0x244) = 140.0f;
                break;
            case 2:
                F32(p, 0x244) = 160.0f;
                break;
            }
        }
        break;
    case 2:
        if (func_08864408(22.0f, p + 0x80, 0) == 0) {
            break;
        }
        U8(p, 0x280) = 2;
        F32(p, 0x204) += 500.0f * F32(p, 0x220);
        U8(p, 0x1D5)++;
        /* fallthrough */
    case 3:
        if (flag == 0) {
            func_09AC8DE0_game_task((UnkObj_A *)p, p + 0x1F0);
        } else {
            F32(p, 0x200) += F32(p, 0x240);
            F32(p, 0x204) += F32(p, 0x244);
            F32(p, 0x208) += F32(p, 0x248);
            F32(p, 0x240) += F32(p, 0x250);
            F32(p, 0x244) += F32(p, 0x254);
            F32(p, 0x248) += F32(p, 0x258);
        }
        if (200.0f + F32(p, 0x2CC) > F32(p, 0x204)) {
            U8(p, 0x1D5)++;
            F32(p, 0x204) = F32(p, 0x2CC);
            U8(p, 0x280) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
            if (U8(p, 0x1D6) == 0) {
                U8(p, 0x1D6)++;
                if (flag == 0) {
                    func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0xB);
                } else {
                    func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x22);
                }
            }
        } else if (func_08864348(154.0f, p + 0x80, 0) != 0) {
            if (U8(p, 0x1D6) == 0) {
                U8(p, 0x1D6)++;
                if (flag == 0) {
                    func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0xB);
                } else {
                    func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x22);
                }
            }
        }
        break;
    case 4:
        if (!((bool)(U16(p, 0xBC) & 1) != 0)) {
            U8(p, 0x1D5)++;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B22E90_game_task (game_task.ovl, ULES01213) */
void func_09B22E90_game_task(char *p, s32 a1) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        if (a1 == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x17, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B22F20_game_task (game_task.ovl, ULES01213) */
void func_09B22F20_game_task(char *p, s32 a1) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        if (a1 == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x13, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x19, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B22FB0_game_task (game_task.ovl, ULES01213): step machine on the
 * byte at 0x1D5. Step 0 starts animation 0x23; step 1 counts the word at
 * 0x414 down, then waits for the flag at 0x6DB, and meanwhile calls virtual
 * slot 0x88 when one of the four objects of func_088DCEBC with the same
 * 0x29A is closer than 200; step 2 waits for the flag at 0x6DB. Meaning is a
 * hypothesis.
 */
void func_09B22FB0_game_task(Unk089BCB48 *o) {
    s16 i;
    Unk089BCB48 *p;
    u8 st;

    o->unk613 = 1;
    o->unk2BA = 2;
    o->unk4B4 = 5;
    o->unk35E = 2;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk575 = 2;
        o->unk276 = 2;
        func_09AC5228_game_task((UnkObj_A *)o, 0x23, 0, 0);
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            if ((bool)(o->unk6DB != 0) == 1) {
                set_motion(o);
            }
        } else {
            if (!is_idle(o) == 1) {
                i = 0;
                do {
                    p = (Unk089BCB48 *)func_088DCEBC(D_09A4F0C4, i);
                    if (p != 0 && p->unk29A == o->unk29A &&
                        (bool)(p->unk4 & 4) != 1 &&
                        vec_dist(&o->unk200, &p->unk200) < 200.0f) {
                        set_motion(o);
                    }
                    i++;
                } while (i < 4);
            }
        }
        break;
    case 2:
        if ((bool)(o->unk6DB != 0) == 1) {
            set_motion(o);
        }
        break;
    }
}

/* func_09B23240_game_task (game_task.ovl, ULES01213)
 *
 * Step machine on the byte at 0x1D5 (meaning is a hypothesis): saves the
 * position, then moves it in up to five hops read from a float table
 * indexed by `a1` and the hop counter at 0x1D6, each hop spread over four
 * frames, with a ten-frame pause between hops.
 */
void func_09B23240_game_task(Unk089BCB48 *o, s32 a1) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fa;
    Unk089BCB48_790 *t;
    u8 k;
    u8 st;
    s32 i;

    o->unk2BA = 2;
    o->unk4C0 = 2;
    o->unk523 = 1;
    t = &((Unk089BCB48 *)o)->unk790;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk1D6 = 0;
        vec_copy(&o->unk200, (Vec *)((char *)t + 0x50));
        func_09AC5228_game_task((UnkObj_A *)o, 0x30, 0, 0);
        o->unk575 = 2;
        o->unk276 = 2;
        break;
    case 1:
        o->unk1D5 = st + 1;
        k = o->unk1E8;
        if (k != 0x43 && k != 0x57) {
            func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 10);
        }
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D6++;
        if (o->unk1D6 >= 5 || a1 == 2) {
            vec_copy((Vec *)((char *)t + 0x50), &o->unk200);
            func_09B277C0_game_task((UnkObj_A *)o);
            break;
        }
        o->unk1D5++;
        o->unk414 = 4;
        vec_copy((Vec *)((char *)t + 0x50), &o->unk200);
        i = a1 * 5 * 2;
        i += o->unk1D6 * 2;
        ang.x = 0;
        ang.y = o->unk1F4;
        in.x = D_09BE6C60_game_task[i];
        in.z = D_09BE6C64_game_task[i];
        in.y = 0;
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B217D8_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_xform(&m, &in, &out);
        o->unk240.x = out.x / (f32)o->unk414;
        o->unk240.z = out.z / (f32)o->unk414;
        o->unk200.x += out.x;
        o->unk200.z += out.z;
        break;
    case 3:
        o->unk200.x += o->unk240.x;
        o->unk200.z += o->unk240.z;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 10;
            func_08812F90(D_089CBBE4, 4, (UnkObj_A *)o);
        }
        break;
    case 4:
        if (--o->unk414 <= 0) {
            o->unk1D5 = 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x30, 0, 0);
            k = o->unk1E8;
            if (k != 0x43 && k != 0x57) {
                func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 10);
            }
            o->unk575 = 2;
            o->unk276 = 2;
        }
        break;
    }
}

/* func_09B23568_game_task (game_task.ovl, ULES01213): for kinds 0x43/0x57
 * only, sets +0x529 and copies the float at 0x2A0 to 0x204, then steps the
 * byte at 0x1D5: step 0 starts animation 0x24 (a1 == 0) or 0x59; step 1
 * spawns entries through func_09C9BAF8 in two frame windows, calls
 * func_09B658B8_game_task at frame 50 and ends when bit 0 of 0xBC clears.
 * Meaning is a hypothesis.
 */
void func_09B23568_game_task(char *o, s32 a1) {
    u8 k = *(u8 *)(o + 0x1E8);

    if (k != 0x43 && k != 0x57) {
        func_09B27728_game_task((UnkObj_A *)o);
        return;
    }
    *(u8 *)(o + 0x529) = 5;
    *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2A0);
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        if (a1 == 0) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x24, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)o, 0x59, 0, 0);
        }
        *(u8 *)(o + 0x280) = 2;
        break;
    case 1:
        if (!func_08864408(16.0f, o + 0x80, 0) || func_08864408(210.0f, o + 0x80, 0)) {
            if ((D_089CC438->unk1C & 7) == 0) {
                func_09C9BAF8((UnkObj_A *)o, 0x22, 1.0f, 0);
            }
        } else {
            if (!func_08864408(40.0f, o + 0x80, 0) || func_08864408(164.0f, o + 0x80, 0)) {
                if (D_089CC438->unk1C % 12 == 0) {
                    func_09C9BAF8((UnkObj_A *)o, 0x22, 1.0f, 1);
                }
            }
        }
        if (func_08864348(50.0f, o + 0x80, 0)) {
            if (*(s16 *)(o + 0x4AE) == 0 && *(u8 *)(o + 0x592) < 2) {
                func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 10, 0, 0, 0x8000);
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B27810_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B23780_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

void func_09B23780_game_task(char *p, s32 a1) {
    u8 m = *(u8 *)(p + 0x1E8);
    u8 s;
    u32 d;
    u32 step;

    if (m != 0x43 && m != 0x57) {
        func_09B27728_game_task((UnkObj_A *)p);
        return;
    }
    s = *(u8 *)(p + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u16 *)(p + 0x76A) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        d = (u16)(*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4));
        if ((s32)(d < 0x8000) == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x28, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x29, 0, 0);
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0) {
            if (func_08864408(96.0f, p + 0x80, 0)) {
                *(u8 *)(p + 0x1D5) += 1;
                if (a1 == 0) {
                    *(s32 *)(p + 0x414) = 1;
                } else {
                    *(s32 *)(p + 0x414) = 0x14;
                }
            } else {
                step = (u32)(744.7273f * *(f32 *)(p + 0x4B0));
                d = (u16)(*(u16 *)(p + 0x76A) - *(u16 *)(p + 0x1F4));
                if (func_08864408(44.0f, p + 0x80, 0) == 0) {
                    if ((u16)(d + step) < step * 2) {
                        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
                    } else if (d < 0x8000) {
                        *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + step);
                    } else {
                        *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - step);
                    }
                }
            }
        }
        break;
    case 2:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (*(u16 *)(p + 0x324) == 0x410) {
                func_09AC5228_game_task((UnkObj_A *)p, 0x51, 0, 0);
            } else {
                func_09AC5228_game_task((UnkObj_A *)p, 0x52, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    case 4:
        func_09B27728_game_task((UnkObj_A *)p);
        break;
    }
}

#pragma optimize_for_size reset

/* func_09B23A30_game_task (game_task.ovl, ULES01213)
 *
 * Only for kinds 0x43/0x57 (else func_09B27728_game_task): step 0 starts
 * animation 0x2F (a1 == 0) or 0x31; step 1 ends with
 * func_09B27728_game_task once bit 0 of 0xBC clears, and between animation
 * frames 46 and 86 turns the angle at 0x1F4 by -/+0x666. Meaning is a
 * hypothesis.
 */
void func_09B23A30_game_task(Unk089BCB48 *o, s32 a1) {
    if (o->unk1E8 != 0x43 && o->unk1E8 != 0x57) {
        func_09B27728_game_task((UnkObj_A *)o);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        *((u8 *)o + 0x280) = 0;
        if (a1 == 0) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x2F, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)o, 0x31, 0, 0);
        }
        break;
    case 1:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09B27728_game_task((UnkObj_A *)o);
        } else {
            s32 in;
            if (func_08864408(46.0f, &o->unk80, 0) != 0 && func_08864408(86.0f, &o->unk80, 0) == 0) {
                in = 1;
            } else {
                in = 0;
            }
            if ((u8)in) {
                if (a1 == 0) {
                    o->unk1F4 -= 0x666;
                } else {
                    o->unk1F4 += 0x666;
                }
            }
        }
        break;
    }
}

/* func_09B23B88_game_task (game_task.ovl, ULES01213)
 *
 * State machine on the byte at 0x1D5, run only while the byte at 0x1E8 is
 * 0x30 or 0x56 (otherwise func_09B27728_game_task). States 1 and 3 step the
 * yaw at 0x1F4 by the angle difference to the point at 0x5D0, offset by
 * 0x8000 and clamped to 0xEA (state 1) or 0x40 / 0x400 (state 3, by the
 * 0x1E8 kind); state 3 adds the z of the
 * vector from func_09ACD460_game_task to the float at 0x76C and moves to
 * state 4 when it reaches zero. Names and structures are hypotheses read from
 * the code.
 */
void func_09B23B88_game_task(u8 *o) {
    Vec v;
    s32 step;
    s32 flag;
    s32 d;
    s32 c;

    flag = 0;
    if (o[0x1E8] != 0x30 && o[0x1E8] != 0x56) {
        func_09B27728_game_task((UnkObj_A *)o);
        return;
    }
    switch (o[0x1D5]) {
    case 0:
        o[0x1D5]++;
        o[0x280] = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x53, 0, 0);
        break;
    case 1:
        if (func_08864408(20.0f, o + 0x80, 0) != 0 && func_08864408(90.0f, o + 0x80, 0) == 0) {
            c = 1;
        } else {
            c = 0;
        }
        if (c) {
            if (o[0x637] != 0) {
                d = (u16)((u16)(func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) -
                                *(s32 *)(o + 0x1F4)) + 0x8000);
                if (d < 0x8001) {
                    if (d < 0xEA) {
                        *(s32 *)(o + 0x1F4) += d;
                    } else {
                        *(s32 *)(o + 0x1F4) += 0xEA;
                    }
                } else if (d > 0xFF16) {
                    *(s32 *)(o + 0x1F4) += d;
                } else {
                    *(s32 *)(o + 0x1F4) -= 0xEA;
                }
            }
        }
        if (!busy(o)) {
            if (o[0x1E8] == 0x30) {
                o[0x769] = 0x1E;
                func_09AC5228_game_task((UnkObj_A *)o, 0x2E, 0, 0);
            } else {
                func_09AC5228_game_task((UnkObj_A *)o, 0x54, 0, 0);
            }
            if (*(u16 *)(o + 0x324) == 0x416) {
                o[0x1D5]++;
            } else {
                o[0x1D5] = 3;
            }
        }
        break;
    case 2:
        if (func_08864408(4.0f, o + 0x80, 0) != 0) {
            o[0x1D5]++;
            func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x23);
        }
    case 3:
        if (o[0x637] != 0) {
            if (o[0x1E8] == 0x42 || o[0x1E8] == 0x49) {
                step = 0x400;
            } else {
                step = 0x40;
            }
            d = (u16)((u16)(func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) -
                            *(s32 *)(o + 0x1F4)) + 0x8000);
            if (d < 0x8001) {
                if (d < (u16)step) {
                    *(s32 *)(o + 0x1F4) += d;
                } else {
                    *(s32 *)(o + 0x1F4) += (u16)step;
                }
            } else if (d > 0x10000 - (u16)step) {
                *(s32 *)(o + 0x1F4) += d;
            } else {
                *(s32 *)(o + 0x1F4) -= (u16)step;
            }
        }
        func_09ACD460_game_task((UnkObj_A *)o, &v);
        if (o[0x1E8] == 0x30) {
            flag = 1;
        } else if (func_08864348(40.0f, o + 0x80, 0) || func_08864348(90.0f, o + 0x80, 0)) {
            flag = 1;
        }
        if ((*(f32 *)(o + 0x76C) += v.z) <= 0.0f && flag == 1) {
            if ((o[0x1E8] == 0x30) != 1) {
                func_09B27860_game_task(o, 0xB, 7, 6.0f);
            }
            o[0x1D5] = 4;
            o[0x769] = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 0x55, 0, 0);
        }
        break;
    case 4:
        if (!busy(o)) {
            o[0x1D5]++;
            func_09B27728_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B23F88_game_task (game_task.ovl, ULES01213) */
void func_09B23F88_game_task(char *o, s32 arg) {
    u8 k = *(u8 *)(o + 0x1E8);

    if (k == 0x30 || k == 0x56) {
        func_09B27728_game_task((UnkObj_A *)o);
        return;
    }
    *(u8 *)(o + 0x523) = 1;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x56, 0, 0);
        break;
    case 1:
        if ((bool)(*(u16 *)(o + 0xBC) & 1) != 0) {
            break;
        }
        (*(u8 *)(o + 0x1D5))++;
        k = *(u8 *)(o + 0x1E8);
        if (k == 0x43 || k == 0x57) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x57, 0, 0);
            if (*(s16 *)(o + 0x4AE) == 0 && *(u8 *)(o + 0x592) < 2) {
                if (arg != 1) {
                    func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0xA, 1, 0xFB00, 0x8000);
                } else {
                    func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0xA, 1, 0xF000, 0x8000);
                }
            }
        } else {
            func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x1F, 0x16, 0, 0xF8E5, 0);
        }
        break;
    case 2:
        if (arg == 2) {
            *(s32 *)(o + 0x1F4) -= 0xCE;
        }
        if ((bool)(*(u16 *)(o + 0xBC) & 1) != 0) {
            break;
        }
        (*(u8 *)(o + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x58, 0, 0);
        break;
    case 3:
        if ((bool)(*(u16 *)(o + 0xBC) & 1) != 0) {
            break;
        }
        (*(u8 *)(o + 0x1D5))++;
        *(u8 *)(o + 0x523) = 0;
        func_09B27728_game_task((UnkObj_A *)o);
        break;
    }
}

/* func_09B24178_game_task (game_task.ovl, ULES01213): saves the step pair
 * (0x298, 0x299) to (0x460, 0x461), then dispatches on the step 0x299. */
void func_09B24178_game_task(char *o) {
    *(u8 *)(o + 0x460) = *(u8 *)(o + 0x298);
    *(u8 *)(o + 0x461) = *(u8 *)(o + 0x299);
    switch (*(u8 *)(o + 0x299)) {
    case 0: func_09B22020_game_task(o); break;
    case 1: func_09B22090_game_task(o, 0, 0); break;
    case 2: func_09B22090_game_task(o, 1, 0); break;
    case 3: func_09B22240_game_task(o, 0); break;
    case 4: func_09B22498_game_task((Unk089BCB48 *)o, 0); break;
    case 5: func_09B225E8_game_task(o); break;
    case 6: func_09B22090_game_task(o, 2, 1); break;
    case 7: func_09B22680_game_task((Unk089BCB48 *)o); break;
    case 8: func_09B22880_game_task((Unk089BCB48 *)o, 0); break;
    case 9: func_09B22A60_game_task((Unk089BCB48 *)o); break;
    case 10: func_09B22B30_game_task(o, 0, 0); break;
    case 11: func_09B22B30_game_task(o, 1, 0); break;
    case 12: func_09B22B30_game_task(o, 2, 0); break;
    case 13: func_09B22E90_game_task(o, 0); break;
    case 14: func_09B22E90_game_task(o, 1); break;
    case 15: func_09B22F20_game_task(o, 0); break;
    case 16: func_09B22F20_game_task(o, 1); break;
    case 17: func_09B22FB0_game_task((Unk089BCB48 *)o); break;
    case 18: func_09B23240_game_task((Unk089BCB48 *)o, 0); break;
    case 19: func_09B22880_game_task((Unk089BCB48 *)o, 1); break;
    case 20: func_09B23240_game_task((Unk089BCB48 *)o, 1); break;
    case 21: func_09B23240_game_task((Unk089BCB48 *)o, 2); break;
    case 22: func_09B23568_game_task(o, 0); break;
    case 23: func_09B23780_game_task(o, 0); break;
    case 24: func_09B23780_game_task(o, 1); break;
    case 25: func_09B22498_game_task((Unk089BCB48 *)o, 1); break;
    case 26: func_09B23A30_game_task((Unk089BCB48 *)o, 0); break;
    case 27: func_09B23A30_game_task((Unk089BCB48 *)o, 1); break;
    case 28: func_09B22B30_game_task(o, 0, 1); break;
    case 29: func_09B22B30_game_task(o, 1, 1); break;
    case 30: func_09B22B30_game_task(o, 2, 1); break;
    case 31: func_09B22240_game_task(o, 1); break;
    case 35: func_09B23B88_game_task((u8 *)o); break;
    case 36: func_09B23F88_game_task(o, 0); break;
    case 37: func_09B23F88_game_task(o, 1); break;
    case 38: func_09B23F88_game_task(o, 2); break;
    case 39: func_09B23568_game_task(o, 1); break;
    }
}

/* func_09B24438_game_task (game_task.ovl, ULES01213)
 *
 * Step machine on the byte at 0x1D5: step 0 starts animation 0x3C and calls
 * func_09ABAEF0_game_task, step 1 waits for bit 0 of 0xBC to clear and
 * starts animation 0x4C, step 2 waits again and calls
 * func_09B27728_game_task. Meaning is a hypothesis.
 */
void func_09B24438_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x3C, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x4C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B27728_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B244F8_game_task (game_task.ovl, ULES01213)
 *
 * Step machine on the byte at 0x1D5: step 0 starts animation 0x3D and calls
 * func_09ABAEF0_game_task, step 1 waits for bit 0 of 0xBC to clear and calls
 * func_09B27728_game_task. Meaning is a hypothesis.
 */
void func_09B244F8_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x3D, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B27728_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B24578_game_task (game_task.ovl, ULES01213) */
void func_09B24578_game_task(char *p, s16 flag) {
    s16 t;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        if (flag == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x47, 0, 0);
        }
        break;
    case 1:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            *(s32 *)(p + 0x414) = 0;
            if (flag == 0) {
                func_09AC5228_game_task((UnkObj_A *)p, 0x40, 0, 0);
            } else {
                func_09AC5228_game_task((UnkObj_A *)p, 0x48, 0, 0);
            }
        }
        break;
    case 2:
        *(s32 *)(p + 0x414) = *(s32 *)(p + 0x414) + 1;
        if (*(u8 *)(p + 0x1E8) == 0x43 || *(u8 *)(p + 0x1E8) == 0x57) {
            t = 0xB4;
        } else {
            t = 0x78;
        }
        if (*(s32 *)(p + 0x414) >= t) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            if (flag == 0) {
                func_09AC5228_game_task((UnkObj_A *)p, 0x46, 0, 0);
            } else {
                func_09AC5228_game_task((UnkObj_A *)p, 0x49, 0, 0);
            }
        }
        break;
    case 3:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_09B27728_game_task((UnkObj_A *)p);
            *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
            *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
        }
        break;
    }
}

/* func_09B24740_game_task (game_task.ovl, ULES01213) */
void func_09B24740_game_task(Unk089BCB48 *o) {
    func_09AD8778_game_task((UnkObj_A *)o, 4);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x41, 0, 0);
        o->unk523 = 1;
        func_09ABAEF0_game_task((UnkObj_A *)o);
        o->unk280 = 0;
        break;
    case 1:
        func_09ACD3F0_game_task((UnkObj_A *)o, 2);
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(0, 10, 4);
        }
        break;
    case 2:
        if ((o->unk6DB != 0) == 1) {
            o->vfunc_88(0, 10, 4);
        }
        break;
    }
}

/* func_09B24838_game_task (game_task.ovl, ULES01213) */
void func_09B24838_game_task(Unk089BCB48 *o) {
    s32 r;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x45, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)o);
        o->unk280 = 0;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09B27728_game_task((UnkObj_A *)o);
            break;
        }
        if (func_08864408(82.0f, &o->unk80, 0) != 0 && func_08864408(156.0f, &o->unk80, 0) == 0) {
            r = 1;
        } else {
            r = 0;
        }
        if (r) {
            o->unk1F4 += 0x376;
        }
        break;
    }
}

/* func_09B24920_game_task (game_task.ovl, ULES01213) */
void func_09B24920_game_task(char *p) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x4A, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)p);
        *(s32 *)(p + 0x414) = 0;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (++*(s32 *)(p + 0x414) >= 0x10E) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x4B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B249E8_game_task (game_task.ovl, ULES01213) */
void func_09B249E8_game_task(char *p) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x3C, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)p);
        *(s32 *)(p + 0x414) = 0;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (++*(s32 *)(p + 0x414) >= 0x14A) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x4C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B24AB0_game_task (game_task.ovl, ULES01213) */
void func_09B24AB0_game_task(char *p) {
    func_09AD8768_game_task(p);
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5)++;
        U8(p, 0x280) = 0;
        S32(p, 0x410) &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        func_09AC5228_game_task((UnkObj_A *)p, 0x3C, 0, 0);
        func_08865A64((UnkObj_A *)p, 0x20000);
        break;
    case 1:
        if (func_08864408(40.0f, p + 0x80, 0)) {
            U8(p, 0x1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x41, 0xC, 0);
            func_08865A9C((UnkObj_A *)p, 0x20000);
        }
        break;
    case 2:
        if (--S32(p, 0x414) <= 0) {
            U8(p, 0x1D5)++;
            ((Unk089BCB48 *)p)->vfunc_88(0, 0xC, 4);
        }
        break;
    case 3:
        if ((s32)(U8(p, 0x6DB) != 0) == 1) {
            ((Unk089BCB48 *)p)->vfunc_88(0, 0xC, 4);
        }
        break;
    }
}

/* func_09B24C08_game_task (game_task.ovl, ULES01213)
 *
 * Steps a small state machine on the byte at 0x1D5; arg1 selects between two
 * sets of animations. Names and structures are hypotheses read from the code.
 */
void func_09B24C08_game_task(Unk089BCB48 *o, s32 a1) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)o);
        if (a1 == 0) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x3F, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)o, 0x47, 0, 0);
        }
        func_09C97120((UnkObj_A *)o, 1, 0x25, 150.0f, 3.0f,
                      (s32)((f32)o->unk414 + o->unk80.unk10[0].unkC / 2.0f));
        break;
    case 1:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            if (a1 == 0) {
                func_09AC5228_game_task((UnkObj_A *)o, 0x40, 0, 0);
            } else {
                func_09AC5228_game_task((UnkObj_A *)o, 0x48, 0, 0);
            }
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            if (a1 == 0) {
                func_09AC5228_game_task((UnkObj_A *)o, 0x46, 0, 0);
            } else {
                func_09AC5228_game_task((UnkObj_A *)o, 0x49, 0, 0);
            }
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            o->vfunc_88(0, 0xB, 4);
        }
        break;
    case 4:
        if ((bool)(o->unk6DB != 0) == 1) {
            o->vfunc_88(0, 0xB, 4);
        }
        break;
    }
}

/* func_09B24E08_game_task (game_task.ovl, ULES01213) */
void func_09B24E08_game_task(Unk089BCB48 *o) {
    u8 st;

    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x4A, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)o);
        o->unk280 = 0;
        break;
    case 1:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5 = st + 1;
            func_09B27728_game_task((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B24E88_game_task (game_task.ovl, ULES01213) */
void func_09B24E88_game_task(Unk089BCB48 *o) {
    u8 st;

    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)o);
        func_09AC5228_game_task((UnkObj_A *)o, 0x42, 0, 0);
        if (o->unk240.y > -50.0f) {
            o->unk240.y = -50.0f;
        }
        *(s32 *)&o->unk250.x = 0;
        o->unk250.y = -10.0f;
        *(s32 *)&o->unk250.z = 0;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &o->unk1F0);
        if (o->unk200.y <= o->unk2CC) {
            o->unk1D5++;
            o->unk200.y = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 0x43, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x48, 0, 0);
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x49, 0, 0);
        }
        break;
    case 4:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5 = st + 1;
            func_09B27728_game_task((UnkObj_A *)o);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    }
}

/* func_09B25030_game_task (game_task.ovl, ULES01213) */
void func_09B25030_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x45, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(o + 0x1D5))++;
            func_09B27728_game_task((UnkObj_A *)o);
        } else {
            if (in_frames(o, 82.0f, 156.0f)) {
                *(s32 *)(o + 0x1F4) += 0x376;
            }
        }
        break;
    }
}

/* func_09B25118_game_task (game_task.ovl, ULES01213)
 *
 * Dispatches on the byte at 0x299 (17 cases, jump table
 * jtbl_09C0E740_game_task, 0x09C0E740, 17 words). Meaning is a hypothesis.
 */
void func_09B25118_game_task(char *p)
{
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B24438_game_task(p);
        break;
    case 1:
        func_09B244F8_game_task(p);
        break;
    case 2:
        func_09B24578_game_task(p, 0);
        break;
    case 3:
        func_09B24578_game_task(p, 1);
        break;
    case 4:
        func_09B24740_game_task((Unk089BCB48 *)p);
        break;
    case 5:
        func_09B24838_game_task((Unk089BCB48 *)p);
        break;
    case 6:
        func_09B24920_game_task(p);
        break;
    case 7:
        func_09B249E8_game_task(p);
        break;
    case 8:
        func_09B24AB0_game_task(p);
        break;
    case 9:
        func_09B24C08_game_task((Unk089BCB48 *)p, 0);
        break;
    case 10:
        func_09B24C08_game_task((Unk089BCB48 *)p, 1);
        break;
    case 11:
        func_09B24E08_game_task((Unk089BCB48 *)p);
        break;
    case 12:
        func_09B24E88_game_task((Unk089BCB48 *)p);
        break;
    case 13:
        func_09B25030_game_task(p);
        break;
    case 14:
        func_09B24E08_game_task((Unk089BCB48 *)p);
        break;
    case 15:
        func_09B244F8_game_task(p);
        break;
    case 16:
        func_09B244F8_game_task(p);
        break;
    }
}

/* func_09B25260_game_task (game_task.ovl, ULES01213): step machine on the
 * byte at 0x1D5 (timer at 0x414). Meaning is a hypothesis; VObj is a
 * placeholder class, field names are their offsets.
 */
void func_09B25260_game_task(Unk089BCB48 *o) {
    u8 st;
    u8 k;

    o->unk2BA = 5;
    func_09AC92B0_game_task((UnkObj_A *)o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk1D6 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x44, 0, 0);
        o->unk410 &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
        break;
    case 1:
        if (func_08864348(212.0f, (char *)o + 0x80, 0) != 0) {
            k = o->unk1E8;
            if (k == 0x30 || k == 0x56) {
                func_08812F90(D_089CBBE4, 2, (UnkObj_A *)o);
            }
        }
        if (func_08864348(290.0f, &o->unk80, 0) != 0) {
            if (o->unk1D6 == 0) {
                o->unk1D6 = 1;
                func_09AC93D8_game_task((UnkObj_A *)o);
            }
        }
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        k = o->unk1E8;
        if (k == 0x42 || k == 0x49) {
            o->unk414 = 300;
        } else {
            o->unk414 = 1800;
        }
        o->unk410 &= ~1;
        break;
    case 2:
        func_09AC9558_game_task((UnkObj_A *)o);
        k = o->unk1E8;
        if (k == 0x42 || k == 0x49 || func_0886A3AC(D_08A62C7C, (UnkObj_A *)o)) {
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                o->unk414 = 150;
                func_09AC9608_game_task((UnkObj_A *)o);
            }
        }
        break;
    case 3:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if ((bool)(o->unk6DB != 0) == 1) {
                o->vfunc_88(5, 1, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    }
}

/* func_09B25518_game_task (game_task.ovl, ULES01213)
 *
 * In step 0 of the byte at 0x1D5: if func_0886A58C accepts the object,
 * calls func_09AC8EE0_game_task(o, 0x23, 0, 0) and virtual slot 0x88 with
 * (7, 0, 0); otherwise sets the byte at 0x1D4 to 2. Meaning is a hypothesis.
 */
void func_09B25518_game_task(Unk089BCB48 *o) {
    switch (o->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)o)) {
            func_09AC8EE0_game_task((UnkObj_A *)o, 0x23, 0, 0);
            o->vfunc_88(7, 0, 0);
        } else {
            o->unk1D4 = 2;
        }
        break;
    }
}

/* func_09B255A0_game_task (game_task.ovl, ULES01213) */
#pragma exceptions off

void func_09B255A0_game_task(Unk089BCB48 *o) {
    u8 st;

    o->unk2BA = 5;
    func_09AC92B0_game_task((UnkObj_A *)o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk1D6 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x42, 0, 0);
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
        if (o->unk240.y > -50.0f) {
            o->unk240.y = -50.0f;
        }
        o->unk250.x = 0.0f;
        o->unk250.y = -10.0f;
        o->unk250.z = 0.0f;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &o->unk1F0);
        if (o->unk200.y <= o->unk2CC) {
            o->unk1D5++;
            o->unk200.y = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 0x43, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        func_09AC93D8_game_task((UnkObj_A *)o);
        if (o->unk1E8 == 0x42 || o->unk1E8 == 0x49) {
            o->unk414 = 0x12C;
        } else {
            o->unk414 = 0x708;
        }
        o->unk410 &= ~1;
        break;
    case 3:
        func_09AC9558_game_task((UnkObj_A *)o);
        if (o->unk1E8 != 0x42 && o->unk1E8 != 0x49 && !func_0886A3AC(D_08A62C7C, (UnkObj_A *)o)) break;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x96;
            func_09AC9608_game_task((UnkObj_A *)o);
        }
        break;
    case 4:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if ((o->unk6DB != 0) == 1) {
                o->vfunc_88(5, 1, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    }
}

#pragma exceptions reset

/* func_09B25860_game_task, overlay game_task.ovl (ULES01213). */
void func_09B25860_game_task(char *o) {
    u8 c = *(u8 *)(o + 0x1E8);

    if (c == 0x42 || c == 0x49) {
        *(s16 *)(o + 0x35E) = 10;
        *(s16 *)(o + 0x2BA) = 10;
    }
    switch (*(u8 *)(o + 0x299)) {
    case 0:
        func_09B25260_game_task((Unk089BCB48 *)o);
        break;
    case 1:
        func_09B25518_game_task((Unk089BCB48 *)o);
        break;
    case 2:
        func_09B255A0_game_task((Unk089BCB48 *)o);
        break;
    }
}

/* func_09B258F0_game_task, overlay game_task.ovl (ULES01213). */
void func_09B258F0_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(s32 *)(o + 0x414) = 60;
        break;
    case 1:
        if (*(s32 *)(o + 0x414) > 0) {
            (*(s32 *)(o + 0x414))--;
        }
        if (*(s32 *)(o + 0x414) <= 0) {
            func_0886AD0C(D_08A62C7C, (UnkObj_A *)o);
            (*(u8 *)(o + 0x1D4))++;
            *(u32 *)(o + 0x638) &= ~0x8000;
        } else {
            *(u8 *)(o + 0x230) = (u32)(255.0f * ((f32)*(s32 *)(o + 0x414) / 60.0f));
        }
        break;
    }
}

/* func_09B259E8_game_task (game_task.ovl, ULES01213)
 *
 * Forwards its object to func_09B27728_game_task (tail call). The direct
 * tail call (`j`) needs `#pragma exceptions off` in C++.
 */
#pragma exceptions off

void func_09B259E8_game_task(void *o) {
    func_09B27728_game_task((UnkObj_A *)o);
}

#pragma exceptions reset

/* func_09B259F0_game_task, overlay game_task.ovl (ULES01213)
 *
 * Owns the jump table jtbl_09C0E788_game_task (7 words).
 */
void func_09B259F0_game_task(Unk089BCB48 *p)
{
    u8 st;

    if (p->unk1E8 != 0x30 && p->unk1E8 != 0x56) {
        func_09B27728_game_task((UnkObj_A *)p);
        return;
    }
    p->unk4B4 = 5;
    p->unk35E = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk1D6 = 0;
        p->unk280 = 0;
        p->unk613 = 0;
        func_09AD8638_game_task((UnkObj_A *)p);
        func_09AC92B0_game_task((UnkObj_A *)p, 1, 0);
        *(s32 *)&p->unk200.x = 0x46217C00;
        *(s32 *)&p->unk200.y = 0;
        *(s32 *)&p->unk200.z = 0x4618F000;
        p->unk1F4 = 0;
        p->unk575 = 2;
        p->unk276 = 2;
        p->unk613 = 1;
        p->unk2BA = 2;
        p->unk414 = 0xB4;
        func_09AC5228_game_task((UnkObj_A *)p, 0x23, 0, 0);
        break;
    case 1:
        if (--p->unk414 > 0) {
            break;
        }
        p->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)p, 0x30, 0, 0);
        p->unk575 = 2;
        p->unk276 = 2;
        break;
    case 2:
        switch (p->unk1D6) {
        case 0:
        case 1:
            if (func_08864408(100.0f, (char *)p + 0x80, 0) != 0) {
                p->unk1D6++;
                func_09AC5228_game_task((UnkObj_A *)p, 0x30, 0, 0);
            }
            break;
        case 2:
            if (func_08864408(46.0f, (char *)p + 0x80, 0) != 0) {
                p->unk1D5++;
                func_09AC5228_game_task((UnkObj_A *)p, 0x22, 0, 0);
            }
            break;
        }
        break;
    case 3:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        p->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x35, 0, 0);
        break;
    case 4:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        p->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x34, 0, 0);
        break;
    case 5:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        p->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x34, 0, 0);
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x146) == 1) {
            p->unk4B4 = 0;
            p->unk35E = 0;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B25CC8_game_task (game_task.ovl, ULES01213)
 *
 * Only for the object kinds 0x43 and 0x57 (byte at 0x1E8): steps a state
 * machine on the byte at 0x1D5. Float constants stored with lui/ori/sw are
 * written as their bit patterns (s32 stores). Names are hypotheses read from
 * the code.
 */
void func_09B25CC8_game_task(char *p) {
    f32 d;

    switch (U8(p, 0x1E8)) {
    case 0x57:
    case 0x43:
        break;
    default:
        func_09B27728_game_task((UnkObj_A *)p);
        return;
    }
    U8(p, 0x4B4) = 5;
    U16(p, 0x35E) = 5;
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5) += 1;
        U8(p, 0x1D6) = 0;
        U8(p, 0x280) = 2;
        U8(p, 0x613) = 0;
        func_09AD8638_game_task((UnkObj_A *)p);
        func_09AC92B0_game_task((UnkObj_A *)p, 1, 0);
        S32(p, 0x200) = 0x461DD000;
        S32(p, 0x204) = 0x44BB8000;
        S32(p, 0x208) = 0x45CDA000;
        S32(p, 0x1F4) = 0;
        S32(p, 0x5D0) = 0x45ED8000;
        S32(p, 0x5D4) = 0x44BB8000;
        S32(p, 0x5D8) = 0x45E2A800;
        S32(p, 0x1F4) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        S32(p, 0x2A0) = 0x44BB8000;
        U8(p, 0x529) = 5;
        func_09AC8EE0_game_task((UnkObj_A *)p, 0xC, 0, 0);
        S32(p, 0x414) = 300;
        break;
    case 1:
        U8(p, 0x529) = 5;
        d = xz_dist((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        S32(p, 0x1F4) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--S32(p, 0x414) <= 0 || d <= 150.0f) {
            U8(p, 0x1D5) += 1;
            S32(p, 0x414) = 100;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3B, 0, 0);
            func_08865E40((UnkObj_A *)p);
            F32(p, 0x244) = -50.0f;
            F32(p, 0x254) = -5.0f;
        }
        break;
    case 2:
        U8(p, 0x529) = 5;
        if (func_08864348(108.0f, p + 0x80, 0) != 0) {
            U8(p, 0x1D5) += 1;
            F32(p, 0x204) -= 400.0f;
            U8(p, 0x529) = 0;
        }
        break;
    case 3:
        func_09AC8DE0_game_task((UnkObj_A *)p, p + 0x1F0);
        if (F32(p, 0x204) <= F32(p, 0x2CC)) {
            F32(p, 0x204) = F32(p, 0x2CC);
            U8(p, 0x1D5) += 1;
            U8(p, 0x280) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
            S32(p, 0x1F4) = 0xD400;
        }
        break;
    case 4:
        if ((bool)(U16(p, 0xBC) & 1) != 0) {
            break;
        }
        U8(p, 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x34, 0, 0);
        break;
    case 5:
        if (func_08864348(40.0f, p + 0x80, 0) != 0) {
            U8(p, 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x34, 0, 0);
        }
        break;
    case 6:
        if (func_08864348(170.0f, p + 0x80, 0) != 0) {
            U8(p, 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x2A, 0, 0);
        }
        break;
    case 7:
        if ((bool)(U16(p, 0xBC) & 1) != 0) {
            break;
        }
        U8(p, 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x28, 0, 0);
        break;
    case 8:
        if (func_08864408(96.0f, p + 0x80, 0)) {
            U8(p, 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x51, 0, 0);
        }
        break;
    case 9:
        if ((bool)(U16(p, 0xBC) & 1) != 0) {
            break;
        }
        U8(p, 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2C, 0, 0);
        S32(p, 0x414) = 40;
        break;
    case 10:
        if (--S32(p, 0x414) <= 0) {
            U8(p, 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x2B, 0, 0);
        }
        break;
    case 11:
        if ((bool)(U16(p, 0xBC) & 1) != 0) {
            break;
        }
        if ((u8)func_0884FB38(D_089CC438, 0x14C) == 1) {
            U8(p, 0x4B4) = 0;
            U16(p, 0x35E) = 0;
            func_09B27728_game_task((UnkObj_A *)p);
        } else {
            U8(p, 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 12:
        if ((u8)func_0884FB38(D_089CC438, 0x14C) == 1) {
            U8(p, 0x4B4) = 0;
            U16(p, 0x35E) = 0;
            func_09B27728_game_task((UnkObj_A *)p);
        }
        break;
    }
}

/* func_09B261D8_game_task (game_task.ovl, ULES01213) */
void func_09B261D8_game_task(Unk089BCB48 *o) {
    func_09AD8708_game_task((UnkObj_A *)o, 1);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x21, 0, 0);
        o->unk414 = 0x708;
        func_09ACC480_game_task((UnkObj_A *)o);
        func_09AD86F8_game_task((UnkObj_A *)o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x1F, 0, 0);
        func_0886AD58(D_08A62C7C, (UnkObj_A *)o);
        break;
    case 2:
        if (func_0886A3AC(D_08A62C7C, (UnkObj_A *)o)) {
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                o->unk414 = 0x96;
            }
        }
        break;
    case 3:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if ((s32)(o->unk6DB != 0) == 1) {
                o->vfunc_88(5, 1, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * (o->unk414 / 150.0f));
        }
        break;
    }
}

/* func_09B26398_game_task (game_task.ovl, ULES01213) */
void func_09B26398_game_task(void *obj)
{
    switch (*(u8 *)((char *)obj + 0x299)) {
    case 0:
        func_09B258F0_game_task((char *)obj);
        break;
    case 1:
        func_09B259E8_game_task(obj);
        break;
    case 2:
        func_09B259F0_game_task((Unk089BCB48 *)obj);
        break;
    case 3:
        func_09B25CC8_game_task((char *)obj);
        break;
    case 4:
        func_09B261D8_game_task((Unk089BCB48 *)obj);
        break;
    }
}

/* func_09B26438_game_task (game_task.ovl, ULES01213) */
void func_09B26438_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)obj, 0x23, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_09B27728_game_task((UnkObj_A *)obj);
        }
        break;
    }
}

/* func_09B264E0_game_task (game_task.ovl, ULES01213) */
void func_09B264E0_game_task(void *obj)
{
    switch (*(u8 *)((char *)obj + 0x299)) {
    case 0:
        func_09B26438_game_task((char *)obj);
        break;
    }
}

/* func_09B26510_game_task, overlay game_task.ovl (ULES01213)
 *
 * Dispatches on the byte at 0x298 of its argument (8 states). Owns the jump
 * table jtbl_09C0E7E0_game_task (8 words, cases 0-7 in order).
 */
void func_09B26510_game_task(char *p) {
    switch (*(u8 *)(p + 0x298)) {
    case 0:
        func_09B1FCE0_game_task(p);
        break;
    case 1:
        func_09B21188_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09B21EF8_game_task(p);
        break;
    case 3:
        func_09B24178_game_task(p);
        break;
    case 4:
        func_09B25118_game_task(p);
        break;
    case 5:
        func_09B25860_game_task(p);
        break;
    case 6:
        func_09B26398_game_task(p);
        break;
    case 7:
        func_09B264E0_game_task(p);
        break;
    }
}

/* func_09B265C8_game_task (game_task.ovl, ULES01213)
 *
 * Message handler of an object (names are hypotheses): switches on the
 * message kind a1 and its code a2, updates the distance to the target point
 * at 0x5D0 and the timer at 0x414, then passes the message on to
 * func_09AC8690_game_task unless a virtual call handled it.
 */
#pragma optimize_for_size off

void func_09B265C8_game_task(Unk089BCB48 *o, u16 a1, u16 a2, u8 a3) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec3 d;
    Vec3 b;
    Vec3 a;
    Vec3 r;
    Unk089BCB48_790 *p;
    f32 f;
    u8 sel;

    p = &((Unk089BCB48 *)o)->unk790;
    if (!is_off(o) == 1) {
        func_09AD0FA8_game_task((UnkObj_A *)o);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    o->unk481 = 0;
    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 1:
            if (o->unk4B9 == 1) {
                a2 = 2;
            }
            break;
        case 8:
            func_09ACC3A0_game_task((UnkObj_A *)o);
            break;
        case 9:
            func_09ACC558_game_task((UnkObj_A *)o);
            break;
        case 0xA:
            func_09ACC7B8_game_task((UnkObj_A *)o);
            break;
        case 0xB:
            func_09ACC930_game_task((UnkObj_A *)o);
            break;
        case 0xC:
            o->unk5F2 = 0;
            break;
        case 0xD:
            func_09ACF5C8_game_task((UnkObj_A *)o);
            break;
        case 0xE:
            func_09ACC480_game_task((UnkObj_A *)o);
            break;
        case 0xF:
            func_09ACC640_game_task((UnkObj_A *)o);
            break;
        case 0x10:
            func_09ACF688_game_task((UnkObj_A *)o);
            break;
        case 0x13:
            if (o->unk4B9 == 1) {
                a2 = 0x14;
            }
            break;
        case 0x16:
            func_09AD8780_game_task((UnkObj_A *)o, 10000);
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 0:
            if (o->unk4B9 == 1) {
                a2 = 0x14;
            }
            break;
        case 3:
            if (o->unk4B9 == 1) {
                a2 = 0x15;
            }
            break;
        case 8:
            if (o->unk4B9 == 1) {
                a2 = 0x16;
            }
            break;
        case 9:
            if (o->unk4B9 == 1) {
                a2 = 0x17;
            }
            break;
        case 0x1D:
            if (o->unk4B9 == 1) {
                a2 = 0x1E;
            }
            break;
        case 1:
            if (o->unk4B9 == 1) {
                a2 = 0x12;
            }
            f = 300.0f;
            goto tail;
        case 4:
            if (o->unk4B9 == 1) {
                a2 = 0x13;
            }
            f = -400.0f;
            goto tail;
        case 5:
        case 0x13:
            f = -400.0f;
            goto tail;
        case 2:
        case 0x12:
            f = 300.0f;
            if (IS_KIND(o)) {
                f *= 0.66f;
            }
            goto tail;
        case 0x18:
            f = -400.0f;
            goto tail;
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
            f = 700.0f;
            goto tail;
        case 6:
        case 7:
        case 0xA:
        case 0xB:
            f = 450.0f;
            if (IS_KIND(o)) {
                f = 200.0f;
            }
        tail:
            if (!is_off(o) == 0) {
                if (o->unk50A == 0) {
                    o->unk637 = 0;
                    break;
                }
                o->unk637 = 1;
                func_09AD10A0_game_task((UnkObj_A *)o, &o->unk5D0);
                o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
                if (o->unk50A == 1 && o->unk50C == 0) {
                    if (o->unk542 == 0xFF) {
                        o->unk637 = 0;
                        o->unk76C = 1000.0f;
                        break;
                    }
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
                if (o->unk50A == 7) {
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
            } else {
                if (o->unk50A == 0) {
                    o->unk637 = 0;
                    o->unk414 = (o->unk322 % 120 + 180) / 2;
                    o->unk76C = 1000.0f;
                    break;
                }
                o->unk637 = 1;
                o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
                if (o->unk50A == 1 && o->unk50C == 0) {
                    if (o->unk542 == 0xFF) {
                        o->unk637 = 0;
                        o->unk76C = 1000.0f;
                        break;
                    }
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
                if (o->unk50A == 7) {
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
                if (IS_KIND(o)) {
                    o->unk414 = 500;
                    if (IS_KIND(o)) {
                        o->unk414 /= 2;
                    }
                } else {
                    o->unk414 = (s32)o->unk76C / 7;
                }
            }
            break;
        case 0xC:
        case 0x10:
            in.x = 300.0f;
            goto turn;
        case 0xD:
        case 0x11:
            in.x = -300.0f;
            goto turn;
        case 0xE:
            in.x = 600.0f;
            goto turn;
        case 0xF:
            in.x = -600.0f;
        turn:
            ang.x = 0;
            ang.y = o->unk1F4;
            in.y = 0.0f;
            in.z = 0.0f;
            ang.z = 0;
            mtx_rot(&m, &ang);
            vec_xform(&m, &in, &out);
            o->unk5D0.x = o->unk200.x + out.x;
            o->unk5D0.y = o->unk200.y + out.y;
            o->unk5D0.z = o->unk200.z + out.z;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            o->unk637 = 0;
            if (IS_KIND(o)) {
                o->unk414 = 600;
            } else {
                o->unk414 = (s32)o->unk76C / 7;
            }
            break;
        }
        break;
    case 2:
        switch ((u16)a2) {
        case 2:
        case 0xA:
            f = 0.0f;
            if (!is_off(o) == 0) {
                if (o->unk50A == 0) {
                    o->unk637 = 0;
                    break;
                }
                o->unk637 = 1;
                func_09AD10A0_game_task((UnkObj_A *)o, &o->unk5D0);
                o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
                if (o->unk50A == 1 && o->unk50C == 0) {
                    if (o->unk542 == 0xFF) {
                        o->unk637 = 0;
                        o->unk76C = 1000.0f;
                        break;
                    }
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
                if (o->unk50A == 7) {
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
            } else {
                if (o->unk50A == 0) {
                    o->unk637 = 0;
                    o->unk414 = (o->unk322 % 120 + 180) / 2;
                    o->unk76C = 1000.0f;
                    break;
                }
                o->unk637 = 1;
                o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
                if (o->unk50A == 1 && o->unk50C == 0) {
                    if (o->unk542 == 0xFF) {
                        o->unk637 = 0;
                        o->unk76C = 1000.0f;
                        break;
                    }
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
                if (o->unk50A == 7) {
                    if ((o->unk76C -= f) <= 0.0f) {
                        o->unk76C = 0.0f;
                    }
                }
                if (IS_KIND(o)) {
                    o->unk414 = 600;
                } else {
                    o->unk414 = (s32)o->unk76C / 7;
                }
            }
            break;
        case 4:
            if (p->unk6D == 0 && (o->unk6DB != 0) == 1) {
                o->vfunc_88(0, 0x13, 1);
                return;
            }
            break;
        case 8:
        case 0xB:
            func_08865A9C((UnkObj_A *)o, 0x20000);
            func_09AD9860_game_task((UnkObj_A *)o, 1000.0f, 400.0f, 2);
            if (o->unk76C < 1000.0f) {
                o->unk76C = 1000.0f;
            }
            break;
        case 9:
            if ((o->unk6DB != 0) == 1) {
                if (o->unk57C[2].unk6 < 2) {
                    o->vfunc_88(2, 3, 1);
                    return;
                }
                if (o->unk1E8 == 0x57) {
                    o->vfunc_88(2, 0xC, 1);
                    return;
                }
                switch (o->unk4AE) {
                case 0:
                    if (o->unk322 % 100 < 0x4C) {
                        sel = 2;
                    } else {
                        sel = 1;
                    }
                    break;
                case 1:
                    if (o->unk322 % 100 < 0x33) {
                        sel = 0;
                    } else {
                        sel = 2;
                    }
                    break;
                case 2:
                    if (o->unk322 % 100 < 0x3D) {
                        sel = 0;
                    } else {
                        sel = 1;
                    }
                    break;
                }
                switch (sel) {
                case 0:
                    o->vfunc_88(2, 0xC, 1);
                    return;
                case 1:
                    o->vfunc_88(2, 0xD, 1);
                    return;
                case 2:
                    o->vfunc_88(2, 0xE, 1);
                    return;
                }
            }
            break;
        case 0xC:
            o->unk4AE = 0;
            goto set;
        case 0xD:
            o->unk4AE = 1;
            goto set;
        case 0xE:
            o->unk4AE = 2;
        set:
            o->unk57C[2].unk6 = 0;
            p->unk6C = o->unk57C[2].unk6;
            o->unk2B8 &= 0xFE;
            func_09AD3B10_game_task(o, 2);
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 0x11:
            o->unk4B5 = 0;
            o->unk4B4 = 5;
            if ((o->unk6DB != 0) == 1) {
                switch (o->unk1E8) {
                case 0x49:
                case 0x42:
                    o->unk414 = (u16)func_088900C4(D_08A631A0, 1) % 20 * 30 + 600;
                    break;
                case 0x43:
                case 0x57:
                case 0x30:
                case 0x56:
                    o->unk414 = (u16)func_088900C4(D_08A631A0, 1) % 5 * 30 + 300;
                    break;
                }
            }
            break;
        case 0x12:
            break;
        case 0x1C:
            sel = 0;
            goto jump;
        case 0x1D:
            sel = 1;
            goto jump;
        case 0x1E:
            sel = 2;
        jump:
            func_08865E40((UnkObj_A *)o);
            if (o->unk50A == 0) {
                o->unk637 = 0;
                o->unk76C = 0.0f;
                break;
            }
            o->unk637 = 1;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            if (o->unk50A == 1 && o->unk50C == 0 && o->unk542 == 0xFF) {
                o->unk637 = 0;
                o->unk76C = 0.0f;
                break;
            }
            if (o->unk76C > 1000.0f) {
                o->unk76C = 1000.0f;
            }
            {
                f32 bx = o->unk5D0.x;
                f32 bz = o->unk5D0.z;
                f32 ax = o->unk200.x;
                f32 az = o->unk200.z;

                a.x = ax;
                b.y = 0.0f;
                a.y = 0.0f;
                b.x = bx;
                b.z = bz;
                a.z = az;
            }
            vec3_sub(&a, &b, &d);
            vec3_normalize(&d);
            vec3_scale(&d, o->unk76C, &r);
            {
                f32 *t = &D_09BE6C50_game_task[sel];
                o->unk240.x = r.x / *t;
                o->unk240.z = r.z / *t;
            }
            break;
        case 0x23:
            f = 300.0f;
            if (IS_KIND(o)) {
                f *= 0.66f;
            }
            goto tail;
        }
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
            func_09ACC728_game_task((UnkObj_A *)o);
            break;
        case 8:
            func_09AD0918_game_task((UnkObj_A *)o);
            break;
        case 9:
        case 0xA:
            func_09ACC8A0_game_task((UnkObj_A *)o);
            break;
        case 0xD:
            func_09AD0918_game_task((UnkObj_A *)o);
            if (++o->unk579 >= 2) {
                o->unk2B8 |= 1;
                if (o->unk1E8 == 0x30 || o->unk1E8 == 0x56) {
                    func_09AD7F48_game_task((UnkObj_A *)o, 1);
                }
            }
            break;
        case 5:
        case 6:
        case 7:
        case 0xB:
        case 0xC:
        case 0xE:
        case 0xF:
        case 0x10:
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 1) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)o) != 0) {
                func_09ADA340_game_task((UnkObj_A *)o);
            }
        }
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            a2 = 0;
        }
        break;
    }
end:
    func_09AC8690_game_task((UnkObj_A *)o, a1, a2, a3);
}

#pragma optimize_for_size reset

} /* extern "C" */
