/* unit_09A78D38: 0x09A78D38-0x09A79458, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A78D38_game_task.
 */
#include "unk_objects.h"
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
extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);
extern s8 func_09A850C0_game_task(Unk09A652A0 *, Q *);
extern void func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);
extern void func_088695F4(Unk08A62C7C *, f32 *, Q *);
extern void func_088738D4(Unk08A62C7C *, Q *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern s32 func_09C3E598(Unk09D1A060 *, Unk09A652A0 *, char *, char *, f32 *, char *, s32);

void func_09A78D38_game_task(Unk09A652A0 *p) {
    f32 w[3];
    Vec v;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;
    Vec a;
    Vec b;

    if (func_0884FA5C(D_089CC438, 1) == 1 || ((Q *)p->unk1220) == 0) {
        func_09A77750_game_task(p, 0x11);
        return;
    }
    switch (p->unk120C) {
    case 0:
        if (func_09A850C0_game_task(p, ((Q *)p->unk1220)) == 2) {
            func_09A75930_game_task(p, 0x455, 4, 0);
            p->unk120C = 9;
        } else {
            func_09A75930_game_task(p, 0x3F4, 4, 0);
            p->unk120C = 1;
        }
        break;
    case 1:
        vec_set(&v, ((Q *)p->unk1220)->x, ((Q *)p->unk1220)->y, ((Q *)p->unk1220)->z, 1.0f);
        func_09A85200_game_task(p, &v, (s32)(2048.0f * p->unk11D0), 0);
        if (((Q *)p->unk1220)->h12 <= 0) {
            func_09A77750_game_task(p, 0x11);
        } else if (p->unk13B4 == 0x5A) {
            func_09A75930_game_task(p, 0x3F9, 4, 0);
            p->unk35E = 30000;
            p->unk2BA = 30000;
            p->unk120C = 2;
        } else if (func_09A850C0_game_task(p, ((Q *)p->unk1220)) != 0) {
            func_09A75930_game_task(p, 0x455, 4, 0);
            p->unk120C = 9;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        p->unk276 = 1;
        p->unk13C9 = 0;
        p->unk13CA = 0;
        p->unk111C |= 0x200;
        p->unk111C |= 0x400;
        p->unk120C = 3;
        break;
    case 3:
        vec_set(&v, ((Q *)p->unk1220)->x, ((Q *)p->unk1220)->y, ((Q *)p->unk1220)->z, 1.0f);
        func_09A85200_game_task(p, &v, (s32)(4096.0f * p->unk11D0), 0);
        ang.x = 0;
        ang.y = p->unk1F4;
        ang.z = 0;
        ang.w = 0;
        fv.x = a2r(ang.x);
        fv.y = a2r(ang.y);
        fv.z = a2r(ang.z);
        fv.w = 0.0f;
        mtx_rot(&m, fv.x, fv.y, fv.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 40.0f * p->unk11D0;
        vec_xform(&in, &m, &out);
        p->unk240 = out.x;
        p->unk248 = out.z;
        vec_copy((Vec *)&p->unk200, &a);
        vec_copy(&v, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        if (dist3(&b, &a) <= 200.0f) {
            func_088695F4(D_08A62C7C, w, ((Q *)p->unk1220));
            p->unk200 = w[0];
            p->unk204 = w[1];
            p->unk208 = w[2];
            p->unk210 = p->unk200;
            p->unk214 = p->unk204;
            p->unk218 = p->unk208;
            p->unk21C = p->unk20C;
            p->unk240 = 0.0f;
            p->unk248 = 0.0f;
            p->unk120C = 4;
        }
        break;
    case 4:
        p->unk244 = 28.0f;
        p->unk254 = -2.0f;
        func_09C3E598(D_09D1A060, p, (char *)(Vec *)&p->unk200, (char *)&p->unk290, &p->unk2CC, (char *)&p->unk2A0, 0);
        p->unk204 = p->unk2CC - 78.0f;
        p->unk13CB = 0;
        func_09A75930_game_task(p, 0x44C, 0, 0);
        p->unk276 = 0;
        p->unk13CA = 1;
        p->unk111C &= ~0x200;
        p->unk111C &= ~0x400;
        p->unk13C9 = 1;
        p->unk280 = 2;
        p->unk120C = 5;
        break;
    case 5:
        if (func_08864408(28.0f, &p->unk80, 0)) {
            p->unk13CB = 1;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        p->unk244 = 0.0f;
        p->unk254 = -5.0f;
        p->unk2BA = 0;
        p->unk280 = 0;
        func_09A75930_game_task(p, 0x44D, 0, 0);
        p->unk120C = 6;
        break;
    case 6:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x44E, 4, 0);
        p->unk120C = 7;
        break;
    case 7:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x44F, 0, 0);
        p->unk120C = 8;
        break;
    case 8:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        p->unk35E = 0;
        if (((Q *)p->unk1220)->h12 <= 0) {
            func_09A77750_game_task(p, 0x11);
        } else {
            func_09A75930_game_task(p, 0x455, 4, 0);
            p->unk120C = 9;
        }
        break;
    case 9:
        p->unk2BA = 2;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x456, 0, 0);
        p->unk120C = 10;
        break;
    case 10:
        p->unk2BA = 2;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        p->unk13B6[8] = 300;
        if (((Q *)p->unk1220)->h12 > 0) {
            func_088738D4(D_08A62C7C, ((Q *)p->unk1220));
        }
        func_09A77750_game_task(p, 0x11);
        break;
    default:
        func_09A77750_game_task(p, 0x11);
        break;
    }
}

}
