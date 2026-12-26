/* unit_09AFD590: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD590_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern void *func_08897BD8(Vec *, Vec *, Vec *);

static inline void clear(char *q, u32 n) {
    if (q != 0) {
        do {
            *q++ = 0;
        } while (--n != 0);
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

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

}

void Unk089BB22C::func_09AFD590_lobby_task() {
    Mtx m;
    Vec v;
    Vec a;
    f32 d;

    if (this->unk3C > (u16)this->unk3E) {
        this->unk4 &= ~1;
        return;
    }
    clear((char *)&v, 16);
    v.z = this->unk60.x;
    a.x = 9.58738019107841e-05f * (f32)(this->unk80[0] & 0xFFFF);
    a.y = 9.58738019107841e-05f * (f32)(this->unk80[1] & 0xFFFF);
    a.z = 9.58738019107841e-05f * (f32)(this->unk80[2] & 0xFFFF);
    a.w = 0.0f;
    mtx_identity(&m);
    mtx_euler(&m, a.x, a.y, a.z);
    vec_xform(&m, &v, &v);
    d = 9.8f * (f32)(this->unk3C * this->unk3C) / 30.0f / 2.0f;
    v.y -= d - this->unk60.y;
    this->unk60.y = d;
    func_08897BD8(&this->unk50, &this->unk50, &v);
    if (this->unk50.y < 0.0f) {
        this->unk4 &= ~1;
        return;
    }
    this->unk70.x += ANG((u32)(this->unk40 << 24));
    this->unk70.y += ANG((u32)(this->unk42 << 24));
    this->unk70.z += ANG((u32)(this->unk44 << 24));
}
