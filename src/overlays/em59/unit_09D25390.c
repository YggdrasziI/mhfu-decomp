/* unit_09D25390: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25390_em59.
 */
#include "unk_objects.h"

/* func_09D25390_em59: if func_08865BAC accepts the entity, takes the point
 * returned by func_08865F24 (key arg1), adds the given offset rotated about Y
 * by the entity angle at +0x1F4 and scaled by +0x220..+0x228 (height from
 * +0x2CC) and passes the result to func_09C6F5E8 with a scale of
 * arg3 * +0x220. Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C6F5E8(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09D25390_em59(Unk09AC46B0 *p, s16 k, u8 type, f32 scale, Vec *off) {
    Vec w;
    Vec v;

    if (func_08865BAC((UnkObj_A *)p)) {
        func_08865F24((UnkObj_A *)p, &w, k);
        vec_copy(off, &v);
        rot_yp(&v, 6.2831855f * (360.0f * (f32)p->unk1F4 / 65536.0f / 360.0f));
        w.x = w.x + v.x * p->unk220;
        w.y = p->unk2CC + v.y * p->unk224;
        w.z = w.z + v.z * p->unk228;
        func_09C6F5E8(&w, type, scale * p->unk220);
    }
}
