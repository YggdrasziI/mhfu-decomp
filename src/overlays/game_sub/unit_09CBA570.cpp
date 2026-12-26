/* unit_09CBA570: 0x09CBA570-0x09CBABE8, overlay game_sub.ovl (ULES01213)
 *
 * The class Unk089BE1B0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBAB30_game_sub) after its
 * functions, then the copies that the module has of the inline functions of the base
 * (func_09CBAB70, func_09CBABB0, func_09CBABE0): together they come out in the order
 * of the original.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mtx_mul(Mtx *dst, Mtx *a, Mtx *b) {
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
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, float ang) {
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

static inline void rot_z(Mtx *m, float ang) {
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

static inline void rot_zxy(Mtx *m, f32 x, f32 y, f32 z) {
    rot_z(m, z);
    rot_x(m, x);
    rot_y(m, y);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

/* func_09CBA570_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: starts from the matrix at D_089CBBE4 + 0xCC0 (flag bit 0
 * of the parameter block at +0x34) or identity, multiplies it by a scale
 * matrix (+0x30 of the block), applies rotations x/y/z (+0x20/+0x24/+0x28)
 * when they are not near zero, sets the translation (+0x10), then writes
 * the GE texture offsets from the frame counters +0x38/+0x3A and draws.
 * Names and structures are hypotheses read from the code.
 */
/* func_09CBA570_game_sub */
void Unk089BE1B0::vfunc_0C() {
    f32 fu;
    f32 fv;
    Mtx m;
    Mtx s;
    s32 *dl;

    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF0006;
    D_089CC000++;
    if (this->unk34->unk0 & 1) {
        mtx_copy(&m, (Mtx *)D_089CBBE4->unkCC0);
    } else {
        mtx_identity(&m);
    }
    mtx_scale(&s, this->unk34->unk30.x, this->unk34->unk30.y, this->unk34->unk30.z);
    mtx_mul(&m, &m, &s);
    if (this->unk34->unk20.x < -0.001f || this->unk34->unk20.x > 0.001f) {
        rot_x(&m, this->unk34->unk20.x);
    }
    if (this->unk34->unk20.y < -0.001f || this->unk34->unk20.y > 0.001f) {
        rot_y(&m, this->unk34->unk20.y);
    }
    if (this->unk34->unk20.z < -0.001f || this->unk34->unk20.z > 0.001f) {
        rot_z(&m, this->unk34->unk20.z);
    }
    v3_set(&m.m[12], this->unk34->unk10.x, this->unk34->unk10.y, this->unk34->unk10.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    if (this->unk34->unk40 != 0) {
        fu = 1.0f / (f32)this->unk34->unk40 * (f32)(u32)this->unk38;
        *D_089CC000 = (*(u32 *)&fu >> 8) | 0x4A000000;
        D_089CC000++;
    }
    if (this->unk34->unk42 != 0) {
        fv = 1.0f / (f32)this->unk34->unk42 * (f32)(u32)this->unk3A;
        *D_089CC000 = (*(u32 *)&fv >> 8) | 0x4B000000;
        D_089CC000++;
    }
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk44);
    *D_089CC000 = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000000;
    D_089CC000++;
}

/* func_09CBA9E8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at 0x1C equals the
 * constant {0, 0x18, 0} (D_09CF84D8_game_sub/D_09CF84E0_game_sub, 12 bytes
 * of the unit's .data: a virtual member, fifth slot), calls
 * func_0884CBD8(D_089CBFFC, 7, o, (word at 0x34) + 0x10, 1).
 * The constant is the local initialised PMF (compiled as @N; only its name
 * differs). C is a placeholder class; structure and member names are
 * hypotheses.
 */
/* func_09CBA9E8_game_sub */
void Unk089BE1B0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;

    if ((u8)(this->unk1C == pm) == 1) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, &this->unk34->unk10, 1);
    }
}

/* func_09CBAA70_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x38 and +0x3A, calls virtual slot 4
 * of the object, then stores the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C if
 * __ptmf_test passes.
 * Owns the PMF constant D_09CF84E8_game_sub + D_09CF84F0_game_sub (12 bytes).
 * Structure and member names are hypotheses read from the code.
 */
/* func_09CBAA70_game_sub */
void Unk089BE1B0::vfunc_14() {
    this->unk38 = 0;
    this->unk3A = 0;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CBAAF0_game_sub (game_sub.ovl, ULES01213)
 *
 * Advances two u16 counters at +0x38/+0x3A, each wrapping modulo the
 * s16 limits at +0x40/+0x42 of the object pointed to by +0x34. Names and
 * structures are hypotheses read from the code.
 */
/* func_09CBAAF0_game_sub */
void Unk089BE1B0::vfunc_18() {
    *(u16 *)((char *)this + 0x38) = (*(u16 *)((char *)this + 0x38) + 1) % *(s16 *)(*(char **)((char *)this + 0x34) + 0x40);
    *(u16 *)((char *)this + 0x3A) = (*(u16 *)((char *)this + 0x3A) + 1) % *(s16 *)(*(char **)((char *)this + 0x34) + 0x42);
}
