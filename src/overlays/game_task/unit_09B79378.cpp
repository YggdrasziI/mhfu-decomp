#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09B79378: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B79378_game_task.
 * Update, by kind (+0xD), of the effect object started by func_09B77D18:
 * movement, then the parts (0x30 bytes each from +0x130), the contact with the
 * ground, and the positions of the two draw nodes.
 * Owns the jump tables 0x09C100B0, 0x09C10008, 0x09C0FF60 and 0x09C0FEB8 (42
 * words each) and the data from 0x09C01690 to 0x09C01887: pointers to a virtual
 * member (12 bytes, 8-aligned), four halfwords at 0x09C01800, three floats at
 * 0x09C01828.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    Vec r[4];
} Mtx;

typedef struct F3 {
    f32 v, pad4, pad8;
} F3;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern s16 D_09C00B58_game_task[];
extern char *D_09C00D08_game_task[];
extern s16 D_09C00D58_game_task[];
extern s16 D_09C00DB0_game_task[];
extern s16 D_09C00E08_game_task[];
extern s16 D_09C00E60_game_task[];
extern s16 D_09C00EB8_game_task[];
extern F3 D_09C01110_game_task[];
extern F3 D_09C01114_game_task[];
extern F3 D_09C01118_game_task[];
extern void func_08812F64(Unk089CBBE4 *, s32);
extern void func_08852114(Unk089CC438 *, char *, Vec *, f32);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern u8 func_08864348(char *, s32, f32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B67BB8_game_task(Unk089BD428 *);
extern void func_09B734F0_game_task(Unk089BD428 *, UnkObj_A *, s32, s32, Vec *);
extern void func_09B7EA50_game_task(Unk089BD428 *);
extern void func_09B7EEF8_game_task(Unk089BD428 *);
extern void func_09B7F360_game_task(Unk089BD428 *, Unk089BD428_130 *);
extern void func_09B7F490_game_task(Unk089BD428 *, s32, Vec *);
extern void func_09B80928_game_task(Unk089BD428 *, Vec *);
extern s32 func_09C397D8(Unk09D1A060 *, f32 *, Vec *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern u8 func_09C3E040(Unk09D1A060 *, Vec *, Vec *, Vec *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C5B9C8(Vec *, s32, s32, f32);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09C7F3A0(Vec *, u16, u16, s32, s32);
extern void func_09C7F488(Vec *, s32, s32, f32);
extern void func_09C7F4F0(Vec *, s32, s32, u16, f32, s32);
extern void func_09C8ABE8(char *, s32, s32, s32, f32, Vec *);
extern void func_09C9BB28(Vec *, s32, f32, s32);
extern void func_09C9BD10(Vec *, u16, s32, f32, s32);
extern void func_09C9BE08(Vec *, u16, u16, s32, f32, s32);
extern void func_09D1A298(Vec *, s32, f32, u16, u16);

static inline UnkObj_A *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (UnkObj_A *)base->unk1220[i];
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline void vec_add(Vec *v, Vec *a) {
    asm {
        lv.q C000, 0(v)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(v)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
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

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk089BD428 *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

static inline void set_pm(Unk089BD428 *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

static inline u16 to_ang(f32 a) {
    return (u16)(s32)(0.5f + 65536.0f * a / 360.0f);
}

static inline void play(UnkObj_A *w, s32 id, s32 arg, Vec *pos, s32 k) {
    func_09ACB3E0_game_task(w, id, D_089AA1C8[w->unk1E8], func_08866284(w), arg, pos, k);
}

static inline void vadd2(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline Vec *node_pos(Unk089BD428 *q) {
 return &q->unk84->unk20;
}

static inline void vec_add3(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(pk)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline f32 dot_z(Vec *p, Mtx *m) {
    f32 r;
    f32 *pr = &r;
    Vec *a = p;
    Vec *b = &m->r[2];
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 sqrt_vfpu(f32 x) {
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

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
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

static inline u16 my_id(Unk089CC438 *g) {
 return g->unk6AF0E;
}
static inline u8 same_id(u16 a, u16 b) {
 return a == b;
}

static inline s32 is_on(UnkObj_A *w) {
    return (w->unk4 & 1) != 0;
}

#define SAME() (same_id(this->unk18, my_id(D_089CC438)) == 1)
#define FRAME() D_089CC438->unk1C
#define CAM ((Mtx *)D_089CBBE4->unkC80)
#define GROUND(v) func_09C3FB70(D_09D1A060, v, 0)
#define KEY(k) \
    key = D_09C00D08_game_task[k]; \
    func_08852114(D_089CC438, key, &p->unk0, (f32)p->unk12)

static inline void play_splash(Vec *p, s32 c) {
    func_08883B54(D_08A62D8C, 1, 0x76, 0, 0xA0, c, p, 0xE, 0, 0, 0);
}

#define CLEAR_PARTS() \
    for (i = 0; i < n; i++, p++) { \
        p->unk12 = 0; \
    } \
    p = first

#define CLEAR_PARTS_I() \
    for (i = 0; i < n; i++) { \
        p[i].unk12 = 0; \
    }

#define SET_Q(h) \
    q.x = this->unk40.x; \
    q.y = (h); \
    q.z = this->unk40.z

#define ROT(v) \
    vec_rot_x(v, ANG(this->unk90[0])); \
    vec_rot_y(v, ANG(this->unk90[1]))

#define SPLASH() \
    vec_copy(&this->unk40, &q); \
    q.y = 10.0f + h; \
    func_09C670A8(&q, 4, 0, 7.5f, 0); \
    q.y += 5.0f; \
    func_09C670A8(&q, 5, 0, 7.5f, 0); \
    play_splash(&q, this->unkC); \
    h = this->unk40.y - 100.0f; \
    this->unk113++

void Unk089BD428::func_09B79378_game_task() {
    f32 h;
    Vec v;
    Vec q;
    Vec z;
    UnkObj_A *own;
    UnkObj_A *owner;
    u8 flag;
    Unk089BD428_130 *p;
    Unk089BD428_130 *first;
    UnkObj_A *w;
    s16 end;
    s16 n;
    s16 lim;
    s16 step;
    s16 k;
    char *key;
    s16 t;
    s16 i;
    f32 f;

    p = this->unk130;
    first = p;
    own = get_entry(D_09C121B0_game_task, this->unk15);
    owner = this->unk10;
    n = D_09C00D58_game_task[this->unkD];
    end = D_09C00E08_game_task[this->unkD];
    k = D_09C00E60_game_task[this->unkD];
    step = D_09C00EB8_game_task[this->unkD];
    lim = D_09C00DB0_game_task[this->unkD];
    flag = 0;
    if ((this->unkD != 8 && (this->unkD != 0xF || this->unk14 != 1)) || this->unkD != 0x10 || this->unk14 != 1) {
        this->unk1D = 0x63;
    }
    this->unk66 = this->unk90[1];
    switch (this->unkD) {
    case 0:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
        vec_copy(&this->unk40, &this->unk50);
        break;
    case 1:
    case 0x12:
        end = this->unk8A;
        break;
    case 4:
        end = this->unk122 + 0x1F;
        break;
    case 0x15:
        end = this->unk122 + 0x1F;
        break;
    case 8:
        break;
    }
    t = end;
    if (++this->unkC2 > t) {
        this->unk1D = 0;
        set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        return;
    }
    switch (this->unkD) {
    case 0:
    case 0xB:
    case 0xC:
        switch (this->unkD) {
        case 0:
            t = 0x1E;
            break;
        case 0xB:
            t = 0x1E;
            break;
        }
        if (this->unkC2 > t) {
            vec_scale(&this->unkA0, &this->unkA0, 1.0f / (f32)(this->unkC2 - t));
        }
        func_09B67BB8_game_task(this);
        if (SAME()) {
            if (this->unkC2 < end - 5) {
                if (this->unkC2 == 1 || this->unkC2 % 3 != 1) {
                    func_09C7F3A0(&this->unk40, this->unk90[0], this->unk90[1], 0, this->unk10->unk1E8);
                } else {
                    func_09C7F3A0(&this->unk40, this->unk90[0], this->unk90[1], 2, this->unk10->unk1E8);
                }
            }
            if (this->unkD == 0xC) {
                if (this->unk50.y >= 3000.0f && this->unk40.y < 3000.0f) {
                    play(this->unk10, 0x42, 0, &this->unk40, 8);
                }
                if (this->unkC2 % 5 == 0) {
                    func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, &this->unk40));
                    play(this->unk10, 0x3B, 0, &this->unk40, 0x11);
                }
            } else {
                if (this->unkC2 % 5 == 0) {
                    func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, &this->unk40));
                    play(this->unk10, 0x3A, 0, &this->unk40, 0x11);
                }
            }
        }
        break;
    case 1:
        w = this->unk10;
        if (!is_on(w) || w->unk1D4 == 3 || this->unk120 != w->unk324) {
            this->unk14 = 0;
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        func_09B7EA50_game_task(this);
        switch (this->unk112) {
        case 0:
            lim = 10;
            if (++this->unk11A > 10) {
                lim = t - 0x1E;
                this->unk112++;
                this->unk11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 1:
            lim = t - 0x1E;
            if (++this->unk11A > lim) {
                lim = 0x14;
                this->unk112++;
                this->unk11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 2:
        default:
            lim = 0x14;
            if (++this->unk11A > 0x14) {
                this->unk14 = 0;
                this->unk1D = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
                return;
            }
            break;
        }
        this->unk66 = this->unk90[1];
        break;
    case 0x24:
        vadd2(&this->unkB0, &this->unkA0);
        vec_scale(&v, &this->unkA0, 0.75f);
        vec_add(&this->unk40, &v);
        p->unk14 += 0x38E;
        p->unk16 += 0x38E;
        if (SAME() && this->unkC2 >= 3) {
            if (FRAME() % 6 == 0) {
                Vec a;
                vec_copy(&this->unk40, &a);
                func_09C7F4F0(&a, 0x16, this->unk10->unk1E8, this->unk90[1], 1.3f, 0);
            }
            if (FRAME() % 4 == 0) {
                Vec a;
                vec_copy(&this->unk40, &a);
                func_09C7F4F0(&a, 0x17, this->unk10->unk1E8, this->unk90[1], 1.3f, 0);
            }
        }
        break;
    case 0x25:
    case 0x26:
        vadd2(&this->unkB0, &this->unkA0);
        vec_scale(&v, &this->unkA0, 1.3f);
        vec_add(&this->unk40, &v);
        p->unk14 += 0x38E;
        p->unk16 += 0x38E;
        if (SAME() && this->unkC2 >= 3) {
            f = 1.0f;
            switch (this->unkD) {
            case 0x26:
                f *= 1.2f;
                break;
            }
            if (FRAME() % 2 == 0) {
                Vec a;
                vec_copy(&this->unk40, &a);
                func_09C7F4F0(&a, 0x16, this->unk10->unk1E8, this->unk90[1], f, 0);
            }
            if (FRAME() % 4 == 0) {
                Vec a;
                vec_copy(&this->unk40, &a);
                func_09C7F4F0(&a, 0x17, this->unk10->unk1E8, this->unk90[1], f, 0);
            }
        }
        break;
    case 2:
    case 3:
    case 0xd:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x27:
    case 0x28:
        func_09B67BB8_game_task(this);
        if (SAME()) {
            s32 arg = 0;
            if (this->unkC2 >= 3 && (this->unkD == 0x1C || this->unkD == 0x28)) {
                Vec a;
                f = 1.5f;
                switch (this->unkD) {
                case 0x1C:
                    f *= 1.8f;
                    break;
                case 0x28:
                    break;
                }
                vec_copy(&this->unk40, &a);
                a.x += (f32)(RND() % 60) - 30.0f;
                a.y += (f32)(RND() % 60) - 30.0f;
                func_09D1A298(&a, 0, f, this->unk90[0], this->unk90[1]);
            } else if (this->unkC2 >= 3 && (this->unkC2 & 1)) {
                s32 ok = 1;
                switch (this->unkD) {
                case 2:
                case 3:
                    f = 1.0f;
                    break;
                case 0xD:
                    f = 2.0f;
                    break;
                case 0x19:
                    f = 1.1f;
                    arg = 1;
                    break;
                case 0x1A:
                    f = 1.5f;
                    break;
                case 0x1B:
                    f = 1.8f;
                    break;
                default:
                    ok = 0;
                    break;
                }
                if ((u8)ok == 1) {
                    func_09C7F4F0(&this->unk40, 0x12, this->unk10->unk1E8, this->unk90[1], f, arg);
                }
            }
        }
        break;
    case 0x1D: {
        s32 j = 2;
        while (j--) {
            Vec a;
            a.x = 0.0f;
            a.y = 0.0f;
            a.z = 30.0f * (f32)this->unkC2 / (f32)lim;
            a.z += (f32)(RND() % 10);
            ROT(&a);
        }
        break;
    }
    case 4:
        w = this->unk10;
        if (w->unk298 == 4) {
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        if (this->unk8A != 0xFF) {
            if (!is_on(w) || w->unk1D4 == 3 || (w->unk324 != this->unk120 && w->unk324 != 0x45A)) {
                this->unk8A = 0xFF;
            }
        }
        if (this->unk8B != 1 && this->unk8A != 0xFF) {
            func_09B7EA50_game_task(this);
        }
        switch (this->unk112) {
        case 0:
            lim = 0xB;
            if (++this->unk11A > 0xB) {
                this->unk112++;
                if (this->unk8A != 0xFF && SAME()) {
                    func_09C7F280(this->unk10, this->unk118, 7, 0);
                }
                this->unk11A = 0;
                lim = 7;
                for (i = 0; i < n; i++) {
                    p[i].unk12 = 0;
                    switch (p[i].unk10) {
                    case 0:
                        p[i].unk18 = 0;
                        p[i].unk1E = 0;
                        break;
                    case 1:
                        p[i].unk18 = 0;
                        p[i].unk1E = 0x1000;
                        break;
                    case 2:
                        p[i].unk18 = 0;
                        p[i].unk1E = 0x1000;
                        break;
                    }
                }
            }
            break;
        case 1:
            lim = 7;
            if (++this->unk11A > 7) {
                this->unk112++;
                this->unk11A = 0;
                lim = this->unk122;
                CLEAR_PARTS_I();
            }
            break;
        case 2:
            lim = this->unk122;
            if (++this->unk11A > lim) {
                this->unk112++;
                this->unk11A = 0;
                lim = 0xD;
                CLEAR_PARTS_I();
                this->unk8A = 0xFF;
                this->unk14 = 0;
                if (SAME()) {
                    func_09C7F4F0(&this->unk50, 6, this->unk10->unk1E8, this->unk90[1], 1.0f, 0);
                }
            }
            break;
        case 3:
            lim = 0xD;
            if (++this->unk11A > 0xD) {
                this->unk1D = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
                return;
            }
            break;
        default:
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        switch (this->unk112) {
        case 0:
            step = 2;
            k = 5;
            break;
        case 1:
            step = 1;
            k = 6;
            break;
        case 2:
            step = 0;
            k = -1;
            break;
        case 3:
            step = 1;
            k = 8;
            break;
        }
        if (this->unk112 == 1 || this->unk112 == 2) {
            if (SAME() && (this->unkC2 & 3) == 0) {
                func_09C7F4F0(&this->unk50, 0, this->unk10->unk1E8, this->unk90[1], 1.0f, 0);
            }
        }
        this->unk66 = this->unk90[1];
        break;
    case 5:
    case 7:
    case 9:
    case 0xa:
    case 0xe:
    case 0x10:
    case 0x11:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1f:
    case 0x21:
    case 0x23:
    case 0x29:
        func_09B67BB8_game_task(this);
        break;
    case 0xF:
    case 0x1E:
    case 0x22:
        func_09B67BB8_game_task(this);
        if (this->unkA0.y <= -300.0f) {
            this->unkA0.y = -300.0f;
        }
        break;
    case 6:
        if (this->unkC2 >= t - 2) {
            if (this->unkC2 != t - 2) {
                return;
            }
            this->unk14 = 0;
            flag = 1;
        }
        func_09B67BB8_game_task(this);
        break;
    case 8:
        w = this->unk10;
        if (!is_on(w) || w->unk1D4 == 3) {
            this->unk14 = 0;
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        if (w->unk298 == 4 || w->unk298 == 5) {
            this->unk14 = 0;
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        this->unk50.x = this->unk40.x;
        this->unk50.y = this->unk40.y;
        this->unk50.z = this->unk40.z;
        break;
    case 0x12:
        w = this->unk10;
        if (!is_on(w) || w->unk1D4 == 3 || this->unk120 != w->unk324) {
            this->unk14 = 0;
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        func_09B7EA50_game_task(this);
        switch (this->unk112) {
        case 0:
            lim = 10;
            if (++this->unk11A > 10) {
                lim = 2;
                this->unk112++;
                this->unk11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 1:
            lim = 2;
            if (++this->unk11A > t - 0x1E) {
                lim = 0x14;
                this->unk112++;
                this->unk11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 2:
        default:
            lim = 0x14;
            if (++this->unk11A > 0x14) {
                this->unk14 = 0;
                this->unk1D = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
                return;
            }
            break;
        }
        this->unk66 = this->unk90[1];
        break;
    case 0x13:
        func_09B67BB8_game_task(this);
        if (SAME() && (this->unkC2 & 1) == 0) {
            func_09C9BB28(&this->unk40, 0x16, 2.0f, this->unk10->unk1E8);
        }
        break;
    case 0x15:
        w = this->unk10;
        if (!is_on(w) || w->unk1D4 == 3 || (w->unk324 != this->unk120 && w->unk324 != 0x439)) {
            this->unk14 = 0;
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        if (this->unk8A != 0xFF) {
            func_09B7EA50_game_task(this);
        }
        switch (this->unk112) {
        case 0:
            lim = 0xB;
            if (++this->unk11A > 0xB) {
                this->unk112++;
                this->unk11A = 0;
                lim = 7;
                for (i = 0; i < n; i++) {
                    p[i].unk12 = 0;
                    switch (p[i].unk10) {
                    case 0:
                        p[i].unk18 = 0;
                        p[i].unk1E = 0;
                        break;
                    case 1:
                        p[i].unk18 = 0;
                        p[i].unk1E = 0x1000;
                        break;
                    case 2:
                        p[i].unk18 = 0;
                        p[i].unk1E = 0x1000;
                        break;
                    }
                }
            }
            break;
        case 1:
            lim = 7;
            if (++this->unk11A > 7) {
                this->unk112++;
                this->unk11A = 0;
                lim = this->unk122;
                CLEAR_PARTS_I();
            }
            break;
        case 2:
            lim = this->unk122;
            if (++this->unk11A > lim) {
                this->unk112++;
                this->unk11A = 0;
                lim = 0xD;
                CLEAR_PARTS_I();
                this->unk8A = 0xFF;
                this->unk14 = 0;
            }
            break;
        case 3:
            lim = 0xD;
            if (++this->unk11A > 0xD) {
                this->unk1D = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
                return;
            }
            break;
        default:
            this->unk1D = 0;
            this->unk14 = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        switch (this->unk112) {
        case 0:
            step = 2;
            k = 5;
            break;
        case 1:
            step = 1;
            k = 6;
            break;
        case 2:
            step = 0;
            k = -1;
            break;
        case 3:
            step = 1;
            k = 8;
            break;
        }
        if (this->unk112 == 1 || this->unk112 == 2 || this->unk112 == 3) {
            if (SAME() && (this->unkC2 & 1) == 0) {
                if (this->unk8B == 1) {
                    f = 0.7f;
                } else {
                    f = 1.0f;
                }
                if (this->unk112 == 3) {
                    f *= 1.0f - (f32)(u32)this->unk11A / (f32)lim;
                }
                if (f > 0.0f) {
                    func_09C9BE08(&this->unk50, this->unk90[0], this->unk90[1], 0x24, f, this->unk10->unk1E8);
                }
            }
        }
        this->unk66 = this->unk90[1];
        break;
    case 0x20:
        if (this->unk112 != 0) {
            func_09B67BB8_game_task(this);
            if (this->unkA0.y <= -300.0f) {
                this->unkA0.y = -300.0f;
            }
        }
        break;
    }
    for (i = 0; i < n; i++, p++) {
        switch (this->unkD) {
        case 0:
            if (i < 3) {
                lim = 0x24;
                if (p->unk10 != 0) {
                    k = 1;
                }
            } else {
                lim = 5;
            }
            break;
        case 6:
            lim = D_09C00B58_game_task[p->unk10];
            break;
        case 8:
            if (p->unk12 == 0) {
                if (this->unk110 == 0) {
                    p->unk12 = -0x50;
                    this->unk14 = 0;
                } else {
                    func_09B7EEF8_game_task(this);
                }
            }
            break;
        case 0xB:
            if (i < 3) {
                lim = 0x24;
                if (p->unk10 != 0) {
                    k = 1;
                }
            } else {
                lim = 5;
            }
            break;
        case 0xC:
            if (i < 3) {
                lim = 1000;
                if (p->unk10 != 0) {
                    k = 1;
                }
            } else {
                lim = 5;
            }
            break;
        }
        if (++p->unk12 <= 0) {
            k += step;
            continue;
        }
        if (p->unk12 > lim) {
            switch (this->unkD) {
            case 2:
            case 3:
            case 0xd:
            case 0x12:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
                p->unk12 = 1;
                break;
            case 6:
                func_09B7F360_game_task(this, p);
                if (p->unk12 <= 0) {
                    k += step;
                    continue;
                }
                break;
            case 7:
                break;
            case 8:
                p->unk12 = 0;
                k += step;
                continue;
            case 0xC:
                if (i < 3) {
                    p->unk12 = 0;
                } else {
                    k += step;
                    continue;
                }
                break;
            default:
                k += step;
                continue;
            }
        }
        switch (this->unkD) {
        case 0:
        case 0xB:
        case 0xC:
            KEY(k++);
            if (p->unk10 == 0) {
                if ((this->unkC2 & 1) == 0) {
                    this->unk8A++;
                    this->unk8A &= 7;
                }
            } else {
                p->unk14 += p->unk1A;
                p->unk16 += p->unk1C;
                if (p->unk10 == 1) {
                    p->unk0.x *= 0.9f;
                    p->unk0.y *= 0.9f;
                    p->unk0.z *= 0.9f;
                }
            }
            switch (this->unkD) {
            case 0xB:
                p->unk0.x *= 1.5f;
                p->unk0.y *= 1.5f;
                p->unk0.z *= 1.5f;
                break;
            }
            break;
        case 1:
            switch (this->unk112) {
            case 0:
                KEY(k++);
                break;
            case 1:
                break;
            case 2:
                p->unk0.x = 1.0f - (f32)p->unk12 / (f32)lim;
                break;
            }
            p->unk18 += p->unk1E;
            break;
        case 2:
        case 3:
        case 9:
        case 0xd:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
            p->unk18 += p->unk1E;
            KEY(k);
            switch (this->unkD) {
            case 0xD:
            case 0x19:
                vec_scale(&p->unk0, &p->unk0, 2.0f);
                break;
            case 0x1A:
                vec_scale(&p->unk0, &p->unk0, 1.5f);
                break;
            case 0x1B:
                vec_scale(&p->unk0, &p->unk0, 1.8f);
                break;
            case 0x1C:
                vec_scale(&p->unk0, &p->unk0, 4.5f);
                break;
            case 0x24:
            case 0x25:
                vec_set(&p->unk0, 0.78f, 0.78f, 0.78f, 0.0f);
                break;
            case 0x26:
                vec_set(&p->unk0, 0.72f, 0.72f, 0.72f, 0.0f);
            case 0x28:
                vec_scale(&p->unk0, &p->unk0, 1.0f);
                break;
            }
            break;
        case 4:
        case 0x15:
            switch (this->unk112) {
            case 0:
                switch (p->unk10) {
                case 0:
                    p->unk23 = 1;
                    KEY(k++);
                    break;
                default:
                    p->unk23 = 0;
                    continue;
                }
                break;
            case 1:
                p->unk23 = 1;
                p->unk11 = 0xFF;
                switch (p->unk10) {
                case 0:
                case 1:
                    KEY(k++);
                    break;
                case 2:
                    p->unk23 = 0;
                    p->unk0.x = 1.0f;
                    p->unk0.y = 1.0f;
                    p->unk0.z = 1.0f;
                    if (this->unkD == 0x15 && this->unk8B == 1) {
                        p->unk23 = 0;
                    }
                    break;
                }
                break;
            case 2:
                p->unk11 = 0xFF;
                switch (p->unk10) {
                case 0:
                    p->unk23 = 0;
                    break;
                case 1:
                    p->unk23 = 1;
                    p->unk0.x = 0.8f + 0.00040000002f * (f32)(RND() & 0x3FF);
                    p->unk0.y = 1.0f;
                    p->unk0.z = 1.0f;
                    break;
                case 2:
                    p->unk23 = 1;
                    p->unk0.x = 1.0f;
                    p->unk0.y = 1.0f;
                    p->unk0.z = 1.0f;
                    if (this->unkD == 0x15 && this->unk8B == 1) {
                        p->unk23 = 0;
                    }
                    break;
                }
                break;
            case 3:
                p->unk11 = 0xFF;
                switch (p->unk10) {
                case 0:
                    p->unk23 = 0;
                    break;
                case 1:
                    p->unk23 = 1;
                    KEY(k++);
                    break;
                case 2:
                    p->unk23 = 1;
                    KEY(k++);
                    if (this->unkD == 0x15 && this->unk8B == 1) {
                        p->unk23 = 0;
                    }
                    break;
                }
                break;
            }
            p->unk18 += p->unk1E;
            break;
        case 6:
            KEY(k++);
            p->unk0.x *= 1.5f;
            p->unk0.y *= 1.5f;
            p->unk0.z *= 1.5f;
            break;
        case 7:
            switch (p->unk10) {
            case 0:
                p->unk0.x = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
                break;
            case 1:
            default:
                p->unk0.y = p->unk0.x = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
                break;
            }
            break;
        case 8:
            KEY(k);
            break;
        case 0xf:
        case 0x10:
        case 0x13:
        case 0x14:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x29:
            p->unk14 += p->unk1A;
            p->unk16 += p->unk1C;
            p->unk18 += p->unk1E;
            break;
        case 0x12:
            switch (this->unk112) {
            case 0:
                p->unk0.z = 0.7f * ((f32)p->unk12 / (f32)lim);
                break;
            case 1:
                KEY(k++);
                p->unk0.z *= 0.7f;
                break;
            case 2:
                p->unk0.x = 1.0f - (f32)p->unk12 / (f32)lim;
                break;
            }
            p->unk18 += p->unk1E;
            break;
        }
    }
    switch (this->unkD) {
    case 0:
    case 0xB:
    case 0xC: {
        s16 last;
        switch (this->unkD) {
        case 0:
            last = 0x21;
            break;
        case 0xB:
            last = 0x21;
            break;
        default:
            last = 0x24;
            break;
        }
        if (this->unkC2 > last) {
            break;
        }
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            if (this->unkD != 0xC && h - this->unk40.y > 100.0f) {
                func_09B7F490_game_task(this, 2, &this->unk40);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(this, 0, &q);
            }
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        if (SAME()) {
            Mtx *cam = CAM;
            v.x = cam->r[3].x;
            v.y = cam->r[3].y;
            v.z = cam->r[3].z;
            v.x -= this->unk40.x;
            v.y -= this->unk40.y;
            v.z -= this->unk40.z;
            if (0.0f < dot_z(&v, cam)) {
                f = vec_dot(&v, &v);
                if (10000.0f > f) {
                    func_08812F64(D_089CBBE4, 2);
                }
                if (90000.0f > f) {
                    func_08812F64(D_089CBBE4, 1);
                } else if (360000.0f > f) {
                    func_08812F64(D_089CBBE4, 0);
                }
            }
        }
        break;
    }
    case 1:
        vec_set(&v, 0.0f, 0.0f, 20.0f * first->unk0.z, 0.0f);
        ROT(&v);
        vec_add3(&this->unk50, &v, &this->unk40);
        switch (this->unk110) {
        case 0: {
            Vec e;
            if (func_09C3E040(D_09D1A060, &this->unk50, &this->unk40, &e) == 1 && this->unk40.y <= e.y) {
                this->unk110++;
                q.x = this->unk40.x;
                if (e.y >= this->unk50.y) {
                    q.y = this->unk40.y;
                } else {
                    q.y = e.y;
                }
                q.z = this->unk40.z;
                this->unk11C = q.y;
                if (this->unk8B == 1) {
                    func_09B80928_game_task(this, &q);
                    func_09B734F0_game_task(this, this->unk10, 0xA, 0, &q);
                }
            }
            break;
        }
        case 1:
            switch (this->unk8B) {
            default:
                if ((this->unkC2 & 1) == 0) {
                    func_09B80928_game_task(this, &q);
                    func_09B7F490_game_task(this, 0, &q);
                }
                break;
            case 2:
                if ((this->unkC2 & 1) == 0) {
                    Vec e;
                    func_09C3E040(D_09D1A060, &this->unk50, &this->unk40, &e);
                    h = e.y;
                    q.x = this->unk40.x;
                    if (h >= this->unk50.y) {
                        q.y = this->unk40.y;
                    } else {
                        q.y = h;
                    }
                    q.z = this->unk40.z;
                    this->unk11C = q.y;
                    func_09B80928_game_task(this, &q);
                    func_09B7F490_game_task(this, 0, &q);
                }
                break;
            case 1:
                break;
            }
            if (this->unk112 > 2) {
                this->unk110++;
            }
            break;
        case 2:
            break;
        }
        break;
    case 2:
    case 3:
    case 9:
    case 0xd:
    case 0x10:
    case 0x11:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1f:
    case 0x21:
    case 0x23:
    case 0x27:
    case 0x28:
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 100.0f) {
                func_09B7F490_game_task(this, 2, &this->unk40);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(this, 0, &this->unk40);
            }
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 0x24:
    case 0x25:
    case 0x26:
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            SET_Q(h);
            func_09B7F490_game_task(this, 0, &q);
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 0x1D:
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 100.0f) {
                func_09B7F490_game_task(this, 2, &this->unk40);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(this, 0, &q);
            }
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 0x13:
        switch (this->unk110) {
        case 0:
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 100.0f) {
                func_09B7F490_game_task(this, 2, &this->unk40);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(this, 0, &q);
            }
                this->unk110++;
                this->unk11A = 0x1E;
                this->unkA0.x = 0.0f;
                this->unkA0.y = 0.0f;
                this->unkA0.z = 0.0f;
                this->unkB0.x = 0.0f;
                this->unkB0.y = 0.0f;
                this->unkB0.z = 0.0f;
        }
            break;
        case 1:
            if (--this->unk11A <= 0) {
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            }
            break;
        }
        break;
    case 0x29:
        if (this->unk113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &this->unk40) && h >= this->unk40.y) {
                SPLASH();
                break;
            }
        } else {
            h = this->unk40.y - 100.0f;
            if (++this->unk11A > 3) {
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            }
            break;
        }
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 100.0f) {
                func_09B7F490_game_task(this, 2, &this->unk40);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(this, 0, &this->unk40);
            }
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 0xF:
        if (this->unk113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &this->unk40) && h >= this->unk40.y) {
                SPLASH();
                break;
            }
        } else {
            h = this->unk40.y - 100.0f;
            if (++this->unk11A > 3) {
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            }
            break;
        }
        h = GROUND(&this->unk40);
        if (h <= this->unk11C - 500.0f) {
            z.x = this->unk40.x;
            z.y = this->unk11C;
            z.z = this->unk40.z;
            h = GROUND(&z);
        }
        if (this->unk40.y <= h) {
            SET_Q(h);
            func_09B7F490_game_task(this, 0, &q);
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        this->unk11C = h;
        break;
    case 0x1E:
    case 0x22:
        if (this->unk113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &this->unk40) && h >= this->unk40.y) {
                SPLASH();
                break;
            }
        } else {
            h = this->unk40.y - 100.0f;
            if (++this->unk11A > 3) {
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            }
            break;
        }
        switch (this->unk112) {
        case 0:
        case 1:
        case 2:
            first->unk14 += first->unk1A;
        h = GROUND(&this->unk40);
        if (h <= this->unk11C - 500.0f) {
            z.x = this->unk40.x;
            z.y = this->unk11C;
            z.z = this->unk40.z;
            h = GROUND(&z);
        }
        if (this->unk40.y <= h && this->unkA0.y < 0.0f) {
            SET_Q(h);
            if (this->unk112 != 2) {
                if (this->unkA0.y < 0.0f) {
                    this->unkA0.y = 0.7f * -this->unkA0.y;
                } else {
                    this->unkA0.y *= 0.7f;
                }
                this->unkA0.x *= 0.8f;
                this->unkA0.z *= 0.8f;
                {
                u16 tab[2][2] = {{0x1C72, 0xC001}, {0xE38F, 0x4000}};
                this->unk90[1] = tab[this->unk8B][this->unk112];
                vec_rot_y(&this->unkA0, ANG(this->unk90[1]));
                first->unk14 = RND();
                first->unk16 += tab[this->unk8B][this->unk112];
                }
                this->unk66 = this->unk90[1];
                func_09C8ABE8(0, 1, 0x1E, 0, 1.5f, &q);
                this->unk112++;
                play(this->unk10, 0x44, 0, &this->unk40, 0xE);
            } else {
                func_09B7F490_game_task(this, 0, &q);
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            }
        }
        this->unk11C = h;
            break;
        }
        break;
    case 0x20:
        if (this->unk113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &this->unk40) && h >= this->unk40.y) {
                SPLASH();
                break;
            }
        } else {
            h = this->unk40.y - 100.0f;
            if (++this->unk11A > 3) {
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            }
            break;
        }
        switch (this->unk112) {
        case 0: {
            f32 rate[3] = {58.0f, 56.0f, 54.0f};
            f = rate[this->unk8B];
            if (1.0f != *(f32 *)((char *)owner + 0x4B0) && 2.0f == f) {
                f *= *(f32 *)((char *)owner + 0x4B0);
            }
            if (func_08864348((char *)owner + 0x80, 0, f) || this->unk120 != this->unk10->unk324) {
                this->unk112++;
            } else {
                Mtx m;
                func_08865F24(owner, &this->unk40, this->unk118);
                mtx_copy(&m, func_08865F68(own, this->unk118));
                v.x = D_09C01110_game_task[this->unkD].v;
                v.y = D_09C01114_game_task[this->unkD].v;
                v.z = D_09C01118_game_task[this->unkD].v;
                vec_xform(&m, &v);
                vec_add(&this->unk40, &v);
                vec_copy(&this->unk40, &this->unk50);
            }
            break;
        }
        case 1:
        h = GROUND(&this->unk40);
        if (h <= this->unk11C - 500.0f) {
            z.x = this->unk40.x;
            z.y = this->unk11C;
            z.z = this->unk40.z;
            h = GROUND(&z);
        }
        if (this->unk40.y <= h) {
            SET_Q(h);
            func_09B7F490_game_task(this, 0, &q);
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        this->unk11C = h;
            break;
        }
        break;
    case 4:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 6400.0f;
        ROT(&v);
        this->unk40.x = this->unk50.x + v.x;
        this->unk40.y = this->unk50.y + v.y;
        this->unk40.z = this->unk50.z + v.z;
        break;
    case 5:
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 200.0f) {
                func_09B7F490_game_task(this, 2, &this->unk40);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(this, 0, &q);
            }
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 6: {
        Vec d;
        h = GROUND(&this->unk40);
        if (abs_vfpu(h - this->unk40.y) > 100.0f) {
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        } else {
            this->unk40.y = h;
        }
        vec_sub3(&this->unk50, &this->unk40, &d);
        f = sqrt_vfpu(d.x * d.x + d.z * d.z);
        this->unk90[0] = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(d.y, f) / 6.2831855f);
        if (flag && SAME()) {
            func_09C5B9C8(&this->unk40, 5, this->unk10->unk1E8, 1.0f);
        }
        break;
    }
    case 7:
        h = GROUND(&this->unk40);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 100.0f) {
                func_09B7F490_game_task(this, 2, &this->unk40);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(this, 0, &q);
            }
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 0xA:
        h = func_09C3DA00(D_09D1A060, &this->unk40);
        if (abs_vfpu(h - this->unk40.y) > 100.0f) {
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        } else {
            this->unk40.y = h;
        }
        if (SAME() && (this->unkC2 & 1) == 0) {
            if ((this->unkC2 & 2) == 0) {
                play(this->unk10, 0x25, 0, &this->unk40, 1);
            }
            func_09C7F488(&this->unk40, 0xD, this->unk10->unk1E8, 1.0f);
        }
        break;
    case 0xE:
        if (this->unkC2 % 3 == 0) {
            h = func_09C3DA00(D_09D1A060, &this->unk40);
            SET_Q(h);
            func_09C9BD10(&q, this->unk90[1], 5, 1.0f, this->unk10->unk1E8);
            if (this->unkC2 >= 4) {
                func_09C9BD10(&q, this->unk90[1], (u8)((RND() & 1) + 7), 1.0f, this->unk10->unk1E8);
            }
            if (this->unkC2 >= 8) {
                func_09C9BB28(&q, 6, 1.0f, this->unk10->unk1E8);
            }
        }
        break;
    case 0x12:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 1300.0f * first->unk0.z;
        ROT(&v);
        this->unk40.x = this->unk50.x + v.x;
        this->unk40.y = this->unk50.y + v.y;
        this->unk40.z = this->unk50.z + v.z;
        if (this->unkC2 % 5 == 0) {
            h = GROUND(&this->unk40);
            if (this->unk40.y > h - 50.0f && this->unk40.y < 50.0f + h) {
                SET_Q(h);
                this->unk11C = h;
                func_09B7F490_game_task(this, 0, &q);
            } else if (this->unk40.y < h && this->unk50.y > h) {
                f = (h - this->unk50.y) / (this->unk40.y - this->unk50.y);
                v.x = f * (this->unk40.x - this->unk50.x);
                v.z = f * (this->unk40.z - this->unk50.z);
                q.x = this->unk50.x + v.x;
                q.y = h;
                q.z = this->unk50.z + v.z;
                h = GROUND(&q);
                if (q.y > h - 50.0f || q.y < 50.0f + h) {
                    q.y = h;
                }
                func_09B7F490_game_task(this, 0, &q);
            }
        }
        break;
    case 0x15:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 6400.0f;
        ROT(&v);
        this->unk40.x = this->unk50.x + v.x;
        this->unk40.y = this->unk50.y + v.y;
        this->unk40.z = this->unk50.z + v.z;
        break;
    case 8:
        break;
    }
    if (this->unk84 != 0) {
        switch (this->unkD) {
        case 1:
        case 4:
        case 0x12:
        case 0x15:
            vec_copy(&this->unk50, node_pos(this));
            this->unk84->unk4 &= ~4;
            break;
        case 8:
            vec_copy(&this->unkF0, node_pos(this));
            this->unk84->unk4 &= ~4;
            break;
        case 0xA:
            return;
        case 0x13:
            vec_copy(&this->unk40, node_pos(this));
            if (this->unk110 == 0) {
                vec_copy(&this->unk40, node_pos(this));
                this->unk84->unk4 &= ~4;
            } else {
                this->unk84->unk4 |= 4;
            }
            break;
        default:
            vec_copy(&this->unk40, node_pos(this));
            this->unk84->unk4 &= ~4;
            break;
        }
    }
    if (this->unk114 != 0) {
        switch (this->unkD) {
        case 0:
        case 0xb:
        case 0xc:
        case 0xf:
        case 0x1e:
        case 0x20:
        case 0x22:
            this->unk114->unk20.x = this->unk40.x;
            this->unk114->unk20.y = 10.0f + h;
            this->unk114->unk20.z = this->unk40.z;
            this->unk114->unk4 &= ~4;
            break;
        case 2:
        case 3:
        case 9:
        case 0xd:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
            vec_set(&v, 0.0f, 0.0f, -20.0f, 0.0f);
            vec_xform(CAM, &v);
            vec_add3(&this->unk40, &v, &this->unk114->unk20);
            this->unk114->unk4 &= ~4;
            break;
        case 6:
            vec_copy(&this->unk40, &this->unk114->unk20);
            this->unk114->unk4 &= ~4;
            break;
        }
    }
}

}
