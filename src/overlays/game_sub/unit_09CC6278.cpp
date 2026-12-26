/* unit_09CC6278: 0x09CC6278-0x09CC6A98, module game_sub (ULES01213)
 *
 * The class Unk089BE490, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC6A58_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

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
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C7F420_game_sub(void *, s32, s32, s32, f32);
extern void func_09CB9A60_game_sub(Vec *, s16, f32);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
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

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

/* func_09CC6278_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model scaled, rotated around Z and placed at a position, with a
 * grey level fading in over the first steps. Member names are hypotheses.
 */
void Unk089BE490::vfunc_0C() {
    Mtx m;
    u32 c;
    s16 mode;
    char *b;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    b = (char *)D_089CBBE4->unkC80;
    mtx_scale(&m, this->unk3C, this->unk3C, this->unk3C);
    rot_z(&m, ANG(this->unk38));
    v3_set(&m.m[12], this->unk40.x, this->unk40.y, this->unk40.z);
    mul33(&m, &m, b);
    func_08862354(&m, (char *)this->unk2C->unk10);
    if (this->unk36 < 4) {
        c = (u32)(255.0f * (this->unk36 / 4.0f));
    } else {
        c = 0xFF;
    }
    c &= 0xFF;
    *D_089CC000 = 0xE0000000 | (c << 16) | (c << 8) | c;
    D_089CC000 += 1;
    mode = this->unk34 * 2 + 3;
    if (this->unk36 < 6) {
        mode++;
    }
    func_0886171C(this->unk2C, 0, this->unk30, (u8)mode);
    *D_089CC000 = 0xE0FFFFFF;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09CC6500_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8EF0, with no
 * relocation (same shape as func_09CC2660_game_sub). When equal and the byte
 * at +0x35 is 1, calls func_0884CBD8(D_089CBFFC, 7 or 6, obj, obj + 0x40, 0)
 * depending on whether the byte at +0x34 is 5. C is a placeholder class.
 */
void Unk089BE490::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(u8 *)((char *)this + 0x35) == 1) {
            if (*(u8 *)((char *)this + 0x34) == 5) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
            } else {
                func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
            }
        }
    }
}

/* func_09CC65C0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the bytes at 0x34/0x35,
 * stores func_088900C4(D_08A631A0, 1) & 0xF at 0x36, clears 0x38, calls
 * the virtual function at vtable offset 0x18 (v4), then stores a pointer
 * to member at 0x1C if __ptmf_test passes.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x18, 0},
 * 12 bytes of the unit's .data at 0x09CF8F00 (split by splat as
 * D_09CF8F00_game_sub + D_09CF8F08_game_sub); offset 0x18 is the fifth
 * virtual function. Unk089BE490 is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE490::vfunc_14() {
    this->unk35 = 0;
    this->unk34 = 0;
    this->unk36 = func_088900C4(D_08A631A0, 1) & 0xF;
    this->unk38 = 0;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CC6668_game_sub, overlay game_sub.ovl (ULES01213): two-state
 * timer (state +0x35, timer +0x36). State 0: when the timer runs out, picks
 * a random selector (+0x34, 0..4), sets +0x38 and +0x3C from it, and writes
 * to +0x40 the point (10000, 0, 10000) plus an offset (0, y, 21700) rotated
 * about Y by a random angle; selector 5 also calls func_09C7F420_game_sub
 * and func_09CB9A60_game_sub. State 1: waits a random 1..64 frames, then
 * back to state 0. Needs the speed setting; owns the jump table
 * jtbl_09CFB518_game_sub (6 words). Names and structures are hypotheses
 * read from the code.
 */
void Unk089BE490::vfunc_18() {
    Vec base;
    Vec v;

    switch (this->unk35) {
    case 0:
        if (--this->unk36 < 0) {
            this->unk35++;
            this->unk34 = (u16)func_088900C4(D_08A631A0, 1) % 5;
            this->unk36 = 7;
            v.x = 0.0f;
            v.z = 21700.0f;
            vec_set(&base, 10000.0f, 0.0f, 10000.0f, 0.0f);
            switch (this->unk34) {
            case 0:
            case 1:
            case 5:
                v.y = 0.0f;
                this->unk38 = ((u16)func_088900C4(D_08A631A0, 1) & 0x7FF) - 0x400;
                this->unk3C = 1.0f;
                break;
            case 2:
                v.y = 7300.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
                this->unk38 = ((u16)func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                this->unk3C = 1.0f;
                break;
            case 3:
                v.y = 6000.0f + (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) * 3);
                this->unk38 = ((u16)func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                this->unk3C = 1.0f;
                break;
            case 4:
                v.y = 7000.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x7FF);
                this->unk38 = 0;
                this->unk3C = 0.7f + 0.0003f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
                break;
            }
            rot_yp(&v, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f));
            vec_add(&base, &v, &this->unk40);
            if (this->unk34 == 5) {
                func_09C7F420_game_sub(&this->unk40, 0, 4, 0, 0.15f);
                func_09C7F420_game_sub(&this->unk40, 0, 9, 0, 1.0f);
                func_09CB9A60_game_sub(&this->unk40, 0, 1.0f);
                func_09C7F420_game_sub(&this->unk40, 0, 11, 0, 1.0f);
            }
        }
        break;
    case 1:
        if (--this->unk36 <= 0) {
            this->unk35 = 0;
            this->unk36 = ((u16)func_088900C4(D_08A631A0, 1) & 0x3F) + 1;
        }
        break;
    }
}
