/* unit_09B6C198: module game_task (ULES01213)
 * Bounds (hypothesis): 0x09B6C198-0x09B6D078, eight functions. func_09B6C5C8 and
 * func_09B6C5F0 are static: func_09B6CA18 keeps $t0, $f1, $f2 and $f12-$f13 across
 * their calls.
 * Owns the pointers to member at 0x09BFE100, 0x09BFE110 and 0x09BFE120.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Unk09C18FD0_502C *self;      /* 0x30 */
    PMF draw;       /* 0x34 */
};

struct Ent {
    s16 idx;        /* 0x00 */
    Part *part;     /* 0x04 */
    s16 h8;
    s16 hA;
    s16 hC;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09B67BE8_game_task(Unk09C18FD0_502C *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09B67BB8_game_task(Unk09C18FD0_502C *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C6F4B8(Vec *, s32, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09BFDD88_game_task[];
extern char D_09BFDEE8_game_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern s32 func_09B68068_game_task(Unk09C18FD0_502C *, u16);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Part *);
extern void func_09B6C8E8_game_task(Unk09C18FD0_502C *);
static f32 func_09B6C5C8_game_task(f32);
static f32 func_09B6C5F0_game_task(f32, f32);

#define IS_LOCAL(o) ((o)->unk18 == D_089CC438->unk6AF0E)

#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define TO_ANG(x) ((u16)(s32)(0.5f + 65536.0f * (x) / 6.2831855f))

#pragma optimize_for_size off

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void set_step_v8(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

void func_09B6C198_game_task(Unk09C18FD0_502C *o) {
    Vec v;
    s32 ry;
    s32 rx;

    (o->unkC2)++;
    func_09B67BB8_game_task((Unk09C18FD0_502C *)o);
    switch (o->unk8B) {
    case 0:
        if (o->unkC2 >= 0x1A) {
            o->unk8B++;
            o->unkC2 = 0;
            o->unkA0[1] = 50.0f;
            o->unkB0[1] = -0.2f;
            if (o->unkD == 0x18) {
                o->unkA0[2] = 30.0f;
                vec_rot_y((Vec *)o->unkA0, RAD(o->unk90[1]));
            }
            if (IS_LOCAL(o)) {
                v.x = o->unk40[0];
                v.y = o->unk40[1] - 20.0f;
                v.z = o->unk40[2];
                v.w = 0.0f;
                func_09C6F4B8(&v, 7, 0.5f);
            }
        }
        break;
    case 1:
        if (o->unkC2 >= 7) {
            o->unk8B++;
            o->unk14 = 1;
        }
    case 2:
        o->unk90[0] += 0x2000;
        o->unk90[1] += 0x2000;
        if (IS_LOCAL(o)) {
            if (o->unkC2 == 1) {
                func_08883B54(D_08A62D8C, 1, 0x24, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)o->unk40, 1, 0, 0, 0);
            }
            if (o->unkC2 != 0 && o->unkC2 % 15 == 0) {
                func_08883B54(D_08A62D8C, 1, 0x25, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)o->unk40, 1, 0, 0, 0);
            }
            if (o->unkC2 & 1) {
                ry = TO_ANG(func_09B6C5F0_game_task(o->unkA0[0], o->unkA0[2]));
                rx = TO_ANG(-func_09B6C5F0_game_task(o->unkA0[1], func_09B6C5C8_game_task(o->unkA0[0] * o->unkA0[0] + o->unkA0[2] * o->unkA0[2])));
                func_09C58C50((u16)(rx + 0x8000), ry, 2, (Vec *)o->unk40, 1.0f);
            }
        }
        if (o->unkC2 >= 0x12) {
            if (IS_LOCAL(o)) {
                func_09C752D0((Vec *)o->unk40, 0x10, 1.0f);
                if (o->unkD == 0x18) {
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0x26, o->unk18, o->unk8A);
                } else {
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, o->unk8A);
                }
            }
            set_step_v8(o);
        }
        break;
    }
}

#pragma optimize_for_size reset

static f32 func_09B6C5C8_game_task(f32 x)
{
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;

    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static f32 func_09B6C5F0_game_task(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09B6C760_game_task(Unk09C18FD0_502C *o) {
    Ent *e = (Ent *)((char *)o + 0xE0);
    s32 i;

    for (i = 0; i < 2; i++, e++) {
        e->h8++;
        e->hA++;
        switch (e->idx) {
        case 0:
            if (e->h8 > 4) {
                e->h8 = 1;
            }
            if (e->hA > 0x10) {
                e->h8 = 1;
            }
            break;
        case 1:
            if (e->h8 > 4) {
                e->h8 = 1;
            }
            if (e->hA > 0x41) {
                e->hA = 0x41;
            }
            break;
        }
        if (e->h8 > 0 && e->hA > 0 && e->part != 0) {
            e->part->flags &= ~4;
        }
    }
}

static inline void set_step_v12(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD35C::func_09B6C840_game_task() {
    this->unk14 = 0;
    set_step_v12(this);
    if (((Part *)this->unk84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, ((Part *)this->unk84));
        *(Part **)&this->unk84 = 0;
    }
    if (this->unkD == 0x16) {
        func_09B6C8E8_game_task(this);
    }
}

void func_09B6C8E8_game_task(Unk09C18FD0_502C *o) {
    Ent *e = (Ent *)((char *)o + 0xE0);
    s32 i;

    for (i = 0; i < 2; i++, e++) {
        if (e->part != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, e->part);
            e->part = 0;
        }
    }
}

void Unk089BD35C::func_09B6C940_game_task() {
    switch (this->unkD) {
    case 0x14:
    case 0x18:
        if (IS_LOCAL(this)) {
            func_09C752D0((Vec *)this->unk40, 0, 1.0f);
            if (this->unkD == 0x18) {
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), (Vec *)this->unk40, 0x26, this->unk18, this->unk8A);
            } else {
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), (Vec *)this->unk40, 0, this->unk18, this->unk8A);
            }
        }
        break;
    }
    this->vfunc_28();
}

#pragma optimize_for_size off

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void set_step_v7(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;

    if (pm) {
        o->unk78 = pm;
    }
}

#define RND() func_088900C4(D_08A631A0, 1)

void Unk089BD35C::func_09B6CA18_game_task() {
    Vec v;
    Vec p;
    char *old;
    u32 yaw;
    u32 pitch;

    this->unk89 = 0;
    this->unk8A = 0;
    this->unkC2 = 0;
    if ((u8)func_09B68068_game_task((Unk09C18FD0_502C *)this, this->unkD0) == 0) {
        this->unk8B = 0xFE;
        this->unk14 = 0;
        vec_sub((Vec *)this->unk40, (Vec *)this->unk50, &v);
        yaw = TO_ANG(func_09B6C5F0_game_task(v.x, v.z));
        pitch = TO_ANG(-func_09B6C5F0_game_task(v.y, func_09B6C5C8_game_task(v.x * v.x + v.z * v.z)));
        pitch = (u16)(pitch + (u16)(-(RND() & 0x7FF) - 0x200));
        yaw = (u16)(yaw + (u16)((RND() & 0x1FFF) - 0x1000));
        this->unkA0[0] = 0.0f;
        this->unkA0[1] = (f32)(RND() & 7);
        this->unkA0[2] = 7.0f + (f32)(RND() & 3);
        this->unkB0[0] = 0.0f;
        this->unkB0[1] = -1.5f - (f32)(RND() & 0x1F) / 32.0f;
        this->unkB0[2] = 0.0f;
        vec_rot_x((Vec *)this->unkA0, RAD(pitch));
        vec_rot_y((Vec *)this->unkA0, RAD(yaw));
    } else {
        this->unk8B = 0xFF;
        old = ((char *)this->unk10);
        this->unk15 = *(u16 *)(*(char **)&this->unk68 + 0x1E6);
        this->unkF = *(u8 *)(*(char **)&this->unk68 + 0x1E9);
        this->unk10 = (UnkObj_A *)*(char **)&this->unk68;
        func_09B67638_game_task((Unk09C18FD0_502C *)this, 0x1000);
        func_09B674C0_game_task((Unk09C18FD0_502C *)this, (UnkObj_A *)*(char **)&this->unk68, 0xC, D_09BFDEE8_game_task);
        this->unk34 = D_09BFDD88_game_task[this->unk26];
        this->unk38 = 0;
        vec_copy((Vec *)(old + 0x200), &p);
        p.y += 150.0f;
        vec_sub((Vec *)this->unk40, &p, &v);
        yaw = TO_ANG(func_09B6C5F0_game_task(v.x, v.z));
        pitch = TO_ANG(-func_09B6C5F0_game_task(v.y, func_09B6C5C8_game_task(v.x * v.x + v.z * v.z)));
        this->unk90[0] = pitch;
        this->unk90[1] = (u16)yaw;
        this->unk66 = yaw;
        this->unkA0[0] = 0.0f;
        this->unkA0[1] = 0.0f;
        this->unkA0[2] = 70.0f;
        vec_rot_x((Vec *)this->unkA0, RAD(this->unk90[0]));
        vec_rot_y((Vec *)this->unkA0, RAD(this->unk90[1]));
        this->unkB0[0] = 0.0f;
        this->unkB0[1] = -0.4f;
        this->unkB0[2] = 0.0f;
        vec_copy((Vec *)this->unk40, (Vec *)this->unk50);
        if (IS_LOCAL(this)) {
            func_08883B54(D_08A62D8C, 1, 0x96, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)this), 0, (Vec *)this->unk40, 3, 0, 0, 0);
        }
    }
    set_step_v7(this);
    this->vfunc_24();
}

}
