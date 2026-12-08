/* unit_09AEB798: 0x09AEB798-0x09AEBA10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB798_game_task.
 */

/* func_09AEB798_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state on the byte at +0x1D5: step 0 starts animation 0x67, clears
 * a few fields and clamps the float at +0x248 from below; step 1 measures the
 * flat distance between +0x200 and +0x5D0, counts down the timers at +0x414
 * and +0x797, then updates the movement. VObj is a placeholder class; field
 * names are their offsets. Speed setting: the 0.8f factor is built with
 * lui/ori.
 */

#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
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
    u8 b1D6;
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0x1E8 - 0x1D8];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos; /* 0x200 */
    char pad210[0x240 - 0x210];
    s32 w240; /* 0x240 */
    s32 w244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x322 - 0x281];
    u16 h322; /* 0x322 */
    char pad324[0x410 - 0x324];
    s32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
    char pad418[0x5D0 - 0x418];
    Vec tgt; /* 0x5D0 */
};

extern "C" {
void func_09AC5228_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
void func_08865E64(VObj *o);
void func_09AE93E8_game_task(VObj *o);
void func_09AE8CA0_game_task(VObj *o, u8 dir);
void func_09AD10A0_game_task(VObj *o, char *p);
void func_09AD9B50_game_task(VObj *o, s32 a1, s32 a2);
void func_09ACF980_game_task(VObj *o, u32 *out, f32 dy, f32 dd);
void func_09AC8CF8_game_task(VObj *o, u32 *ang);
void func_09AF1808_game_task(VObj *o, f32 f);
void func_09AEB798_game_task(VObj *o);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    f32 r;
    f32 *pr;
    Vec *pa;
    Vec *pb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    pa = &ta;
    pb = &tb;
    pr = &r;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09AEB798_game_task(VObj *o)
{
    char *s = (char *)o + 0x790;
    f32 lim;

    switch (o->b1D5) {
    case 0:
        o->b280 = 4;
        func_09AC5228_game_task(o, 0x67, 0, 0);
        o->b1D5++;
        o->b1D7 = 0;
        o->w410 &= ~2;
        o->w240 = 0;
        o->w244 = 0;
        func_08865E64(o);
        lim = 50.0f;
        if (o->b1E8 == 0x22 && (o->h322 & 0x1F) < 0x10) {
            lim *= 0.8f;
        }
        if (o->f248 <= lim) {
            o->f248 = lim;
        }
        break;
    case 1:
        if (!(dist_xz(&o->pos, &o->tgt) <= 300.0f) && --o->w414 > 0) {
            goto move;
        }
        if (--*(u8 *)(s + 7) <= 0) {
            o->b1D5++;
            func_09AE93E8_game_task(o);
        } else {
            func_09AE8CA0_game_task(o, 1);
            func_09AD10A0_game_task(o, (char *)&o->tgt);
            o->w414 = (s32)(1.5f * dist_xz(&o->pos, &o->tgt) / 50.0f);
            o->v88(2, 0x13, 0);
        }
    move:
        func_09AD9B50_game_task(o, 0x200, 0);
        func_09ACF980_game_task(o, (u32 *)(s + 0x20), 0.0f, 0.0f);
        *(s32 *)(s + 0x24) = o->w1F4;
        *(s32 *)(s + 0x28) = 0;
        func_09AC8CF8_game_task(o, (u32 *)(s + 0x20));
        func_09AF1808_game_task(o, 8.0f);
        break;
    }
}
