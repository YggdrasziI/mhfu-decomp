/* unit_08860328: 0x08860328-0x08860758 (ULES01213)
 *
 * Bounds (hypothesis): the functions between the one that needs the table of virtual functions and
 * func_08860710, the copy of the inline destructor, that the compiler writes at the end of the file.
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

extern "C" {

void func_0886053C(UnkObj_A_80_110 *arg0, float *arg1) {
    float *l = arg0->unk150[0].unk0;
    float *w = arg0->unk90;
    float *o;
    asm {
        lv.q C100, 0x0(l)
        lv.q C110, 0x10(l)
        lv.q C120, 0x20(l)
        lv.q C130, 0x30(l)
        lv.q C200, 0x0(arg1)
        lv.q C210, 0x10(arg1)
        lv.q C220, 0x20(arg1)
        lv.q C230, 0x30(arg1)
        vmmul.q E000, E100, E200
        sv.q C000, 0x0(w)
        sv.q C010, 0x10(w)
        sv.q C020, 0x20(w)
        sv.q C030, 0x30(w)
    }
    o = arg0->unk10;
    asm {
        lv.q C100, 0x0(w)
        lv.q C110, 0x10(w)
        lv.q C120, 0x20(w)
        lv.q C130, 0x30(w)
        vmidt.q E000
        vmidt.q E200
        vdot.t S300, C100, C100
        vsqrt.s S300, S300
        vdot.t S301, C110, C110
        vsqrt.s S301, S301
        vdot.t S302, C120, C120
        vsqrt.s S302, S302
        vdiv.t C200, R100, C300
        vdiv.t C210, R101, C300
        vdiv.t C220, R102, C300
        vneg.t C310, C130
        vmul.t C320, R200, C310
        vfad.t S230, C320
        vmul.t C320, R201, C310
        vfad.t S231, C320
        vmul.t C320, R202, C310
        vfad.t S232, C320
        vdiv.t C000, C200, C300
        vdiv.t C010, C210, C300
        vdiv.t C020, C220, C300
        vdiv.t C030, C230, C300
        sv.q C000, 0x0(o)
        sv.q C010, 0x10(o)
        sv.q C020, 0x20(o)
        sv.q C030, 0x30(o)
    }
    if (arg0->unk14C != 0) {
        func_0886053C((UnkObj_A_80_110 *)arg0->unk14C, w);
    }
    if (arg0->unk148 != 0) {
        func_0886053C((UnkObj_A_80_110 *)arg0->unk148, arg1);
    }
}

void func_08860648(UnkObj_A_80_110 *arg0) {
    float *c = arg0->unk50;
    float *a = arg0->unk10;
    float *b = arg0->unk90;
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C130, 0x30(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        lv.q C230, 0x30(b)
        vmmul.q E000, E100, E200
        sv.q C000, 0(c)
        sv.q C010, 0x10(c)
        sv.q C020, 0x20(c)
        sv.q C030, 0x30(c)
    }
    if (arg0->unk14C != 0) {
        func_08860648((UnkObj_A_80_110 *)arg0->unk14C);
    }
    if (arg0->unk148 != 0) {
        func_08860648((UnkObj_A_80_110 *)arg0->unk148);
    }
}

void func_088606D0(UnkObj_A_80_110 *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    arg0->unk150[0].unk40[0] = fparg0;
    arg0->unk150[0].unk40[1] = fparg1;
    arg0->unk150[0].unk40[2] = fparg2;
}

void func_088606E0(UnkObj_A_80_110 *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    arg0->unk150[0].unk40[0] = (f32) (arg0->unk150[0].unk40[0] + fparg0);
    arg0->unk150[0].unk40[1] = (f32) (arg0->unk150[0].unk40[1] + fparg1);
    arg0->unk150[0].unk40[2] = (f32) (arg0->unk150[0].unk40[2] + fparg2);
}

void func_08860708(UnkObj_A_80_110 *arg0, f32 fparg0) {
    arg0->unk150[0].unk40[2] = fparg0;
}

}
