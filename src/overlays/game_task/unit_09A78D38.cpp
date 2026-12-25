/* unit_09A78D38: 0x09A78D38-0x09A79458, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A78D38_game_task.
 */
#include "unk_ground.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09A78D38_game_task: state machine on the byte at +0x120C (11 states,
 * jump table) driving an object towards the record at +0x1220. Names and
 * structures are hypotheses read from the code.
 *
 * Speed setting. The switch owns the jump table jtbl_09C0C538_game_task
 * (0x09C0C538, 11 words + 1 padding word). The distance test is an inline
 * returning its float and the rotation goes through the mtx_rot wrapper
 * inline: both set the stack slots of the inline arguments.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct Q {
    f32 x;
    f32 y;
    f32 z;
    char padC[0x6];
    u16 h12;
};

struct Obj {
    char pad0[0x80];
    char anim[0x3C];
    u16 hBC;
    char padBE[0x136];
    s32 w1F4;
    char pad1F8[0x8];
    Vec pos;
    Vec pos2;
    char pad220[0x20];
    f32 f240;
    f32 f244;
    f32 f248;
    char pad24C[0x8];
    f32 f254;
    char pad258[0x1E];
    u8 b276;
    char pad277[0x9];
    u8 b280;
    char pad281[0xF];
    char c290[0x10];
    char c2A0[0x1A];
    s16 h2BA;
    char pad2BC[0x10];
    f32 f2CC;
    char pad2D0[0x8E];
    s16 h35E;
    char pad360[0xDBC];
    u32 w111C;
    char pad1120[0xB0];
    f32 f11D0;
    char pad11D4[0x38];
    u8 state;
    char pad120D[0x13];
    Q * q;
    char pad1224[0x190];
    s16 h13B4;
    char pad13B6[0x10];
    s16 h13C6;
    char pad13C8[0x1];
    u8 b13C9;
    u8 b13CA;
    u8 b13CB;
};

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void mtx_rot(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    mtx_euler(m, x, y, z);
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline f32 dist3(Vec *b, Vec *a) {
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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09D1A060 *D_09D1A060;

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A75930_game_task(Obj *, s32, s32, s32);
extern void func_09A77750_game_task(Obj *, u8);
extern s8 func_09A850C0_game_task(Obj *, Q *);
extern void func_09A85200_game_task(Obj *, Vec *, s32, u8);
extern void func_088695F4(Unk08A62C7C *, f32 *, Q *);
extern void func_088738D4(char *, Q *);
extern u8 func_08864408(float, char *, s32);
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, char *, char *, f32 *, char *, s32);

void func_09A78D38_game_task(Obj *p) {
    f32 w[3];
    Vec v;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;
    Vec a;
    Vec b;

    if (func_0884FA5C(D_089CC438, 1) == 1 || p->q == 0) {
        func_09A77750_game_task(p, 0x11);
        return;
    }
    switch (p->state) {
    case 0:
        if (func_09A850C0_game_task(p, p->q) == 2) {
            func_09A75930_game_task(p, 0x455, 4, 0);
            p->state = 9;
        } else {
            func_09A75930_game_task(p, 0x3F4, 4, 0);
            p->state = 1;
        }
        break;
    case 1:
        vec_set(&v, p->q->x, p->q->y, p->q->z, 1.0f);
        func_09A85200_game_task(p, &v, (s32)(2048.0f * p->f11D0), 0);
        if (p->q->h12 <= 0) {
            func_09A77750_game_task(p, 0x11);
        } else if (p->h13B4 == 0x5A) {
            func_09A75930_game_task(p, 0x3F9, 4, 0);
            p->h35E = 30000;
            p->h2BA = 30000;
            p->state = 2;
        } else if (func_09A850C0_game_task(p, p->q) != 0) {
            func_09A75930_game_task(p, 0x455, 4, 0);
            p->state = 9;
        }
        break;
    case 2:
        if ((s32)((p->hBC & 1) != 0) != 0) break;
        p->b276 = 1;
        p->b13C9 = 0;
        p->b13CA = 0;
        p->w111C |= 0x200;
        p->w111C |= 0x400;
        p->state = 3;
        break;
    case 3:
        vec_set(&v, p->q->x, p->q->y, p->q->z, 1.0f);
        func_09A85200_game_task(p, &v, (s32)(4096.0f * p->f11D0), 0);
        ang.x = 0;
        ang.y = p->w1F4;
        ang.z = 0;
        ang.w = 0;
        fv.x = a2r(ang.x);
        fv.y = a2r(ang.y);
        fv.z = a2r(ang.z);
        fv.w = 0.0f;
        mtx_rot(&m, fv.x, fv.y, fv.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 40.0f * p->f11D0;
        vec_xform(&in, &m, &out);
        p->f240 = out.x;
        p->f248 = out.z;
        vec_copy(&p->pos, &a);
        vec_copy(&v, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        if (dist3(&b, &a) <= 200.0f) {
            func_088695F4(D_08A62C7C, w, p->q);
            p->pos.x = w[0];
            p->pos.y = w[1];
            p->pos.z = w[2];
            p->pos2.x = p->pos.x;
            p->pos2.y = p->pos.y;
            p->pos2.z = p->pos.z;
            p->pos2.w = p->pos.w;
            p->f240 = 0.0f;
            p->f248 = 0.0f;
            p->state = 4;
        }
        break;
    case 4:
        p->f244 = 28.0f;
        p->f254 = -2.0f;
        func_09C3E598(D_09D1A060, p, (char *)&p->pos, p->c290, &p->f2CC, p->c2A0, 0);
        p->pos.y = p->f2CC - 78.0f;
        p->b13CB = 0;
        func_09A75930_game_task(p, 0x44C, 0, 0);
        p->b276 = 0;
        p->b13CA = 1;
        p->w111C &= ~0x200;
        p->w111C &= ~0x400;
        p->b13C9 = 1;
        p->b280 = 2;
        p->state = 5;
        break;
    case 5:
        if (func_08864408(28.0f, p->anim, 0)) {
            p->b13CB = 1;
        }
        if ((s32)((p->hBC & 1) != 0) != 0) break;
        p->f244 = 0.0f;
        p->f254 = -5.0f;
        p->h2BA = 0;
        p->b280 = 0;
        func_09A75930_game_task(p, 0x44D, 0, 0);
        p->state = 6;
        break;
    case 6:
        if ((s32)((p->hBC & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x44E, 4, 0);
        p->state = 7;
        break;
    case 7:
        if ((s32)((p->hBC & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x44F, 0, 0);
        p->state = 8;
        break;
    case 8:
        if ((s32)((p->hBC & 1) != 0) != 0) break;
        p->h35E = 0;
        if (p->q->h12 <= 0) {
            func_09A77750_game_task(p, 0x11);
        } else {
            func_09A75930_game_task(p, 0x455, 4, 0);
            p->state = 9;
        }
        break;
    case 9:
        p->h2BA = 2;
        if ((s32)((p->hBC & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x456, 0, 0);
        p->state = 10;
        break;
    case 10:
        p->h2BA = 2;
        if ((s32)((p->hBC & 1) != 0) != 0) break;
        p->h13C6 = 300;
        if (p->q->h12 > 0) {
            func_088738D4((char *)D_08A62C7C, p->q);
        }
        func_09A77750_game_task(p, 0x11);
        break;
    default:
        func_09A77750_game_task(p, 0x11);
        break;
    }
}

}
