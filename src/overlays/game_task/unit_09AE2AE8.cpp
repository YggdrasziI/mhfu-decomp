/* unit_09AE2AE8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2AE8_game_task.
 * Owns the jump table jtbl_09C0D348_game_task (7 words + 1 pad word).
 * C++ for the virtual call.
 */
#include "unk_quest.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x230 - 0x1F8];
    u8 b230; /* 0x230 */
    char pad231[0x240 - 0x231];
    f32 f240; /* 0x240 */
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x250 - 0x24C];
    f32 f250; /* 0x250 */
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E; /* 0x35E */
    u16 h360; /* 0x360 */
    char pad362[0x410 - 0x362];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x638 - 0x418];
    s32 w638; /* 0x638 */
};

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

static inline void vec_xform2(Mtx *m, Vec *src, Vec *dst) {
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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
u8 func_08864408(char *, s32, f32);
void func_08865E64(Obj *);
s32 func_09AD4BD0_game_task(Obj *o);
void func_08865E40(Obj *o);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09AE2AE8_game_task(Obj *o) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;
    u8 st;

    o->h35E = 10;
    o->h2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        if ((u16)(o->h360 - o->w1F4) < 0x8000) {
            func_09AC5228_game_task(o, 0x3E, 0, 0);
        } else {
            func_09AC5228_game_task(o, 0x43, 0, 0);
        }
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if (func_08864408(o->sub80, 0, 10.0f)) {
            o->state++;
            ang.x = 0;
            ang.y = o->h360 + 0x8000;
            ang.z = 0;
            ang.w = 0;
            fv.x = a2r(ang.x);
            fv.y = a2r(ang.y);
            fv.z = a2r(ang.z);
            fv.w = 0.0f;
            mtx_identity(&m);
            mtx_euler(&m, fv.x, fv.y, fv.z);
            in.x = 0.0f;
            in.y = 0.0f;
            in.z = -19.0f;
            vec_xform(&in, &m, &out);
            func_08865E64(o);
            o->f244 = 20.0f;
            o->f240 = out.x;
            o->f248 = out.z;
            in.z = 0.4f;
            vec_xform2(&m, &in, &out);
            o->f254 = -2.08f;
            o->f250 = out.x;
            o->f258 = out.z;
            o->b280 = 2;
        }
        break;
    case 2:
        if (o->f248 * o->f258 >= 0.0f) {
            o->f258 = 0.0f;
        }
        if (o->f240 * o->f250 >= 0.0f) {
            o->f250 = 0.0f;
        }
        if (func_09AD4BD0_game_task(o) != 0) {
            o->state++;
            o->b280 = 0;
            func_09AC5228_game_task(o, 0x3F, 6, 0);
            o->timer = 0x96;
            func_08865E40(o);
        }
        break;
    case 3:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        func_09AC5228_game_task(o, 0x40, 0, 0);
        o->timer = 0x3C;
        func_09AC93D8_game_task(o);
        o->w410 &= ~1;
        break;
    case 4:
        func_09AC9558_game_task(o);
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        if (o->b1E8 == 4) {
            o->timer = 0x960;
        } else {
            o->timer = 0x384;
        }
        break;
    case 5:
        if (--o->timer <= 0 || func_09AC9558_game_task(o) <= 0) {
            o->state++;
            func_09AC9608_game_task(o);
            o->timer = 0x3C;
        }
        break;
    case 6:
        if (--o->timer <= 0) {
            o->w638 &= ~0x8000;
            o->b230 = 0;
            o->vfunc_88(5, 2, 4);
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 60.0f));
        }
        break;
    }
}
}
