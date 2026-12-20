/* unit_09D28CB8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28CB8_em75.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ang {
    s32 x, y, z, w;
} __attribute__((aligned(16))) Ang;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    s8 b3E;
    u8 b3F;
} Ent;

typedef struct Sub {
    char pad[0x40];
    s32 ang[4]; /* 0x40 */
    s32 pad50;
    s32 turn; /* 0x54 */
} Sub;

typedef struct Obj {
    char pad[0x80];
    Ent ent[3];
    char pad140[0x1D5 - 0x140];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos; /* 0x200 */
    char pad210[0x240 - 0x210];
    Vec vel; /* 0x240 */
    Vec acc; /* 0x250 */
    char pad260[0x280 - 0x260];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x5D0 - 0x414];
    Vec target; /* 0x5D0 */
    char pad5E0[0x76A - 0x5E0];
    u16 goal; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
} Obj;

extern s32 func_08864408(f32, char *, s32);
extern void func_08865E64(Obj *p);
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern u16 func_09AC8AF0(Obj *o, Vec *a, Vec *b);
extern void func_09AC8DE0(Obj *o, s32 *q);
extern void func_09D26158_em75(Obj *p, s16 a1, s32 a2);
extern void func_09D28F90_em75(f32 *dst, f32 *src, f32 ang);
extern void func_09D29040_em75(f32 *dst, f32 *src, f32 ang);
extern void func_09D290F0_em75(f32 *dst, f32 *src, f32 ang);
extern void func_09D291A0_em75(f32 *dst);
extern void func_09D291B8_em75(f32 *arg0, u16 *arg1);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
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

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

void func_09D28CB8_em75(Obj *p) {
    Vec v;
    Mtx m;
    Ang ang;
    Vec rad;
    Sub *sub = &p->sub;

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        ang.x = 0;
        ang.y = p->angle;
        ang.z = 0;
        vec_set(&v, 0.0f, 0.0f, 1100.0f, 1.0f);
        func_09D291B8_em75(&rad.x, (u16 *)&ang);
        func_09D291A0_em75(m.m);
        func_09D290F0_em75(m.m, m.m, rad.y);
        func_09D29040_em75(m.m, m.m, rad.x);
        func_09D28F90_em75(m.m, m.m, rad.z);
        vec_xform(&m, &v);
        v.x += p->pos.x;
        v.z += p->pos.z;
        p->goal = func_09AC8AF0(p, &v, &p->target);
        sub->turn = (p->goal - p->angle) & 0xFFFF;
        if (sub->turn < 0x4000) {
            sub->turn = 0x4000;
        }
        if (sub->turn > 0xC000) {
            sub->turn = 0xC000;
        }
        if (sub->turn <= 0x8000) {
            func_09AC5228(p, 0xD, 8, 0);
        } else {
            func_09AC5228(p, 0xC, 8, 0);
            sub->turn = (0x10000 - sub->turn) & 0xFFFF;
            sub->turn = -sub->turn;
        }
        sub->turn /= 53;
        sub->ang[0] = 0;
        sub->ang[1] = p->angle;
        sub->ang[2] = 0;
        p->vel.x = 0.0f;
        p->vel.y = 0.0f;
        p->vel.z = 22.0f;
        func_08865E64(p);
        p->acc.z = -0.16923077f;
        break;
    case 1:
        if (p->ent[0].b3E == 0) {
            if ((u8)func_08864408(106.0f, (char *)p->ent, 0) == 0) {
                p->angle = (p->angle + sub->turn) & 0xFFFF;
            }
            if (p->vel.z > 0.0f) {
                func_09AC8DE0(p, sub->ang);
            }
            if (!is_set(p, 0)) {
                p->state++;
                func_09D26158_em75(p, 1, 0);
            }
        }
        break;
    }
}
