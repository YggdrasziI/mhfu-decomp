/* unit_09D21E48: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21E48_em01.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[2];
    char pad100[0x1D5 - 0x100];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 y;                   /* 0x204 */
    char pad208[0x280 - 0x208];
    u8 b280;                 /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 flags410;            /* 0x410 */
    char pad414[0x611 - 0x414];
    u8 b611;                 /* 0x611 */
    char pad612[0x620 - 0x612];
    f32 v620[4];             /* 0x620 */
    char pad630[0x7E4 - 0x630];
    u16 h7E4;                /* 0x790 + 0x54 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AD1F78(Obj *o, s32 bone, f32 *out);
extern void func_08865F24(Obj *, Vec *, s16);
extern void func_09D1A350_em01(Obj *p, s16 a1, s32 a2);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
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

void func_09D21E48_em01(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 |= 2;
        p->b611 = 1;
        break;
    case 1: {
        Vec v;
        s32 found = (u8)func_09AD1F78(p, 0x23, p->v620);

        func_08865F24(p, &v, 0x23);
        if (150.0f >= vec_dist_from(&v, (Vec *)p->v620)) {
            p->state++;
            func_09AC5228(p, 0x23, 0, 0);
        } else if (found == 0) {
            p->flags410 &= ~2;
            p->b611 = 0;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    case 2:
        if (!is_set(p, 1)) {
            p->state++;
            func_09AC5228(p, 0x30, 0, 0);
        }
        break;
    case 3:
        if (!is_set(p, 0)) {
            p->state++;
            p->flags410 &= ~2;
            p->b611 = 0;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
