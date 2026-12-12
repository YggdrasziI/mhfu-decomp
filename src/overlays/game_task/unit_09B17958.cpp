/* unit_09B17958: 0x09B17958-0x09B17AE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17958_game_task.
 */

/* func_09B17958_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state handler on the byte at +0x1D5 (meaning is a hypothesis).
 * VObj is a placeholder class; fields are read at raw offsets.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 b1D5; /* 0x1D5 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define H(p, o) (*(s16 *)((char *)(p) + (o)))
#define W(p, o) (*(s32 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))

extern "C" {
extern void func_09AC5228_game_task(VObj *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(VObj *, s32, u8);
extern void func_09B16F60_game_task(VObj *, s32, s32);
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

extern "C" void func_09B17958_game_task(VObj *s) {
    Vec v;
    char *p = (char *)s + 0x790;

    switch (s->b1D5) {
    case 0:
        s->b1D5 += 1;
        B(s, 0x280) = 0;
        W(s, 0x410) &= ~2;
        func_09AC5228_game_task(s, 2, 0, 0);
        F(p, 0x5C) = F(s, 0x200);
        F(p, 0x60) = F(s, 0x208);
        H(p, 0x64) = 0;
        break;
    case 1:
        H(p, 0x64) += 1;
        if (func_09AD9A10_game_task(s, 0x40, 0) == 1) {
            if (B(s, 0x6DB) != 0) {
                v.x = F(p, 0x5C);
                v.y = F(s, 0x204);
                v.z = F(p, 0x60);
                if (dist_xz((Vec *)((char *)s + 0x200), &v) < 100.0f && H(p, 0x64) > 0x3C) {
                    s->v88(2, 0, 4);
                } else {
                    func_09B16F60_game_task(s, 0, 0);
                }
            } else {
                func_09B16F60_game_task(s, 0, 0);
            }
        }
        break;
    }
}
