/* unit_09B592F8: 0x09B592F8-0x09B59960, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): func_09B592F8_game_task to func_09B59780_game_task,
 * in address order. One unit because the identity-matrix writer
 * func_09B59570_game_task must be static and defined before its caller
 * func_09B59780_game_task in the same file (that function keeps its
 * argument register live across the call only then);
 * func_09B592F8_game_task, before it, calls it through a forward static
 * declaration with unchanged code. func_09B59780_game_task ends at
 * 0x09B59960.
 *
 * func_09B592F8_game_task: step machine on the byte at 0x1D5. Step 0 sets
 * 0x280 and, unless the halfword at 0x324 is 0x3E9, calls
 * func_09AC5228_game_task and func_09B58720_game_task; step 1 turns the angle
 * at 0x1F4 towards the target at 0x5D0 (at most 0x280 per call), moves the
 * position at 0x200 by a vector of length 20 rotated by that angle, then
 * either waits for the distance to the target to drop under 300 (or a
 * counter at 0x414 to run out) or counts down the float at 0x790 + 0x38;
 * step 2 calls func_09B585A0_game_task.
 *
 * func_09B59570_game_task: stores a 4x4 identity matrix (VFPU asm block).
 *
 * func_09B59588_game_task: three-state update driven by the byte at 0x1D5:
 * moves the float at 0x204 against the one at 0x2CC (limit 400.0f, step
 * 24.0f) and calls func_09AC5228_game_task when a state ends.
 *
 * func_09B596A0_game_task: two-state update driven by the byte at 0x1D5
 * with a timer at 0x414.
 *
 * func_09B59780_game_task: step machine on the byte at 0x1D5. Step 0 sets a
 * 40-frame timer at 0x414 and, by the direction argument, a velocity vector
 * at 0x240; step 1 rotates that vector by the angles at 0x1F4 and adds it to
 * the position at 0x200 until the timer runs out; step 2 calls
 * func_09B585A0_game_task. Names are hypotheses read from the code.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

typedef struct Sub {
    char pad00[0x38];
    f32 f38;            /* 0x38 */
    char pad3C[0x3F - 0x3C];
    u8 b3F;             /* 0x3F */
} Sub;

typedef struct Obj {
    char pad000[0x1D5];
    u8 b1D5;            /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec v200;           /* 0x200 */
    char pad210[0x240 - 0x210];
    Vec v240;           /* 0x240 */
    char pad250[0x280 - 0x250];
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
} Obj;

extern void func_08865E40(void *);
extern void func_09AC5228_game_task(void *, s32, s32, s32);
extern void func_09B58720_game_task(Obj *);
extern void func_09B585A0_game_task(void *);
extern u16 func_09AC8AF0_game_task(void *, Vec *, Vec *);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B5B0F0_game_task(char *);

static void func_09B59570_game_task(Mtx *dst);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

void func_09B592F8_game_task(Obj *o) {
    f32 dist;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fa;
    u16 d;
    Sub *s = &o->s790;

    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->b280 = 2;
        if (o->h324 != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
            func_09B58720_game_task(o);
        }
        break;
    case 1:
        if (s->b3F != 0) {
            d = (u16)(func_09AC8AF0_game_task(o, &o->v200, &o->v5D0) - o->w1F4);
            if (d < 0x8001) {
                if (d < 0x280) {
                    o->w1F4 += d;
                } else {
                    o->w1F4 += 0x280;
                }
            } else if (d > 0xFD80) {
                o->w1F4 += d;
            } else {
                o->w1F4 -= 0x280;
            }
        }
        ang.x = 0;
        in.z = 20.0f;
        ang.y = o->w1F4;
        in.x = 0.0f;
        in.y = 0.0f;
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B59570_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_xform(&m, &in, &out);
        o->v200.x += out.x;
        o->v200.z += out.z;
        if (o->h50A == 1 && o->h50C == 0) {
            dist3(&o->v5D0, &o->v200, &dist);
            if (dist < 300.0f || --o->w414 <= 0) {
                o->b1D5++;
                func_09B585A0_game_task(o);
            }
        } else {
            if ((s->f38 -= in.z) <= 0.0f) {
                o->b1D5++;
                func_09B585A0_game_task(o);
            }
        }
        break;
    case 2:
        func_09B585A0_game_task(o);
        break;
    }
}

static void func_09B59570_game_task(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09B59588_game_task(char *o) {
    f32 v;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC) + 400.0f) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            if (*(u16 *)(o + 0x324) != 0x3E9) {
                func_09AC5228_game_task(o, 1, 0, 0);
            }
        } else {
            *(u8 *)(o + 0x1D5) = 2;
            func_09AC5228_game_task(o, 0x1A, 0, 0);
        }
        break;
    case 1:
        v = *(f32 *)(o + 0x204);
        if (v - *(f32 *)(o + 0x2CC) <= 400.0f) {
            *(f32 *)(o + 0x204) += 24.0f;
        } else {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09AC5228_game_task(o, 0x1A, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B585A0_game_task(o);
        }
        break;
    }
}

void func_09B596A0_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 3) * 15 + 30;
        func_09AC5228_game_task(o, 1, 0, 0);
        func_08865E40(o);
        *(s32 *)(o + 0x240) = 0;
        *(s32 *)(o + 0x244) = 0;
        *(s32 *)(o + 0x248) = 0x41A00000;
        break;
    case 1:
        func_09AD9B50_game_task(o, 0x5B0, 0);
        func_09B5B0F0_game_task(o);
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B585A0_game_task(o);
        }
        break;
    }
}

void func_09B59780_game_task(Obj *o, s8 dir) {
    Vec out;
    IVec ang;
    Mtx m;
    Vec fa;

    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->w414 = 40;
        o->b280 = 2;
        if (o->h324 != 1001) {
            func_09AC5228_game_task(o, 1, 0, 0);
            func_09B58720_game_task(o);
        }
        func_08865E40(o);
        switch (dir) {
        case 0:
            o->v240.z = 20.0f;
            break;
        case 1:
            o->v240.z = -23.0f;
            break;
        case 2:
            o->v240.x = 20.0f;
            break;
        case 3:
            o->v240.x = -20.0f;
            break;
        case 4:
            o->v240.y = 20.0f;
            o->v240.z = -23.0f;
            break;
        }
        break;
    case 1:
        ang.x = 0;
        ang.y = o->w1F4;
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B59570_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_xform(&m, &o->v240, &out);
        o->v200.x += out.x;
        o->v200.y += out.y;
        o->v200.z += out.z;
        if (--o->w414 <= 0) {
            o->b1D5++;
            func_09B585A0_game_task(o);
        }
        break;
    case 2:
        func_09B585A0_game_task(o);
        break;
    }
}
