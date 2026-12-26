/* unit_088C859C: 0x088C859C-0x088C8760 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_stage.h"

/* func_088C859C: VFPU asm blocks (notes/COMPILER.md, "VFPU in asm blocks"). */



typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_08862354(char *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, u8);
}

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}
static inline void rot_y(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}


void Unk09A4F060_0::vfunc_60(UnkObj_A_50 *obj, Unk09A4F060_0_60 *xf, unsigned char arg) {
    float m[16] __attribute__((aligned(16)));

    f32 sx, sy, sz;
    f32 tx, ty, tz;

    sz = xf->unk28;
    sy = xf->unk24;
    sx = xf->unk20;
    mtx_identity(m);
    m[0] = sx;
    m[5] = sy;
    m[10] = sz;
    tz = xf->unk18;
    ty = xf->unk14;
    tx = xf->unk10;
    m[12] = tx;
    m[13] = ty;
    m[14] = tz;
    if (xf->unk0 & 1) {
        rot_x(m, xf->unk4);
    } else if (xf->unk0 & 2) {
        rot_y(m, xf->unk4);
    } else if (xf->unk0 & 4) {
        rot_z(m, xf->unk4);
    }
    func_08862354((char *)m, (char *)obj->unk10);
    func_0886171C(obj, 0, &this->unk70, arg);
    func_08862354((char *)this->unk10, (char *)obj->unk10);
}
