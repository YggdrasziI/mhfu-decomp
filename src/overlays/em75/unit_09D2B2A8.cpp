/* unit_09D2B2A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B2A8_em75.
 * Same code as func_09D1E4C8_em01 (src/overlays/em01/unit_09D1E4C8.cpp) with other symbols.
 */
/* func_09D2B2A8_em75 (em01.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x18];
    u8 b18;
    char pad19[0x40 - 0x19];
    s32 w40;
    s32 w44;
    s32 w48;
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
    char pad004[0x1D5 - 0x4];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos;                 /* 0x200; .y is 0x204 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280;                 /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    u32 flags;               /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x5D0 - 0x418];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub;                 /* 0x790 */
};

extern "C" {
extern char D_09D58608_em75[];
extern void func_09AC5228(VObj *, s32, s32, s32);
extern u16 func_09AC8AF0(VObj *, Vec *, Vec *);
extern void func_09AD8880(VObj *, s32, char *);
extern void func_09AC8CF8(VObj *, s32 *);
void func_09D2B2A8_em75(VObj *o);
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

void func_09D2B2A8_em75(VObj *o)
{
    Sub *s = &o->sub;
    u8 st = o->state;

    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        o->flags &= ~2;
        func_09AC5228(o, 0xC, 0, 0);
        if (o->f248 > 100.0f) {
            o->f248 = 100.0f;
        }
        s->b18 = 1;
        break;
    case 1:
        if (dist_xz(&o->pos, &o->tgt) <= 1000.0f) {
            if (o->f248 > 50.0f) {
                o->f248 = 50.0f;
            }
            o->state++;
            o->timer = 300;
            o->vfunc_88(2, 1, 1);
            break;
        }
        o->h76A = func_09AC8AF0(o, &o->pos, &o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880(o, 0xE1, D_09D58608_em75);
        s->w40 = o->w1F0;
        s->w44 = o->w1F4;
        s->w48 = 0;
        func_09AC8CF8(o, &s->w40);
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 300;
            o->vfunc_88(2, 1, 1);
        }
        break;
    case 2:
        o->h76A = func_09AC8AF0(o, &o->pos, &o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880(o, 0xE1, D_09D58608_em75);
        s->w40 = o->w1F0;
        s->w44 = o->w1F4;
        s->w48 = 0;
        func_09AC8CF8(o, &s->w40);
        if (--o->timer <= 0) {
            o->timer = 300;
            if (o->b6DB) {
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    if (o->pos.y < o->f2CC) {
        o->pos.y = o->f2CC;
    }
}
