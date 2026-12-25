/* unit_09A7D608: 0x09A7D608-0x09A7D8B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7D608_game_task.
 */
#include "unk_ground.h"

/* func_09A7D608_game_task: places the object 160 units in front of its
 * parent (+0x1214) along the parent angle + 0x5000, by a VFPU rotation,
 * then grounds it and resets its animation. Names and structures are
 * hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
};

struct Obj {
    void *vt;
    char pad4[0x1F0];
    s32 u1F4;
    char pad1F8[0x8];
    Vec pos;
    Vec old;
    char pad220[0x20];
    f32 f240;
    f32 f244;
    f32 f248;
    char pad24C[0x44];
    char c290[0x8];
    u8 u298;
    char pad299;
    u16 u29A;
    char pad29C[0x4];
    char c2A0[0x2C];
    f32 f2CC;
    char pad2D0[0xF44];
    struct Obj *parent;
    char pad1218[0x3AC];
    s32 u15C4;
};

extern "C" {

extern Unk09D1A060 *D_09D1A060;

extern void func_09A75930_game_task(Obj *, s32, s32, s32);
extern void func_09A77750_game_task(Obj *, u8);
extern void func_09A85718_game_task(Obj *);
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, char *, char *, f32 *, char *, s32 *);

void func_09A7D608_game_task(Obj *o) {
    s32 n;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;

    o->u29A = o->parent->u29A;
    ang.x = 0;
    ang.y = o->parent->u1F4 + 0x5000;
    ang.z = 0;
    ang.w = 0;
    fv.x = a2r(ang.x);
    fv.y = a2r(ang.y);
    fv.z = a2r(ang.z);
    fv.w = 0.0f;
    mtx_identity(&m);
    mtx_euler(&m, fv.x, fv.y, fv.z);
    in.x = 0.0f;
    in.y = 0.0f;
    in.z = 160.0f;
    vec_xform(&in, &m, &out);
    o->pos.x = o->parent->pos.x + out.x;
    o->pos.z = o->parent->pos.z + out.z;
    o->pos.y = o->parent->pos.y;
    o->old = o->parent->pos;
    o->f240 = o->pos.x - o->old.x;
    o->f248 = o->pos.z - o->old.z;
    func_09A85718_game_task(o);
    func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, &n);
    if (n >= 2) {
        o->pos.x = o->parent->pos.x;
        o->pos.y = o->parent->pos.y;
        o->pos.z = o->parent->pos.z;
        o->old = o->pos;
    }
    ((VObj *)o)->vfunc_40();
    o->u15C4 = 0;
    func_09A75930_game_task(o, 0x3E9, 0, 0);
    o->u298 = 0;
    func_09A77750_game_task(o, 0x11);
}

}
