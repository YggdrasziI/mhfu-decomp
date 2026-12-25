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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} Mtx;

typedef struct F3 {
    f32 v, pad4, pad8;
} F3;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Node {
    s32 w0;
    u32 flags;
    char pad8[8];
    s32 id;
    char pad14[0xC];
    Vec pos;
    Obj *owner;
    PMF pm;
} Node;

typedef struct Part {
    Vec scale;
    s8 b10;
    u8 b11;
    s16 h12;
    u16 h14, h16, h18;
    s16 h1A, h1C, h1E;
    u8 b20, b21, b22, b23;
    char pad24[0xC];
} Part;

typedef struct Owner {
    char pad0[4];
    u32 w4;
    char pad8[0x1CC];
    u8 b1D4;
    char pad1D5[0x13];
    u8 b1E8;
    char pad1E9[0xAF];
    u8 b298;
    char pad299[0x8B];
    u16 h324;
    char pad326[0x18A];
    f32 f4B0;
} Owner;

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    char pad4[8];
    u8 bC;
    u8 kind;
    char padE[2];
    Owner *owner;
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 h18;
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    u8 b3C;
    char pad3D[3];
    Vec pos;
    Vec old;
    char pad60[6];
    s16 h66;
    char pad68[0x10];
    PMF pm;
    Node *node;
    char pad88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    char pad8C[4];
    s32 angX, angY, angZ, pad9C;
    Vec vel;
    Vec acc;
    char padC0[2];
    s16 hC2;
    char padC4[0x10];
    f32 fD4;
    char padD8[8];
    Vec vE0;
    Vec vF0;
    char pad100[0x10];
    u8 b110, b111, b112, b113;
    Node *node2;
    s16 h118;
    u16 h11A;
    f32 f11C;
    s16 h120;
    u8 b122, b123;
    char pad124[0xC];
    Part part[1];
};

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
extern void func_08865F24(Owner *, Vec *, s16);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_08866284(Owner *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09ACB3E0_game_task(Owner *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B67BB8_game_task(Obj *);
extern void func_09B734F0_game_task(Obj *, Owner *, s32, s32, Vec *);
extern void func_09B7EA50_game_task(Obj *);
extern void func_09B7EEF8_game_task(Obj *);
extern void func_09B7F360_game_task(Obj *, Part *);
extern void func_09B7F490_game_task(Obj *, s32, Vec *);
extern void func_09B80928_game_task(Obj *, Vec *);
extern s32 func_09C397D8(Unk09D1A060 *, f32 *, Vec *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern u8 func_09C3E040(Unk09D1A060 *, Vec *, Vec *, Vec *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C5B9C8(Vec *, s32, s32, f32);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09C7F280(Owner *, s16, s32, s32);
extern void func_09C7F3A0(Vec *, u16, u16, s32, s32);
extern void func_09C7F488(Vec *, s32, s32, f32);
extern void func_09C7F4F0(Vec *, s32, s32, u16, f32, s32);
extern void func_09C8ABE8(char *, s32, s32, s32, f32, Vec *);
extern void func_09C9BB28(Vec *, s32, f32, s32);
extern void func_09C9BD10(Vec *, u16, s32, f32, s32);
extern void func_09C9BE08(Vec *, u16, u16, s32, f32, s32);
extern void func_09D1A298(Vec *, s32, f32, u16, u16);

static inline Owner *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (Owner *)base->unk1220[i];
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

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

static inline u16 to_ang(f32 a) {
    return (u16)(s32)(0.5f + 65536.0f * a / 360.0f);
}

static inline void play(Owner *w, s32 id, s32 arg, Vec *pos, s32 k) {
    func_09ACB3E0_game_task(w, id, D_089AA1C8[w->b1E8], func_08866284(w), arg, pos, k);
}

static inline void vadd2(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline Vec *node_pos(Obj *q) {
 return &q->node->pos;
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

static inline u16 my_id(char *g) {
 return *(u16 *)(g + 0x6AF0E);
}
static inline u8 same_id(u16 a, u16 b) {
 return a == b;
}

static inline s32 is_on(Owner *w) {
    return (w->w4 & 1) != 0;
}

#define SAME() (same_id(o->h18, my_id((char *)D_089CC438)) == 1)
#define FRAME() D_089CC438->unk1C
#define CAM ((Mtx *)D_089CBBE4->unkC80)
#define GROUND(v) func_09C3FB70(D_09D1A060, v, 0)
#define KEY(k) \
    key = D_09C00D08_game_task[k]; \
    func_08852114(D_089CC438, key, &p->scale, (f32)p->h12)

static inline void play_splash(Vec *p, s32 c) {
    func_08883B54(D_08A62D8C, 1, 0x76, 0, 0xA0, c, p, 0xE, 0, 0, 0);
}

#define CLEAR_PARTS() \
    for (i = 0; i < n; i++, p++) { \
        p->h12 = 0; \
    } \
    p = first

#define CLEAR_PARTS_I() \
    for (i = 0; i < n; i++) { \
        p[i].h12 = 0; \
    }

#define SET_Q(h) \
    q.x = o->pos.x; \
    q.y = (h); \
    q.z = o->pos.z

#define ROT(v) \
    vec_rot_x(v, ANG(o->angX)); \
    vec_rot_y(v, ANG(o->angY))

#define SPLASH() \
    vec_copy(&o->pos, &q); \
    q.y = 10.0f + h; \
    func_09C670A8(&q, 4, 0, 7.5f, 0); \
    q.y += 5.0f; \
    func_09C670A8(&q, 5, 0, 7.5f, 0); \
    play_splash(&q, o->bC); \
    h = o->pos.y - 100.0f; \
    o->b113++

void func_09B79378_game_task(Obj *o) {
    f32 h;
    Vec v;
    Vec q;
    Vec z;
    Owner *own;
    Owner *owner;
    u8 flag;
    Part *p;
    Part *first;
    Owner *w;
    s16 end;
    s16 n;
    s16 lim;
    s16 step;
    s16 k;
    char *key;
    s16 t;
    s16 i;
    f32 f;

    p = o->part;
    first = p;
    own = get_entry(D_09C121B0_game_task, o->b15);
    owner = o->owner;
    n = D_09C00D58_game_task[o->kind];
    end = D_09C00E08_game_task[o->kind];
    k = D_09C00E60_game_task[o->kind];
    step = D_09C00EB8_game_task[o->kind];
    lim = D_09C00DB0_game_task[o->kind];
    flag = 0;
    if ((o->kind != 8 && (o->kind != 0xF || o->b14 != 1)) || o->kind != 0x10 || o->b14 != 1) {
        o->b1D = 0x63;
    }
    o->h66 = o->angY;
    switch (o->kind) {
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
        vec_copy(&o->pos, &o->old);
        break;
    case 1:
    case 0x12:
        end = o->b8A;
        break;
    case 4:
        end = o->b122 + 0x1F;
        break;
    case 0x15:
        end = o->b122 + 0x1F;
        break;
    case 8:
        break;
    }
    t = end;
    if (++o->hC2 > t) {
        o->b1D = 0;
        set_pm(o, &Obj::v8);
        return;
    }
    switch (o->kind) {
    case 0:
    case 0xB:
    case 0xC:
        switch (o->kind) {
        case 0:
            t = 0x1E;
            break;
        case 0xB:
            t = 0x1E;
            break;
        }
        if (o->hC2 > t) {
            vec_scale(&o->vel, &o->vel, 1.0f / (f32)(o->hC2 - t));
        }
        func_09B67BB8_game_task(o);
        if (SAME()) {
            if (o->hC2 < end - 5) {
                if (o->hC2 == 1 || o->hC2 % 3 != 1) {
                    func_09C7F3A0(&o->pos, o->angX, o->angY, 0, o->owner->b1E8);
                } else {
                    func_09C7F3A0(&o->pos, o->angX, o->angY, 2, o->owner->b1E8);
                }
            }
            if (o->kind == 0xC) {
                if (o->old.y >= 3000.0f && o->pos.y < 3000.0f) {
                    play(o->owner, 0x42, 0, &o->pos, 8);
                }
                if (o->hC2 % 5 == 0) {
                    func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->vel, &o->pos));
                    play(o->owner, 0x3B, 0, &o->pos, 0x11);
                }
            } else {
                if (o->hC2 % 5 == 0) {
                    func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->vel, &o->pos));
                    play(o->owner, 0x3A, 0, &o->pos, 0x11);
                }
            }
        }
        break;
    case 1:
        w = o->owner;
        if (!is_on(w) || w->b1D4 == 3 || o->h120 != w->h324) {
            o->b14 = 0;
            o->b1D = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        func_09B7EA50_game_task(o);
        switch (o->b112) {
        case 0:
            lim = 10;
            if (++o->h11A > 10) {
                lim = t - 0x1E;
                o->b112++;
                o->h11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 1:
            lim = t - 0x1E;
            if (++o->h11A > lim) {
                lim = 0x14;
                o->b112++;
                o->h11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 2:
        default:
            lim = 0x14;
            if (++o->h11A > 0x14) {
                o->b14 = 0;
                o->b1D = 0;
                set_pm(o, &Obj::v8);
                return;
            }
            break;
        }
        o->h66 = o->angY;
        break;
    case 0x24:
        vadd2(&o->acc, &o->vel);
        vec_scale(&v, &o->vel, 0.75f);
        vec_add(&o->pos, &v);
        p->h14 += 0x38E;
        p->h16 += 0x38E;
        if (SAME() && o->hC2 >= 3) {
            if (FRAME() % 6 == 0) {
                Vec a;
                vec_copy(&o->pos, &a);
                func_09C7F4F0(&a, 0x16, o->owner->b1E8, o->angY, 1.3f, 0);
            }
            if (FRAME() % 4 == 0) {
                Vec a;
                vec_copy(&o->pos, &a);
                func_09C7F4F0(&a, 0x17, o->owner->b1E8, o->angY, 1.3f, 0);
            }
        }
        break;
    case 0x25:
    case 0x26:
        vadd2(&o->acc, &o->vel);
        vec_scale(&v, &o->vel, 1.3f);
        vec_add(&o->pos, &v);
        p->h14 += 0x38E;
        p->h16 += 0x38E;
        if (SAME() && o->hC2 >= 3) {
            f = 1.0f;
            switch (o->kind) {
            case 0x26:
                f *= 1.2f;
                break;
            }
            if (FRAME() % 2 == 0) {
                Vec a;
                vec_copy(&o->pos, &a);
                func_09C7F4F0(&a, 0x16, o->owner->b1E8, o->angY, f, 0);
            }
            if (FRAME() % 4 == 0) {
                Vec a;
                vec_copy(&o->pos, &a);
                func_09C7F4F0(&a, 0x17, o->owner->b1E8, o->angY, f, 0);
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
        func_09B67BB8_game_task(o);
        if (SAME()) {
            s32 arg = 0;
            if (o->hC2 >= 3 && (o->kind == 0x1C || o->kind == 0x28)) {
                Vec a;
                f = 1.5f;
                switch (o->kind) {
                case 0x1C:
                    f *= 1.8f;
                    break;
                case 0x28:
                    break;
                }
                vec_copy(&o->pos, &a);
                a.x += (f32)(RND() % 60) - 30.0f;
                a.y += (f32)(RND() % 60) - 30.0f;
                func_09D1A298(&a, 0, f, o->angX, o->angY);
            } else if (o->hC2 >= 3 && (o->hC2 & 1)) {
                s32 ok = 1;
                switch (o->kind) {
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
                    func_09C7F4F0(&o->pos, 0x12, o->owner->b1E8, o->angY, f, arg);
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
            a.z = 30.0f * (f32)o->hC2 / (f32)lim;
            a.z += (f32)(RND() % 10);
            ROT(&a);
        }
        break;
    }
    case 4:
        w = o->owner;
        if (w->b298 == 4) {
            o->b1D = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        if (o->b8A != 0xFF) {
            if (!is_on(w) || w->b1D4 == 3 || (w->h324 != o->h120 && w->h324 != 0x45A)) {
                o->b8A = 0xFF;
            }
        }
        if (o->b8B != 1 && o->b8A != 0xFF) {
            func_09B7EA50_game_task(o);
        }
        switch (o->b112) {
        case 0:
            lim = 0xB;
            if (++o->h11A > 0xB) {
                o->b112++;
                if (o->b8A != 0xFF && SAME()) {
                    func_09C7F280(o->owner, o->h118, 7, 0);
                }
                o->h11A = 0;
                lim = 7;
                for (i = 0; i < n; i++) {
                    p[i].h12 = 0;
                    switch (p[i].b10) {
                    case 0:
                        p[i].h18 = 0;
                        p[i].h1E = 0;
                        break;
                    case 1:
                        p[i].h18 = 0;
                        p[i].h1E = 0x1000;
                        break;
                    case 2:
                        p[i].h18 = 0;
                        p[i].h1E = 0x1000;
                        break;
                    }
                }
            }
            break;
        case 1:
            lim = 7;
            if (++o->h11A > 7) {
                o->b112++;
                o->h11A = 0;
                lim = o->b122;
                CLEAR_PARTS_I();
            }
            break;
        case 2:
            lim = o->b122;
            if (++o->h11A > lim) {
                o->b112++;
                o->h11A = 0;
                lim = 0xD;
                CLEAR_PARTS_I();
                o->b8A = 0xFF;
                o->b14 = 0;
                if (SAME()) {
                    func_09C7F4F0(&o->old, 6, o->owner->b1E8, o->angY, 1.0f, 0);
                }
            }
            break;
        case 3:
            lim = 0xD;
            if (++o->h11A > 0xD) {
                o->b1D = 0;
                set_pm(o, &Obj::v8);
                return;
            }
            break;
        default:
            o->b1D = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        switch (o->b112) {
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
        if (o->b112 == 1 || o->b112 == 2) {
            if (SAME() && (o->hC2 & 3) == 0) {
                func_09C7F4F0(&o->old, 0, o->owner->b1E8, o->angY, 1.0f, 0);
            }
        }
        o->h66 = o->angY;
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
        func_09B67BB8_game_task(o);
        break;
    case 0xF:
    case 0x1E:
    case 0x22:
        func_09B67BB8_game_task(o);
        if (o->vel.y <= -300.0f) {
            o->vel.y = -300.0f;
        }
        break;
    case 6:
        if (o->hC2 >= t - 2) {
            if (o->hC2 != t - 2) {
                return;
            }
            o->b14 = 0;
            flag = 1;
        }
        func_09B67BB8_game_task(o);
        break;
    case 8:
        w = o->owner;
        if (!is_on(w) || w->b1D4 == 3) {
            o->b14 = 0;
            o->b1D = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        if (w->b298 == 4 || w->b298 == 5) {
            o->b14 = 0;
            o->b1D = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        o->old.x = o->pos.x;
        o->old.y = o->pos.y;
        o->old.z = o->pos.z;
        break;
    case 0x12:
        w = o->owner;
        if (!is_on(w) || w->b1D4 == 3 || o->h120 != w->h324) {
            o->b14 = 0;
            o->b1D = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        func_09B7EA50_game_task(o);
        switch (o->b112) {
        case 0:
            lim = 10;
            if (++o->h11A > 10) {
                lim = 2;
                o->b112++;
                o->h11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 1:
            lim = 2;
            if (++o->h11A > t - 0x1E) {
                lim = 0x14;
                o->b112++;
                o->h11A = 0;
                CLEAR_PARTS();
            }
            break;
        case 2:
        default:
            lim = 0x14;
            if (++o->h11A > 0x14) {
                o->b14 = 0;
                o->b1D = 0;
                set_pm(o, &Obj::v8);
                return;
            }
            break;
        }
        o->h66 = o->angY;
        break;
    case 0x13:
        func_09B67BB8_game_task(o);
        if (SAME() && (o->hC2 & 1) == 0) {
            func_09C9BB28(&o->pos, 0x16, 2.0f, o->owner->b1E8);
        }
        break;
    case 0x15:
        w = o->owner;
        if (!is_on(w) || w->b1D4 == 3 || (w->h324 != o->h120 && w->h324 != 0x439)) {
            o->b14 = 0;
            o->b1D = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        if (o->b8A != 0xFF) {
            func_09B7EA50_game_task(o);
        }
        switch (o->b112) {
        case 0:
            lim = 0xB;
            if (++o->h11A > 0xB) {
                o->b112++;
                o->h11A = 0;
                lim = 7;
                for (i = 0; i < n; i++) {
                    p[i].h12 = 0;
                    switch (p[i].b10) {
                    case 0:
                        p[i].h18 = 0;
                        p[i].h1E = 0;
                        break;
                    case 1:
                        p[i].h18 = 0;
                        p[i].h1E = 0x1000;
                        break;
                    case 2:
                        p[i].h18 = 0;
                        p[i].h1E = 0x1000;
                        break;
                    }
                }
            }
            break;
        case 1:
            lim = 7;
            if (++o->h11A > 7) {
                o->b112++;
                o->h11A = 0;
                lim = o->b122;
                CLEAR_PARTS_I();
            }
            break;
        case 2:
            lim = o->b122;
            if (++o->h11A > lim) {
                o->b112++;
                o->h11A = 0;
                lim = 0xD;
                CLEAR_PARTS_I();
                o->b8A = 0xFF;
                o->b14 = 0;
            }
            break;
        case 3:
            lim = 0xD;
            if (++o->h11A > 0xD) {
                o->b1D = 0;
                set_pm(o, &Obj::v8);
                return;
            }
            break;
        default:
            o->b1D = 0;
            o->b14 = 0;
            set_pm(o, &Obj::v8);
            return;
        }
        switch (o->b112) {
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
        if (o->b112 == 1 || o->b112 == 2 || o->b112 == 3) {
            if (SAME() && (o->hC2 & 1) == 0) {
                if (o->b8B == 1) {
                    f = 0.7f;
                } else {
                    f = 1.0f;
                }
                if (o->b112 == 3) {
                    f *= 1.0f - (f32)(u32)o->h11A / (f32)lim;
                }
                if (f > 0.0f) {
                    func_09C9BE08(&o->old, o->angX, o->angY, 0x24, f, o->owner->b1E8);
                }
            }
        }
        o->h66 = o->angY;
        break;
    case 0x20:
        if (o->b112 != 0) {
            func_09B67BB8_game_task(o);
            if (o->vel.y <= -300.0f) {
                o->vel.y = -300.0f;
            }
        }
        break;
    }
    for (i = 0; i < n; i++, p++) {
        switch (o->kind) {
        case 0:
            if (i < 3) {
                lim = 0x24;
                if (p->b10 != 0) {
                    k = 1;
                }
            } else {
                lim = 5;
            }
            break;
        case 6:
            lim = D_09C00B58_game_task[p->b10];
            break;
        case 8:
            if (p->h12 == 0) {
                if (o->b110 == 0) {
                    p->h12 = -0x50;
                    o->b14 = 0;
                } else {
                    func_09B7EEF8_game_task(o);
                }
            }
            break;
        case 0xB:
            if (i < 3) {
                lim = 0x24;
                if (p->b10 != 0) {
                    k = 1;
                }
            } else {
                lim = 5;
            }
            break;
        case 0xC:
            if (i < 3) {
                lim = 1000;
                if (p->b10 != 0) {
                    k = 1;
                }
            } else {
                lim = 5;
            }
            break;
        }
        if (++p->h12 <= 0) {
            k += step;
            continue;
        }
        if (p->h12 > lim) {
            switch (o->kind) {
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
                p->h12 = 1;
                break;
            case 6:
                func_09B7F360_game_task(o, p);
                if (p->h12 <= 0) {
                    k += step;
                    continue;
                }
                break;
            case 7:
                break;
            case 8:
                p->h12 = 0;
                k += step;
                continue;
            case 0xC:
                if (i < 3) {
                    p->h12 = 0;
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
        switch (o->kind) {
        case 0:
        case 0xB:
        case 0xC:
            KEY(k++);
            if (p->b10 == 0) {
                if ((o->hC2 & 1) == 0) {
                    o->b8A++;
                    o->b8A &= 7;
                }
            } else {
                p->h14 += p->h1A;
                p->h16 += p->h1C;
                if (p->b10 == 1) {
                    p->scale.x *= 0.9f;
                    p->scale.y *= 0.9f;
                    p->scale.z *= 0.9f;
                }
            }
            switch (o->kind) {
            case 0xB:
                p->scale.x *= 1.5f;
                p->scale.y *= 1.5f;
                p->scale.z *= 1.5f;
                break;
            }
            break;
        case 1:
            switch (o->b112) {
            case 0:
                KEY(k++);
                break;
            case 1:
                break;
            case 2:
                p->scale.x = 1.0f - (f32)p->h12 / (f32)lim;
                break;
            }
            p->h18 += p->h1E;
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
            p->h18 += p->h1E;
            KEY(k);
            switch (o->kind) {
            case 0xD:
            case 0x19:
                vec_scale(&p->scale, &p->scale, 2.0f);
                break;
            case 0x1A:
                vec_scale(&p->scale, &p->scale, 1.5f);
                break;
            case 0x1B:
                vec_scale(&p->scale, &p->scale, 1.8f);
                break;
            case 0x1C:
                vec_scale(&p->scale, &p->scale, 4.5f);
                break;
            case 0x24:
            case 0x25:
                vec_set(&p->scale, 0.78f, 0.78f, 0.78f, 0.0f);
                break;
            case 0x26:
                vec_set(&p->scale, 0.72f, 0.72f, 0.72f, 0.0f);
            case 0x28:
                vec_scale(&p->scale, &p->scale, 1.0f);
                break;
            }
            break;
        case 4:
        case 0x15:
            switch (o->b112) {
            case 0:
                switch (p->b10) {
                case 0:
                    p->b23 = 1;
                    KEY(k++);
                    break;
                default:
                    p->b23 = 0;
                    continue;
                }
                break;
            case 1:
                p->b23 = 1;
                p->b11 = 0xFF;
                switch (p->b10) {
                case 0:
                case 1:
                    KEY(k++);
                    break;
                case 2:
                    p->b23 = 0;
                    p->scale.x = 1.0f;
                    p->scale.y = 1.0f;
                    p->scale.z = 1.0f;
                    if (o->kind == 0x15 && o->b8B == 1) {
                        p->b23 = 0;
                    }
                    break;
                }
                break;
            case 2:
                p->b11 = 0xFF;
                switch (p->b10) {
                case 0:
                    p->b23 = 0;
                    break;
                case 1:
                    p->b23 = 1;
                    p->scale.x = 0.8f + 0.00040000002f * (f32)(RND() & 0x3FF);
                    p->scale.y = 1.0f;
                    p->scale.z = 1.0f;
                    break;
                case 2:
                    p->b23 = 1;
                    p->scale.x = 1.0f;
                    p->scale.y = 1.0f;
                    p->scale.z = 1.0f;
                    if (o->kind == 0x15 && o->b8B == 1) {
                        p->b23 = 0;
                    }
                    break;
                }
                break;
            case 3:
                p->b11 = 0xFF;
                switch (p->b10) {
                case 0:
                    p->b23 = 0;
                    break;
                case 1:
                    p->b23 = 1;
                    KEY(k++);
                    break;
                case 2:
                    p->b23 = 1;
                    KEY(k++);
                    if (o->kind == 0x15 && o->b8B == 1) {
                        p->b23 = 0;
                    }
                    break;
                }
                break;
            }
            p->h18 += p->h1E;
            break;
        case 6:
            KEY(k++);
            p->scale.x *= 1.5f;
            p->scale.y *= 1.5f;
            p->scale.z *= 1.5f;
            break;
        case 7:
            switch (p->b10) {
            case 0:
                p->scale.x = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
                break;
            case 1:
            default:
                p->scale.y = p->scale.x = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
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
            p->h14 += p->h1A;
            p->h16 += p->h1C;
            p->h18 += p->h1E;
            break;
        case 0x12:
            switch (o->b112) {
            case 0:
                p->scale.z = 0.7f * ((f32)p->h12 / (f32)lim);
                break;
            case 1:
                KEY(k++);
                p->scale.z *= 0.7f;
                break;
            case 2:
                p->scale.x = 1.0f - (f32)p->h12 / (f32)lim;
                break;
            }
            p->h18 += p->h1E;
            break;
        }
    }
    switch (o->kind) {
    case 0:
    case 0xB:
    case 0xC: {
        s16 last;
        switch (o->kind) {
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
        if (o->hC2 > last) {
            break;
        }
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            if (o->kind != 0xC && h - o->pos.y > 100.0f) {
                func_09B7F490_game_task(o, 2, &o->pos);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(o, 0, &q);
            }
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        if (SAME()) {
            Mtx *cam = CAM;
            v.x = cam->r[3].x;
            v.y = cam->r[3].y;
            v.z = cam->r[3].z;
            v.x -= o->pos.x;
            v.y -= o->pos.y;
            v.z -= o->pos.z;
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
        vec_set(&v, 0.0f, 0.0f, 20.0f * first->scale.z, 0.0f);
        ROT(&v);
        vec_add3(&o->old, &v, &o->pos);
        switch (o->b110) {
        case 0: {
            Vec e;
            if (func_09C3E040(D_09D1A060, &o->old, &o->pos, &e) == 1 && o->pos.y <= e.y) {
                o->b110++;
                q.x = o->pos.x;
                if (e.y >= o->old.y) {
                    q.y = o->pos.y;
                } else {
                    q.y = e.y;
                }
                q.z = o->pos.z;
                o->f11C = q.y;
                if (o->b8B == 1) {
                    func_09B80928_game_task(o, &q);
                    func_09B734F0_game_task(o, o->owner, 0xA, 0, &q);
                }
            }
            break;
        }
        case 1:
            switch (o->b8B) {
            default:
                if ((o->hC2 & 1) == 0) {
                    func_09B80928_game_task(o, &q);
                    func_09B7F490_game_task(o, 0, &q);
                }
                break;
            case 2:
                if ((o->hC2 & 1) == 0) {
                    Vec e;
                    func_09C3E040(D_09D1A060, &o->old, &o->pos, &e);
                    h = e.y;
                    q.x = o->pos.x;
                    if (h >= o->old.y) {
                        q.y = o->pos.y;
                    } else {
                        q.y = h;
                    }
                    q.z = o->pos.z;
                    o->f11C = q.y;
                    func_09B80928_game_task(o, &q);
                    func_09B7F490_game_task(o, 0, &q);
                }
                break;
            case 1:
                break;
            }
            if (o->b112 > 2) {
                o->b110++;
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
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 100.0f) {
                func_09B7F490_game_task(o, 2, &o->pos);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(o, 0, &o->pos);
            }
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        break;
    case 0x24:
    case 0x25:
    case 0x26:
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            SET_Q(h);
            func_09B7F490_game_task(o, 0, &q);
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        break;
    case 0x1D:
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 100.0f) {
                func_09B7F490_game_task(o, 2, &o->pos);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(o, 0, &q);
            }
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        break;
    case 0x13:
        switch (o->b110) {
        case 0:
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 100.0f) {
                func_09B7F490_game_task(o, 2, &o->pos);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(o, 0, &q);
            }
                o->b110++;
                o->h11A = 0x1E;
                o->vel.x = 0.0f;
                o->vel.y = 0.0f;
                o->vel.z = 0.0f;
                o->acc.x = 0.0f;
                o->acc.y = 0.0f;
                o->acc.z = 0.0f;
        }
            break;
        case 1:
            if (--o->h11A <= 0) {
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
            }
            break;
        }
        break;
    case 0x29:
        if (o->b113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &o->pos) && h >= o->pos.y) {
                SPLASH();
                break;
            }
        } else {
            h = o->pos.y - 100.0f;
            if (++o->h11A > 3) {
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
            }
            break;
        }
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 100.0f) {
                func_09B7F490_game_task(o, 2, &o->pos);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(o, 0, &o->pos);
            }
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        break;
    case 0xF:
        if (o->b113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &o->pos) && h >= o->pos.y) {
                SPLASH();
                break;
            }
        } else {
            h = o->pos.y - 100.0f;
            if (++o->h11A > 3) {
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
            }
            break;
        }
        h = GROUND(&o->pos);
        if (h <= o->f11C - 500.0f) {
            z.x = o->pos.x;
            z.y = o->f11C;
            z.z = o->pos.z;
            h = GROUND(&z);
        }
        if (o->pos.y <= h) {
            SET_Q(h);
            func_09B7F490_game_task(o, 0, &q);
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        o->f11C = h;
        break;
    case 0x1E:
    case 0x22:
        if (o->b113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &o->pos) && h >= o->pos.y) {
                SPLASH();
                break;
            }
        } else {
            h = o->pos.y - 100.0f;
            if (++o->h11A > 3) {
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
            }
            break;
        }
        switch (o->b112) {
        case 0:
        case 1:
        case 2:
            first->h14 += first->h1A;
        h = GROUND(&o->pos);
        if (h <= o->f11C - 500.0f) {
            z.x = o->pos.x;
            z.y = o->f11C;
            z.z = o->pos.z;
            h = GROUND(&z);
        }
        if (o->pos.y <= h && o->vel.y < 0.0f) {
            SET_Q(h);
            if (o->b112 != 2) {
                if (o->vel.y < 0.0f) {
                    o->vel.y = 0.7f * -o->vel.y;
                } else {
                    o->vel.y *= 0.7f;
                }
                o->vel.x *= 0.8f;
                o->vel.z *= 0.8f;
                {
                u16 tab[2][2] = {{0x1C72, 0xC001}, {0xE38F, 0x4000}};
                o->angY = tab[o->b8B][o->b112];
                vec_rot_y(&o->vel, ANG(o->angY));
                first->h14 = RND();
                first->h16 += tab[o->b8B][o->b112];
                }
                o->h66 = o->angY;
                func_09C8ABE8(0, 1, 0x1E, 0, 1.5f, &q);
                o->b112++;
                play(o->owner, 0x44, 0, &o->pos, 0xE);
            } else {
                func_09B7F490_game_task(o, 0, &q);
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
            }
        }
        o->f11C = h;
            break;
        }
        break;
    case 0x20:
        if (o->b113 == 0) {
            if (func_09C397D8(D_09D1A060, &h, &o->pos) && h >= o->pos.y) {
                SPLASH();
                break;
            }
        } else {
            h = o->pos.y - 100.0f;
            if (++o->h11A > 3) {
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
            }
            break;
        }
        switch (o->b112) {
        case 0: {
            f32 rate[3] = {58.0f, 56.0f, 54.0f};
            f = rate[o->b8B];
            if (1.0f != owner->f4B0 && 2.0f == f) {
                f *= owner->f4B0;
            }
            if (func_08864348((char *)owner + 0x80, 0, f) || o->h120 != o->owner->h324) {
                o->b112++;
            } else {
                Mtx m;
                func_08865F24(owner, &o->pos, o->h118);
                mtx_copy(&m, func_08865F68(own, o->h118));
                v.x = D_09C01110_game_task[o->kind].v;
                v.y = D_09C01114_game_task[o->kind].v;
                v.z = D_09C01118_game_task[o->kind].v;
                vec_xform(&m, &v);
                vec_add(&o->pos, &v);
                vec_copy(&o->pos, &o->old);
            }
            break;
        }
        case 1:
        h = GROUND(&o->pos);
        if (h <= o->f11C - 500.0f) {
            z.x = o->pos.x;
            z.y = o->f11C;
            z.z = o->pos.z;
            h = GROUND(&z);
        }
        if (o->pos.y <= h) {
            SET_Q(h);
            func_09B7F490_game_task(o, 0, &q);
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        o->f11C = h;
            break;
        }
        break;
    case 4:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 6400.0f;
        ROT(&v);
        o->pos.x = o->old.x + v.x;
        o->pos.y = o->old.y + v.y;
        o->pos.z = o->old.z + v.z;
        break;
    case 5:
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 200.0f) {
                func_09B7F490_game_task(o, 2, &o->pos);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(o, 0, &q);
            }
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        break;
    case 6: {
        Vec d;
        h = GROUND(&o->pos);
        if (abs_vfpu(h - o->pos.y) > 100.0f) {
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        } else {
            o->pos.y = h;
        }
        vec_sub3(&o->old, &o->pos, &d);
        f = sqrt_vfpu(d.x * d.x + d.z * d.z);
        o->angX = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(d.y, f) / 6.2831855f);
        if (flag && SAME()) {
            func_09C5B9C8(&o->pos, 5, o->owner->b1E8, 1.0f);
        }
        break;
    }
    case 7:
        h = GROUND(&o->pos);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 100.0f) {
                func_09B7F490_game_task(o, 2, &o->pos);
            } else {
                SET_Q(h);
                func_09B7F490_game_task(o, 0, &q);
            }
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        }
        break;
    case 0xA:
        h = func_09C3DA00(D_09D1A060, &o->pos);
        if (abs_vfpu(h - o->pos.y) > 100.0f) {
                o->b1D = 0;
                o->b14 = 0;
                set_pm(o, &Obj::v8);
        } else {
            o->pos.y = h;
        }
        if (SAME() && (o->hC2 & 1) == 0) {
            if ((o->hC2 & 2) == 0) {
                play(o->owner, 0x25, 0, &o->pos, 1);
            }
            func_09C7F488(&o->pos, 0xD, o->owner->b1E8, 1.0f);
        }
        break;
    case 0xE:
        if (o->hC2 % 3 == 0) {
            h = func_09C3DA00(D_09D1A060, &o->pos);
            SET_Q(h);
            func_09C9BD10(&q, o->angY, 5, 1.0f, o->owner->b1E8);
            if (o->hC2 >= 4) {
                func_09C9BD10(&q, o->angY, (u8)((RND() & 1) + 7), 1.0f, o->owner->b1E8);
            }
            if (o->hC2 >= 8) {
                func_09C9BB28(&q, 6, 1.0f, o->owner->b1E8);
            }
        }
        break;
    case 0x12:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 1300.0f * first->scale.z;
        ROT(&v);
        o->pos.x = o->old.x + v.x;
        o->pos.y = o->old.y + v.y;
        o->pos.z = o->old.z + v.z;
        if (o->hC2 % 5 == 0) {
            h = GROUND(&o->pos);
            if (o->pos.y > h - 50.0f && o->pos.y < 50.0f + h) {
                SET_Q(h);
                o->f11C = h;
                func_09B7F490_game_task(o, 0, &q);
            } else if (o->pos.y < h && o->old.y > h) {
                f = (h - o->old.y) / (o->pos.y - o->old.y);
                v.x = f * (o->pos.x - o->old.x);
                v.z = f * (o->pos.z - o->old.z);
                q.x = o->old.x + v.x;
                q.y = h;
                q.z = o->old.z + v.z;
                h = GROUND(&q);
                if (q.y > h - 50.0f || q.y < 50.0f + h) {
                    q.y = h;
                }
                func_09B7F490_game_task(o, 0, &q);
            }
        }
        break;
    case 0x15:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 6400.0f;
        ROT(&v);
        o->pos.x = o->old.x + v.x;
        o->pos.y = o->old.y + v.y;
        o->pos.z = o->old.z + v.z;
        break;
    case 8:
        break;
    }
    if (o->node != 0) {
        switch (o->kind) {
        case 1:
        case 4:
        case 0x12:
        case 0x15:
            vec_copy(&o->old, node_pos(o));
            o->node->flags &= ~4;
            break;
        case 8:
            vec_copy(&o->vF0, node_pos(o));
            o->node->flags &= ~4;
            break;
        case 0xA:
            return;
        case 0x13:
            vec_copy(&o->pos, node_pos(o));
            if (o->b110 == 0) {
                vec_copy(&o->pos, node_pos(o));
                o->node->flags &= ~4;
            } else {
                o->node->flags |= 4;
            }
            break;
        default:
            vec_copy(&o->pos, node_pos(o));
            o->node->flags &= ~4;
            break;
        }
    }
    if (o->node2 != 0) {
        switch (o->kind) {
        case 0:
        case 0xb:
        case 0xc:
        case 0xf:
        case 0x1e:
        case 0x20:
        case 0x22:
            o->node2->pos.x = o->pos.x;
            o->node2->pos.y = 10.0f + h;
            o->node2->pos.z = o->pos.z;
            o->node2->flags &= ~4;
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
            vec_add3(&o->pos, &v, &o->node2->pos);
            o->node2->flags &= ~4;
            break;
        case 6:
            vec_copy(&o->pos, &o->node2->pos);
            o->node2->flags &= ~4;
            break;
        }
    }
}

}
