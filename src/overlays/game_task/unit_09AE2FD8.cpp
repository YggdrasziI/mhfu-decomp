/* unit_09AE2FD8: 0x09AE2FD8-0x09AE3438, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2FD8_game_task.
 */
#include "unk_quest.h"

/* func_09AE2FD8_game_task: sets the halfwords at +0x35E and +0x2BA to 10,
 * calls func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at
 * +0x1D5 through a jump table (jtbl_09C0D368_game_task, cases 0-5 in order).
 * State 0 picks an animation, then places a point (0, 8, -21) rotated by the
 * heading at +0x360 (VFPU Euler matrix) into the vector at +0x240. C++ for
 * the virtual call. Names and structures are hypotheses read from the code. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Ang {
    s32 x, y, z, w;
} __attribute__((aligned(16))) Ang;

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

static inline void ang_to_rad(Vec *out, Ang *in) {
    s32 ix = in->x & 0xFFFF;
    out->x = 0.0000958738f * (f32)ix;
    out->y = 0.0000958738f * (f32)(in->y & 0xFFFF);
    out->z = 0.0000958738f * (f32)(in->z & 0xFFFF);
    *(s32 *)&out->w = 0;
}

static inline u16 adiff(s32 a, s32 b) { return a - b; }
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
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x230 - 0x1F8];
    u8 b230; /* 0x230 */
    char pad231[0x240 - 0x231];
    f32 px; /* 0x240 */
    f32 py; /* 0x244 */
    f32 pz; /* 0x248 */
    char pad24C[0x254 - 0x24C];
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

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_08865E64(Obj *o);
void func_08865E40(Obj *o);
s32 func_09AD4BD0_game_task(Obj *o);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09AE2FD8_game_task(Obj *obj) {
    Vec dir;
    Vec t;
    Ang a;
    Mtx m;
    Vec rot;

    obj->h35E = 10;
    obj->h2BA = 10;
    func_09AC92B0_game_task(obj, 0, 0);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->b280 = 2;
        if (adiff(obj->h360, obj->w1F4) < 0x8000) {
            func_09AC5228_game_task(obj, 0x3E, 0, 10);
        } else {
            func_09AC5228_game_task(obj, 0x43, 0, 10);
        }
        func_0886AB7C(D_08A62C7C, obj);
        a.x = 0;
        a.y = obj->h360 + 0x8000;
        a.z = 0;
        ang_to_rad(&rot, &a);
        mtx_identity(&m);
        mtx_euler(&m, rot.x, rot.y, rot.z);
        dir.x = 0.0f;
        dir.y = 8.0f;
        dir.z = -21.0f;
        vec_xform(&dir, &m, &t);
        func_08865E64(obj);
        obj->px = t.x;
        obj->py = t.y;
        obj->pz = t.z;
        obj->f254 = -1.09f;
        obj->f258 = 0.28f;
        break;
    case 1:
        if (obj->pz * obj->f258 >= 0.0f) {
            obj->f258 = 0.0f;
        }
        if (func_09AD4BD0_game_task(obj) != 0) {
            obj->state++;
            obj->b280 = 0;
            func_09AC5228_game_task(obj, 0x3F, 6, 0);
            obj->timer = 0x96;
            func_08865E40(obj);
        }
        break;
    case 2:
        if ((bool)(obj->hBC & 1) != 0) {
            break;
        }
        obj->state++;
        func_09AC5228_game_task(obj, 0x40, 0, 0);
        obj->timer = 0x3C;
        func_09AC93D8_game_task(obj);
        obj->w410 &= ~1;
        break;
    case 3:
        func_09AC9558_game_task(obj);
        if ((bool)(obj->hBC & 1) != 0) {
            break;
        }
        obj->state++;
        if (obj->b1E8 == 4) {
            obj->timer = 0x960;
        } else {
            obj->timer = 0x384;
        }
        break;
    case 4:
        if (--obj->timer <= 0 || func_09AC9558_game_task(obj) <= 0) {
            obj->state++;
            func_09AC9608_game_task(obj);
            obj->timer = 0x3C;
        }
        break;
    case 5:
        if (--obj->timer <= 0) {
            obj->w638 &= ~0x8000;
            obj->b230 = 0;
            obj->vfunc_88(5, 2, 4);
        } else {
            obj->b230 = (u32)(255.0f * ((f32)obj->timer / 60.0f));
        }
        break;
    }
}
}
