/* unit_09AFC6B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC6B8_lobby_task.
 * Owns a pointer to virtual member at 0x09B0DE78 ({0, 0x18, 0} = C::v4),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

struct Obj : C {
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    PMF pm;             /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 step;            /* 0x38 */
    u8 alpha;           /* 0x39 */
    u16 frame;          /* 0x3A */
    u16 wait;           /* 0x3C */
    u16 part;           /* 0x3E */
    f32 v40[4];         /* 0x40 */
    Vec scale;          /* 0x50 */
    char *kscale;       /* 0x60 */
    char *kalpha;       /* 0x64 */
};

extern "C" {

extern char D_09B0DDA0_lobby_task[];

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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;

    if (pm) {
        o->pm = pm;
    }
}

void func_09AFC6B8_lobby_task(Obj *o) {
    char *w;

    o->step = 0;
    o->frame = 0;
    o->alpha = 0xFF;
    o->part = 0xE;
    w = o->owner;
    o->v40[0] = *(f32 *)(w + 0x200);
    o->v40[1] = *(f32 *)(w + 0x204);
    o->v40[2] = *(f32 *)(w + 0x208);
    o->v40[3] = *(f32 *)(w + 0x20C);
    o->wait = 8;
    o->kscale = D_09B0DDA0_lobby_task;
    o->kalpha = 0;
    vec_set(&o->scale, 0.0f, 1.0f, 0.0f, 1.0f);
    o->v4();
    set_pm(o);
}

}
