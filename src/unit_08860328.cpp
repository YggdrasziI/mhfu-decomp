/* unit_08860328: 0x08860328-0x0886053C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_mtx.h"

typedef int s32;
typedef float f32;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

/* func_08860328 */
void UnkObj_A_80_110::vfunc_0C(float *arg1, float *arg2, f32 x, f32 y, f32 z) {
    Mtx tmp;
    Mtx *m;
    Mtx *r;
    Mtx *o;
    UnkObj_A_80_110 *n;
    f32 sx;
    f32 sy;
    f32 sz;

    sx = this->unk150[0].unk40[0] * x;
    sy = this->unk150[0].unk40[1] * y;
    sz = this->unk150[0].unk40[2] * z;
    m = (Mtx *)this->unk90;
    mtx_identity(m);
    m->m[0] = sx;
    m->m[5] = sy;
    m->m[10] = sz;
    mtx_identity(&tmp);
    tmp.m[0] = 1.0f / x;
    tmp.m[5] = 1.0f / y;
    tmp.m[10] = 1.0f / z;
    tmp.m[12] = this->unk150[0].unk0[12];
    tmp.m[13] = this->unk150[0].unk0[13];
    tmp.m[14] = this->unk150[0].unk0[14];
    r = (Mtx *)this->unk150[0].unk0;
    asm {
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C200, 0(r)
        lv.q C210, 0x10(r)
        lv.q C220, 0x20(r)
        vmmul.t E000, E100, E200
        sv.s S000, 0(m)
        sv.s S001, 4(m)
        sv.s S002, 8(m)
        sv.s S010, 0x10(m)
        sv.s S011, 0x14(m)
        sv.s S012, 0x18(m)
        sv.s S020, 0x20(m)
        sv.s S021, 0x24(m)
        sv.s S022, 0x28(m)
    }
    r = &tmp;
    asm {
        lv.q C100, 0(r)
        lv.q C110, 0x10(r)
        lv.q C120, 0x20(r)
        lv.q C130, 0x30(r)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        lv.q C230, 0x30(m)
        vmmul.q E000, E200, E100
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
    o = (Mtx *)this->unkD0;
    asm {
        lv.q C100, 0(arg1)
        lv.q C110, 0x10(arg1)
        lv.q C120, 0x20(arg1)
        lv.q C130, 0x30(arg1)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        lv.q C230, 0x30(m)
        vmmul.q E000, E200, E100
        sv.q C000, 0(o)
        sv.q C010, 0x10(o)
        sv.q C020, 0x20(o)
        sv.q C030, 0x30(o)
    }
    asm {
        lv.q C100, 0(arg2)
        lv.q C110, 0x10(arg2)
        lv.q C120, 0x20(arg2)
        lv.q C130, 0x30(arg2)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        lv.q C230, 0x30(m)
        vmmul.q E000, E200, E100
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
    n = this->unk14C;
    if (n != 0) {
        n->vfunc_0C(o->m, m->m, sx, sy, sz);
    }
    n = this->unk148;
    if (n != 0) {
        n->vfunc_0C(arg1, arg2, x, y, z);
    }
}
