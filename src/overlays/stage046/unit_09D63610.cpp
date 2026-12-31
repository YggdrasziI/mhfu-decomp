/* unit_09D63610: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63610_stage046.
 * Owns the jump table jtbl_09D64D00_stage046 (10 words, 0x09D64D00-0x09D64D28).
 * C++ for the virtual call at +0x90 of the vtable.
 */
#include "unk_model.h"
#include "unk_village.h"
#include "unk_game.h"
#include "unk_areas.h"
#include "unk_mtx.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09CFBBF0 *D_09CFBBF0_game_sub;
extern char D_09D64350_stage046[];
extern s32 func_09C2AB58(Unk09CFBBF0 *);
extern void func_08862354(Mtx *, float *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

void Unk089C17D0::vfunc_98(UnkObj_A_50 *a1, void *r_) {
    Unk089C17D0_98 *r = (Unk089C17D0_98 *)r_;
    Unk089CC438_6A238 *s = &D_089CC438->unk4A0.unk69D98;
    u8 v;
    Mtx m;
    Mtx rm;

    switch (r->unk0) {
    case 3:
        if (r->unk4[s->unk3] == 1) {
            this->vfunc_90(a1, (Unk09A4F060_0_90 *)(D_09D64350_stage046 + r->unk1 * 32), r->unk2);
        }
        return;
    case 0:
        v = s->unk0;
        break;
    case 1:
        v = s->unk1;
        break;
    case 2:
        v = s->unk2;
        break;
    case 4:
        v = s->unk4;
        break;
    case 5:
        v = s->unk5;
        break;
    case 6:
        v = (s->unk6 & 1) != 0;
        break;
    case 7:
        v = (s->unk6 & 2) != 0;
        break;
    case 8:
        v = (s->unk6 & 4) != 0;
        break;
    case 9:
        { u32 t = (((1 << func_09C2AB58(D_09CFBBF0_game_sub)) & 2) != 0) ^ 1; v = t < 1; }
        if (v == 1 && this->unk460 > 0x140) {
            v = 2;
        }
        break;
    }
    if (r->unk4[v] == 1) {
        f32 z = r->unk18;
        f32 y = r->unk14;
        f32 x = r->unk10;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
        f32 a = r->unkC;
        mtx_identity(&rm);
        rot_y(&rm, a);
        mtx_mul3(&m, &rm, &m);
        func_08862354(&m, a1->unk10);
        func_0886171C(a1, 0, &this->unk70, r->unk2);
        func_08862354((Mtx *)this->unk10, a1->unk10);
    }
}

}
