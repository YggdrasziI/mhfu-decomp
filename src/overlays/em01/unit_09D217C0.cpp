/* unit_09D217C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D217C0_em01.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed char s8;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x30];
    Vec v30;                 /* 0x30 */
    s32 w40;                 /* 0x40 */
    s32 w44;
    s32 w48;
    char pad4C[0x54 - 0x4C];
    u16 h54;                 /* 0x54 */
};

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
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
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char ent80[0xBC - 0x80]; /* 0x80 */
    u16 hBC;                 /* 0xBC */
    s8 bBE;                  /* 0xBE */
    char padBF[0x1D5 - 0xBF];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos;                 /* 0x200; .y is 0x204 */
    char pad210[0x244 - 0x210];
    f32 f244;                /* 0x244 */
    f32 f248;                /* 0x248 */
    char pad24C[0x258 - 0x24C];
    f32 f258;                /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280;                 /* 0x280 */
    char pad281[0x2C4 - 0x281];
    f32 f2C4;                /* 0x2C4 */
    char pad2C8[0x2CC - 0x2C8];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x324 - 0x2D0];
    u16 h324;                /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags;               /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x542 - 0x4B4];
    u8 b542;                 /* 0x542 */
    char pad543[0x5D0 - 0x543];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub;                 /* 0x790 */
};

extern "C" {
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_09AD9B50(VObj *, u16, s32);
extern void func_09AD9470(VObj *);
extern void func_08865E40(VObj *);
extern s32 func_08864408(char *, s32, f32);
extern void func_09ACF6B0(VObj *, s32 *, f32, f32);
extern void func_09AC8DE0(VObj *, s32 *);
extern void func_09AB9FC8(VObj *, u8, Vec *, s32);
extern u16 func_09AC8AF0(VObj *, Vec *, Vec *);
extern void func_09AC8CF8(VObj *, s32 *);
extern void func_09D2EB80_em01(VObj *, s32);
extern void func_09D1A3D0_em01(VObj *, u8);
void func_09D217C0_em01(VObj *o);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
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

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline void dist_to(Vec *b, Vec *a, f32 *pr) {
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

static inline f32 vec_dist_from(Vec *a, Vec *b) {
    f32 r;

    dist_to(b, a, &r);
    return r;
}

static inline void vec_set(Vec *v, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(v)
    }
}

static inline f32 vsqrt(f32 x) {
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

static inline f32 goal_dist(VObj *o, Sub *s) {
    return vec_dist_from(&o->pos, &s->v30);
}

static inline s32 stop_frames(VObj *o) {
    return (s32)((vsqrt(2.0f * o->f258 * o->f2C4 + o->f248 * o->f248) - o->f248) / o->f258) + 1;
}

void func_09D217C0_em01(VObj *o) {
    Sub *s = &o->sub;

    o->f4B0 = 1.0f;
    switch (o->state) {
    case 0:
        o->b280 = 2;
        vec_set(&s->v30, o->pos.x, o->pos.y, o->pos.z, 1.0f);
        func_09AD9B50(o, s->h54, 2);
        func_09AD9470(o);
        o->flags &= ~2;
        if (o->h76A <= 0x100 || o->h76A >= 0xFF00) {
            o->state = 2;
            func_09AC5228(o, 0x35, 0, 0);
            func_08865E40(o);
            o->timer = 45;
        } else {
            o->state++;
            o->timer = 120;
            if (o->h324 != 0x3F7) {
                func_09AC5228(o, 0xF, 0, 0);
            }
        }
        break;
    case 1:
        func_09D2EB80_em01(o, 1);
        if (--o->timer <= 0) {
            o->state = 0x62;
            o->timer = 300;
            o->vfunc_88(2, 1, 1);
        } else {
            func_09AD9B50(o, s->h54, 2);
            func_09AD9470(o);
            if (o->h76A <= 0x100 || o->h76A >= 0xFF00) {
                o->state = 2;
                func_09AC5228(o, 0x35, 0, 0);
                func_08865E40(o);
                o->timer = 45;
            }
        }
        break;
    case 2:
        o->state++;
        func_09AD9B50(o, s->h54, 2);
        break;
    case 3:
        func_09AD9B50(o, s->h54, 2);
        o->f2C4 = dist_xz(&o->pos, &o->tgt) - 300.0f;
        if (o->f2C4 < 0.0f) {
            o->f2C4 = 0.0f;
        }
        o->f248 = 100.0f;
        o->f258 = 10.0f;
        if (--o->timer <= stop_frames(o)) {
            o->state++;
        }
        break;
    case 4:
        func_09AD9B50(o, s->h54, 2);
        if (o->bBE == 0) {
            if (!func_08864408(o->ent80, 0, 90.0f)) {
                Vec v;

                if (o->timer < 5 && o->timer != 0) {
                    f32 d;

                    o->f258 = 0.0f;
                    o->f2C4 = dist_xz(&o->pos, &o->tgt) - 300.0f;
                    if (o->f2C4 < 0.0f) {
                        o->f2C4 = 0.0f;
                    }
                    d = o->f2C4 / (f32)o->timer--;
                    if (1.2f * o->f248 >= d && d <= 0.8f * o->f248) {
                        o->f248 = d;
                    } else if (o->f248 < d) {
                        o->f248 *= 1.2f;
                    } else {
                        o->f248 *= 0.8f;
                    }
                }
                s->w44 = o->w1F4;
                s->w48 = 0;
                func_09ACF6B0(o, &s->w40, -200.0f, -300.0f);
                func_09AC8DE0(o, &s->w40);
                func_09AB9FC8(o, o->b542, &v, 0);
                if (o->pos.y < v.y) {
                    o->pos.y = v.y;
                }
                if (o->pos.y < o->f2CC) {
                    o->pos.y = o->f2CC;
                }
            }
            if (func_08864408(o->ent80, 0, 120.0f)) {
                o->state++;
                func_08865E40(o);
                o->timer = 55;
            }
        }
        break;
    case 5: {
        f32 d = goal_dist(o, s);

        s->w40 = 0;
        s->w44 = func_09AC8AF0(o, &o->pos, &s->v30);
        s->w48 = 0;
        if (o->timer != 0) {
            o->f248 = d / (f32)o->timer;
            o->f244 = (s->v30.y - o->pos.y) / (f32)o->timer--;
            func_09AC8CF8(o, &s->w40);
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_08865E40(o);
            func_09D1A3D0_em01(o, 0);
        }
        break;
    }
    case 0x62:
    case 0x63:
        if (--o->timer <= 0) {
            o->timer = 300;
            if (o->b6DB) {
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
}
