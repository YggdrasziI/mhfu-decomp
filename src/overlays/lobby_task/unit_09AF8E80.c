/* unit_09AF8E80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8E80_lobby_task.
 * Walks forward inside the radius of the parameter block, else picks a new behaviour.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x34];
    f32 *prm;
    char pad38[4];
    u8 b3C;
    char pad3D[5];
    u16 h42;
    u16 h44;
    u16 h46;
    char pad48[8];
    Vec pos;
} Obj;

extern void func_09AF8978_lobby_task(Obj *);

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void dist2(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist2(Vec *a, Vec *b) {
    f32 r;

    dist2(a, b, &r);
    return r;
}

static inline s32 flag(s32 x) {
    return x != 0;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09AF8E80_lobby_task(Obj *o) {
    Vec v;
    Vec n;
    s32 d;

    vec_set(&v, 0.0f, 0.0f, 4.0f, 0.0f);
    rot_yp(&v, ANG((u32)o->h44));
    vec_add(&o->pos, &v, &n);
    if (vec_dist2(&n, (Vec *)(o->prm + 4)) > *o->prm * *o->prm) {
        func_09AF8978_lobby_task(o);
    } else {
        vec_copy(&o->pos, &n);
    }
    d = o->h46;
    o->h44 += d;
    o->b3C = !flag(o->h42 & 2);
}
