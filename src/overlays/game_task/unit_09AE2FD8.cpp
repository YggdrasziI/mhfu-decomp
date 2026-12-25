/* unit_09AE2FD8: 0x09AE2FD8-0x09AE3438, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2FD8_game_task.
 */
#include "unk_objects.h"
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
extern "C" {
extern Unk08A62C7C *D_08A62C7C;
s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_08865E64(Unk09AC46B0 *o);
void func_08865E40(Unk09AC46B0 *o);
s32 func_09AD4BD0_game_task(Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09AE2FD8_game_task(Unk09AC46B0 *obj) {
    Vec dir;
    Vec t;
    Ang a;
    Mtx m;
    Vec rot;

    obj->unk35E = 10;
    obj->unk2BA = 10;
    func_09AC92B0_game_task(obj, 0, 0);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 2;
        if (adiff(obj->unk360, obj->unk1F4) < 0x8000) {
            func_09AC5228_game_task(obj, 0x3E, 0, 10);
        } else {
            func_09AC5228_game_task(obj, 0x43, 0, 10);
        }
        func_0886AB7C(D_08A62C7C, obj);
        a.x = 0;
        a.y = obj->unk360 + 0x8000;
        a.z = 0;
        ang_to_rad(&rot, &a);
        mtx_identity(&m);
        mtx_euler(&m, rot.x, rot.y, rot.z);
        dir.x = 0.0f;
        dir.y = 8.0f;
        dir.z = -21.0f;
        vec_xform(&dir, &m, &t);
        func_08865E64(obj);
        obj->unk240 = t.x;
        obj->unk244 = t.y;
        obj->unk248 = t.z;
        obj->unk254 = -1.09f;
        obj->unk258 = 0.28f;
        break;
    case 1:
        if (obj->unk248 * obj->unk258 >= 0.0f) {
            obj->unk258 = 0.0f;
        }
        if (func_09AD4BD0_game_task(obj) != 0) {
            obj->unk1D5++;
            obj->unk280 = 0;
            func_09AC5228_game_task(obj, 0x3F, 6, 0);
            obj->unk414 = 0x96;
            func_08865E40(obj);
        }
        break;
    case 2:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x40, 0, 0);
        obj->unk414 = 0x3C;
        func_09AC93D8_game_task(obj);
        obj->unk410 &= ~1;
        break;
    case 3:
        func_09AC9558_game_task(obj);
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        if (obj->unk1E8 == 4) {
            obj->unk414 = 0x960;
        } else {
            obj->unk414 = 0x384;
        }
        break;
    case 4:
        if (--obj->unk414 <= 0 || func_09AC9558_game_task(obj) <= 0) {
            obj->unk1D5++;
            func_09AC9608_game_task(obj);
            obj->unk414 = 0x3C;
        }
        break;
    case 5:
        if (--obj->unk414 <= 0) {
            obj->unk638 &= ~0x8000;
            obj->unk230 = 0;
            obj->vfunc_88(5, 2, 4);
        } else {
            obj->unk230 = (u32)(255.0f * ((f32)obj->unk414 / 60.0f));
        }
        break;
    }
}
}
