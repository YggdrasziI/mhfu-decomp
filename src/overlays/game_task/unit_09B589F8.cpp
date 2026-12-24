/* unit_09B589F8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B589F8_game_task.
 *
 * func_09B589F8_game_task: step machine on the byte at 0x1D5. Step 0 sets
 * 0x280, picks motion 4 or 12 from the second argument, calls func_08865E40
 * and sets 0x248 to 45.0; step 1 turns the angle at 0x1F4 towards the target
 * at 0x5D0 (at most 0x100 per call) when the byte at 0x790 + 0x3F is set,
 * then either waits for the distance to fall under 300 or the counter at
 * 0x414 to run out, or counts the float at 0x790 + 0x38 down by 0x248, and
 * advances with motion 4 and 0x248 scaled by 0.8; step 2 calls virtual slot
 * 0x88 or func_09AC8DE0_game_task. VObj is a placeholder class; names are
 * hypotheses read from the code.
 */
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x38];
    f32 f38;            /* 0x38 */
    char pad3C[0x3F - 0x3C];
    u8 b3F;             /* 0x3F */
} Sub;

/* Placeholder class: only virtual slot 0x88 is called. */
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
    char pad004[0x80 - 0x4];
    char o80[0xBC - 0x80];  /* 0x80 */
    u16 hBC;            /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;            /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0;           /* 0x1F0 */
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec v200;           /* 0x200 */
    char pad210[0x248 - 0x210];
    f32 f248;           /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280;            /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 h324;           /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 w414;           /* 0x414 */
    char pad418[0x50A - 0x418];
    u16 h50A;           /* 0x50A */
    u16 h50C;           /* 0x50C */
    char pad50E[0x5D0 - 0x50E];
    Vec v5D0;           /* 0x5D0 */
    char pad5E0[0x790 - 0x5E0];
    Sub s790;           /* 0x790 */
};

#pragma optimize_for_size off

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(VObj *, s32, s32, s32);
extern void func_08865E40(VObj *);
extern u8 func_08864348(char *, s32, f32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, VObj *, s32, s32, s32, s32, s32);
extern void func_09AC8DE0_game_task(VObj *, s32 *);
extern u16 func_09AC8AF0_game_task(VObj *, Vec *, Vec *);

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

void func_09B589F8_game_task(VObj *o, s8 mode) {
    Sub *s = &o->s790;
    u16 d;
    f32 dist;

    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b280 = 2;
        if (mode == 0) {
            func_09AC5228_game_task(o, 4, 0, 0);
        } else {
            func_09AC5228_game_task(o, 12, 0, 0);
        }
        func_08865E40(o);
        o->f248 = 45.0f;
    case 1:
        if (s->b3F != 0) {
            d = (u16)(func_09AC8AF0_game_task(o, &o->v200, &o->v5D0) -
                      o->w1F4);
            if (d < 0x8001) {
                if (d < 0x100) {
                    o->w1F4 += d;
                } else {
                    o->w1F4 += 0x100;
                }
            } else if (d > 0xFF00) {
                o->w1F4 += d;
            } else {
                o->w1F4 -= 0x100;
            }
        }
        func_09AC8DE0_game_task(o, &o->w1F0);
        if (o->h50A == 1 && o->h50C == 0) {
            dist3(&o->v5D0, &o->v200, &dist);
            if (dist < 300.0f || --o->w414 <= 0) {
                o->b1D5++;
                func_09AC5228_game_task(o, 4, 0, 0);
                o->f248 *= 0.8f;
                break;
            }
        } else {
            s->f38 -= o->f248;
            if (s->f38 <= 0.0f) {
                o->b1D5++;
                func_09AC5228_game_task(o, 4, 0, 0);
                o->f248 *= 0.8f;
                break;
            }
        }
        if (o->h324 == 0x3F4) {
            if ((bool)(o->hBC & 1) == 0) {
                func_09AC5228_game_task(o, 12, 8, 0);
            } else {
                if ((u8)func_08864348(o->o80, 0, 24.0f) != 0) {
                    func_09B63D30_game_task(D_09C18FD0_game_task, o, 0x13,
                                            0x18, 0, 0x3C72, 0);
                }
            }
        }
        break;
    case 2:
        if ((bool)(o->hBC & 1) == 0) {
            o->v88(2, 1, 0);
        } else {
            func_09AC8DE0_game_task(o, &o->w1F0);
        }
        break;
    }
}

}
