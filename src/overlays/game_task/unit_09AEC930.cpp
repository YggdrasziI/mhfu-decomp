/* unit_09AEC930: 0x09AEC930-0x09AECB18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEC930_game_task.
 */

/* func_09AEC930_game_task (game_task.ovl, ULES01213)
 *
 * Steps the byte state at +0x1D5 (states 0 to 2). State 0 starts
 * animation 0x77, sets the target at +0x5D0, aims at it and computes the
 * vertical speed at +0x244 and the flat speed at +0x248 for a jump lasting
 * the timer at +0x414; state 1 moves until the timer runs out; state 2 waits
 * for the byte at +0x6DB. Both then call the virtual slot 0x88 with (2, 0, 4).
 * VObj is a placeholder class; field names are their offsets. C++ for the
 * virtual call.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
};

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos; /* 0x200 */
    char pad210[0x244 - 0x210];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x5D0 - 0x418];
    Vec tgt; /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub; /* 0x790 */
};

extern "C" {
void func_08865E40(VObj *o);
void func_09AC5228_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
u16 func_09AC8AF0_game_task(VObj *o, Vec *a, Vec *b);
void func_09AC8DE0_game_task(VObj *o, s32 *q);
void func_09AEC930_game_task(VObj *o);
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

void func_09AEC930_game_task(VObj *o)
{
    Sub *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->w410 &= ~2;
        o->b280 = 2;
        func_08865E40(o);
        func_09AC5228_game_task(o, 0x77, 0, 0);
        o->timer = 150;
        *(s32 *)&o->tgt.x = 0x45BB8000; /* 6000.0f */
        o->tgt.y = -1000.0f;
        *(s32 *)&o->tgt.z = 0x461C4000; /* 10000.0f */
        o->w1F4 = func_09AC8AF0_game_task(o, &o->pos, &o->tgt);
        o->f254 = -2.0f;
        o->f244 = (o->tgt.y - o->pos.y) / (f32)o->timer - o->f254 * (f32)o->timer / 2.0f;
        o->f248 = dist_xz(&o->pos, &o->tgt) / (f32)o->timer;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (--o->timer <= 0) {
            o->state++;
            o->pos.y = -1000.0f;
            o->v88(2, 0, 4);
        }
        break;
    case 2:
        if (o->b6DB) {
            o->pos.y = -1000.0f;
            o->v88(2, 0, 4);
        }
        break;
    }
}
