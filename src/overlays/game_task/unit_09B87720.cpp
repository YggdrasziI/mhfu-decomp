/* unit_09B87720: module game_task (ULES01213)
 * Bounds: 0x09B87720-0x09B88338, three functions in address order (hypothesis; what is
 * certain is that they are in one file: func_09B87B08_game_task keeps $a0 across its
 * call of func_09B87AF0_game_task, which the compiler does only for a static function,
 * and func_09B87720_game_task calls it too).
 * Owns pointers to virtual member {0, 0x28, 0} (v8), 12 bytes each, 8-aligned:
 * 3 at 0x09C03C90-0x09C03CBC (func_09B87720), 7 at 0x09C03CC0-0x09C03D2C (func_09B87B08).
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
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
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);
extern s32 func_09AF42F8_game_task(Unk09AC46B0 *);
extern s32 func_09B52158_game_task(UnkObj_A *);
extern void func_09B64140_game_task(Unk09C18FD0 *, char *, Vec *, s32);
extern void func_09C6BBE0(Vec *, s32, s32, s32);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, s32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B87180_game_task(Unk09C18FD0_502C *, UnkObj_A *);

static void func_09B87AF0_game_task(Mtx *);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09B87720_game_task(Unk09C18FD0_502C *o) {
    Vec in;
    Vec out;
    Mtx m;
    IVec ang;
    Vec fa;
    f32 y;
    char *e = ((char *)o->unk10);

    switch (o->unk89) {
    case 0:
        o->unkA0[0] += 0.033333335f;
        if (--*(s16 *)&o->unkC2 <= 0) {
            o->unk89++;
            o->unkA0[0] = 1.0f;
        }
        if (func_09AF42F8_game_task((Unk09AC46B0 *)e) != 1) {
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e);
        break;
    case 1:
        switch (func_09AF42F8_game_task((Unk09AC46B0 *)e)) {
        case 0:
            o->unk89++;
            if (o->unkD == 2) {
                o->unkA0[2] = 10.0f;
                o->unkA0[1] = 20.0f;
            } else {
                o->unkA0[2] = 15.0f;
                o->unkA0[1] = 25.0f;
            }
            o->unkB0[1] = -1.0f;
            o->unkC2 = 0x78;
            break;
        default:
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        case 1:
            break;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e);
        break;
    case 2:
        ang.x = 0;
        ang.y = o->unk90[1];
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B87AF0_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_set(&in, 0.0f, 0.0f, o->unkA0[2], 0.0f);
        vec_xform(&m, &in, &out);
        o->unk40[0] += out.x;
        o->unk40[2] += out.z;
        o->unk40[1] += o->unkA0[1];
        o->unkA0[1] += o->unkB0[1];
        y = func_09C3DA00(D_09D1A060, (Vec *)o->unk40);
        if (--*(s16 *)&o->unkC2 <= 0 || o->unk40[1] < y) {
            if (o->unk18 == cur_id(D_089CC438)) {
                func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
            }
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    }
}

static void func_09B87AF0_game_task(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09B87B08_game_task(Unk09C18FD0_502C *o) {
    Vec in;
    Vec out;
    Mtx m;
    IVec ang;
    Vec target;
    Vec fa;
    f32 y;
    char *e = ((char *)o->unk10);

    switch (o->unk89) {
    case 0:
        o->unkA0[0] += 0.05f;
        if (--*(s16 *)&o->unkC2 <= 0) {
            o->unk89++;
            o->unkA0[0] = 1.0f;
        }
        if (func_09B52158_game_task((UnkObj_A *)e) != 1) {
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e);
        break;
    case 1:
        switch (func_09B52158_game_task((UnkObj_A *)e)) {
        case 0:
            o->unk89++;
            switch (o->unkD) {
            case 4:
            case 6:
                o->unkA0[2] = 15.0f;
                o->unkA0[1] = 25.0f;
                break;
            case 5:
            case 7:
                o->unkA0[2] = 20.0f;
                o->unkA0[1] = 10.0f;
                break;
            }
            o->unkB0[1] = -1.0f;
            o->unkC2 = 0x78;
            break;
        default:
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        case 1:
            break;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e);
        break;
    case 2:
        ang.x = 0;
        ang.y = o->unk90[1];
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B87AF0_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_set(&in, 0.0f, 0.0f, o->unkA0[2], 0.0f);
        vec_xform(&m, &in, &out);
        o->unk40[0] += out.x;
        o->unk40[2] += out.z;
        o->unk40[1] += o->unkA0[1];
        o->unkA0[1] += o->unkB0[1];
        y = func_09C3DA00(D_09D1A060, (Vec *)o->unk40);
        if (--*(s16 *)&o->unkC2 <= 0 || o->unk40[1] < y) {
            if (o->unk18 == cur_id(D_089CC438)) {
                switch (o->unkD) {
                case 4:
                    func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
                    set_pm(o, &Unk09C18FD0_502C::vfunc_28);
                    return;
                case 5:
                    func_09C6BBE0((Vec *)o->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, (Vec *)o->unk40, 0x1A);
                    set_pm(o, &Unk09C18FD0_502C::vfunc_28);
                    return;
                case 6:
                    o->unk89++;
                    o->unkC2 = 60;
                    break;
                case 7:
                    o->unk89++;
                    o->unkC2 = 60;
                    break;
                }
            }
        }
        break;
    case 3:
        if (--*(s16 *)&o->unkC2 <= 0) {
            if (o->unk18 == cur_id(D_089CC438)) {
                if (o->unkD == 6) {
                    func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
                } else {
                    func_09C6BBE0((Vec *)o->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, (Vec *)o->unk40, 0x1A);
                }
            }
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        break;
    case 4:
        func_09AB9FC8_game_task((UnkObj_A *)e, *(u8 *)(e + 0x542), &target, 0);
        if (vec_dist((Vec *)o->unk40, &target) <= 150.0f) {
            if (o->unk18 == cur_id(D_089CC438)) {
                if (o->unkD == 8) {
                    func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
                } else {
                    func_09C6BBE0((Vec *)o->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, (Vec *)o->unk40, 0x1A);
                }
            }
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        } else if (--*(s16 *)&o->unkC2 <= 0) {
            if (o->unk18 == cur_id(D_089CC438)) {
                if (o->unkD == 8) {
                    func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
                } else {
                    func_09C6BBE0((Vec *)o->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, (Vec *)o->unk40, 0x1A);
                }
            }
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    }
}

}
