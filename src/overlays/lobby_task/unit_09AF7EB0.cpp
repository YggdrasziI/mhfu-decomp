/* unit_09AF7EB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7EB0_lobby_task.
 */
#include "unk_model.h"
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

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef struct V3 {
    f32 x, y, z;
} V3;

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_make_rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *a, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(pk)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

}

/* func_09AF7EB0_lobby_task */
void Unk089BB13C::vfunc_0C() {
    Vec pos;
    Vec d;
    Mtx m;
    s32 i;
    s32 from;
    s32 to;
    u32 quarter;
    u16 t;
    s32 seg;
    f32 ang;
    f32 frac;

    quarter = (u16)(this->unk34->unk4 / 4);
    for (i = 0; i < this->unk34->unk2; i++) {
        t = (this->unk38 + i * (this->unk34->unk4 / this->unk34->unk2)) % this->unk34->unk4;
        seg = t / (u16)quarter;
        frac = (f32)(t % (u16)quarter) / (f32)quarter;
        switch (seg) {
        case 0:
            ang = 0.0f;
            from = 0;
            break;
        case 1:
            to = 1;
            ang = 3.1415927f;
            from = 0;
            break;
        case 2:
            ang = 3.1415927f;
            from = 1;
            break;
        case 3:
            ang = 0.0f;
            from = 1;
            to = 0;
            break;
        }
        switch (seg) {
        case 0:
        case 2:
            ang += 3.1415927f * frac;
            vec_copy(&this->unk34->unk10[from], &pos);
            break;
        case 1:
        case 3:
            vec_sub(&this->unk34->unk10[from], &this->unk34->unk10[to], &d);
            vec_scale(&d, &d, frac);
            vec_add(&this->unk34->unk10[from], &d, &pos);
            break;
        }
        mtx_make_rot_y(&m, ang);
        *(V3 *)&m.m[12] = *(V3 *)&pos;
        func_08862354(&m, (char *)this->unk2C->unk10);
        func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, this->unk34->unk0);
    }
}
