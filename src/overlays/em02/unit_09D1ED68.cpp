/* func_09D1ED68_em02 (em02.ovl, ULES01213) */
#pragma exceptions off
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

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x200 - 0x4];
    Vec v200;                /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280;                 /* 0x280 */
    char pad281[0x322 - 0x281];
    u16 h322;                /* 0x322 */
    char pad324[0x414 - 0x324];
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x50A - 0x4B4];
    u16 h50A;                /* 0x50A */
    char pad50C[0x5D0 - 0x50C];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
};

extern "C" {

void func_09AD9860(Obj *o, f32 a, f32 b, u16 flags);
void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);

static inline void vec_copy(Vec *src, Vec *dst) {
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

    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D1ED68_em02(Obj *o, s32 id, u8 a2) {
    char *sub;
    f32 d;

    sub = (char *)o + 0x790;
    o->f4B0 = 1.0f;
    switch ((u16)id) {
    case 0: case 1: case 2: case 3: case 4: case 7: case 8:
    case 14: case 15: case 16: case 17: case 18: case 19:
    case 22: case 23: case 24: case 25: case 26: case 27:
        if (o->b6DB != 0 && o->b280 == 2) {
            o->v88(2, 1, 1);
            return;
        }
        break;
    case 6: case 12:
        if (o->b6DB != 0 && o->b280 == 2) {
            o->v88(2, 1, 1);
            return;
        }
        func_09AD9860(o, 1000.0f, 500.0f, 6);
        break;
    case 5: case 10: case 11:
        if (o->b6DB != 0 && o->b280 == 0) {
            o->v88(2, 0, 1);
            return;
        }
        sub[0x1A] = 1;
        break;
    case 9:
        if (o->b6DB != 0 && o->b280 == 0) {
            o->v88(2, 0, 1);
            return;
        }
        sub[0x1A] = 3;
        break;
    case 13: case 20:
        if (o->b6DB != 0 && o->b280 == 0) {
            o->v88(2, 0, 1);
            return;
        }
        if (o->h50A == 0) {
            sub[0x17] = 0;
            *(f32 *)(sub + 0x10) = 100.0f;
            o->timer = (o->h322 % 120 + 180) / 2;
        } else {
            sub[0x17] = 1;
            d = dist_xz(&o->v200, &o->tgt);
            *(f32 *)(sub + 0x10) = d;
            o->timer = (s32)d / 7;
        }
        break;
    }
    func_09AC8690(o, 3, id, a2);
}

}
