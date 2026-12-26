/* unit_09CCC218: 0x09CCC218-0x09CCCDE0, module game_sub (ULES01213)
 *
 * The class Unk089BE5F0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCCDA0_game_sub) after its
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

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void apply_rot_y(Mtx *m, f32 ang) {
    Mtx r;

    mtx_identity(&r);
    rot_y(&r, ang);
    mul33(m, &r, m);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(f32 *pa, Vec *v) {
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

static inline void vec_add3(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(src)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CCC218_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model scaled by 2, rotated around Y by the halfword angle at
 * +0x3E and placed at the position at +0x50, between two GE commands.
 * Member names are hypotheses.
 */
void Unk089BE5F0::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    mtx_identity(&m);
    m.m[0] = 2.0f;
    m.m[5] = 2.0f;
    m.m[10] = 2.0f;
    apply_rot_y(&m, ANG((u32)this->unk3E));
    v3_set(&m.m[12], this->unk50.x, this->unk50.y, this->unk50.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09CCC3F0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9148, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x50, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE5F0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
    }
}

/* func_09CCC478_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises an effect: clears its counters, places it at a random offset
 * from the source position, sets a random angle and phase, then stores a
 * pointer to a virtual member function. Field names are hypotheses.
 */
void Unk089BE5F0::vfunc_14() {
    this->unk38 = 0;
    this->unk39 = 0;
    this->unk3A = 0;
    this->unk3C = 0;
    this->unk50.x = this->unk34->unk10.x + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk30);
    this->unk50.y = this->unk34->unk10.y + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk34);
    this->unk50.z = this->unk34->unk10.z + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk38);
    this->unk3E = func_088900C4(D_08A631A0, 1);
    this->unk60.x = 0.0f;
    this->unk60.y = 0.0f;
    this->unk60.z = 0.5f;
    this->unk40 = (u32)func_088900C4(D_08A631A0, 1) % 32;
    this->unk42 = 0;
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CCC690_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). When the position at +0x50 leaves the box of
 * the block at +0x34 (min at +0x10, max at +0x20), stores the PMF
 * constant {0, 0x14, 0} (D_09CF9168_game_sub + D_09CF9170_game_sub, 12
 * bytes of the unit's .data) at +0x1C if __ptmf_test passes. Then runs
 * three small random state machines (bytes +0x38/+0x39/+0x3A with timers
 * +0x40/+0x3C/+0x42): speed at +0x68, heading at +0x3E, height at +0x54;
 * finally adds the vector +0x60 rotated about Y by the heading to +0x50.
 * The second machine is a jump table (jtbl_09CFB530_game_sub, 6 words).
 * C and v0..v3 are placeholder names; field names are hypotheses.
 * Speed setting. Matching notes: the PMF local is declared first (stack
 * slot above the angle); the u16 & 1 tests are written == 0 with the 0.5
 * arm first.
 */
void Unk089BE5F0::vfunc_18() {
    PMF pm;
    Vec v;
    f32 ang;

    if (this->unk50.x < this->unk34->unk10.x || this->unk50.x > this->unk34->unk20.x ||
        this->unk50.y < this->unk34->unk10.y || this->unk50.y > this->unk34->unk20.y ||
        this->unk50.z < this->unk34->unk10.z || this->unk50.z > this->unk34->unk20.z) {
        pm = &Unk089BACBC::vfunc_14;
        if (pm) {
            this->unk1C = pm;
        }
    }

    switch (this->unk38) {
    case 0:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = func_088900C4(D_08A631A0, 1) % 6 + 2;
        }
        break;
    case 1:
        if (this->unk60.z < 10.0f) {
            if ((s16)(func_088900C4(D_08A631A0, 1) & 1) == 0) {
                this->unk60.z += 0.5f;
            } else {
                this->unk60.z += 0.3f;
            }
        }
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = func_088900C4(D_08A631A0, 1) % 8 + 3;
        }
        break;
    case 2:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = (func_088900C4(D_08A631A0, 1) & 4) + 2;
        }
        break;
    case 3:
        if ((s16)(func_088900C4(D_08A631A0, 1) & 1) == 0) {
            this->unk60.z *= 0.5f;
        } else {
            this->unk60.z *= 0.4f;
        }
        if (--this->unk40 <= 0) {
            this->unk38 = 0;
            this->unk40 = func_088900C4(D_08A631A0, 1) % 20 + 7;
        }
        break;
    }

    switch (this->unk39) {
    case 0:
        this->unk3C = func_088900C4(D_08A631A0, 1) % 20 + 5;
        this->unk39 = func_088900C4(D_08A631A0, 1) % 3 + 1;
        break;
    case 1:
        if (--this->unk3C <= 0) {
            this->unk39 = 0;
        }
        break;
    case 2:
        if (--this->unk3C <= 0) {
            this->unk3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            this->unk39 = 1;
        }
        this->unk3E -= 0x180;
        break;
    case 3:
        if (--this->unk3C <= 0) {
            this->unk3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            this->unk39 = 1;
        }
        this->unk3E += 0x180;
        break;
    case 4:
        if (--this->unk3C <= 0) {
            this->unk3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            this->unk39 = 1;
        }
        this->unk3E -= 0x200;
        break;
    case 5:
        if (--this->unk3C <= 0) {
            this->unk3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            this->unk39 = 1;
        }
        this->unk3E += 0x200;
        break;
    }

    switch (this->unk3A) {
    case 0:
        this->unk42 = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
        this->unk3A = func_088900C4(D_08A631A0, 1) % 3 + 1;
        break;
    case 1:
        if (--this->unk42 <= 0) {
            this->unk3A = 0;
        }
        break;
    case 2:
        if (--this->unk42 <= 0) {
            this->unk42 = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            this->unk3A = 1;
        }
        this->unk50.y += 1.0f;
        break;
    case 3:
        if (--this->unk42 <= 0) {
            this->unk42 = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            this->unk3A = 1;
        }
        if (this->unk50.y > 250.0f) {
            this->unk50.y -= 1.0f;
        }
        break;
    }

    vec_copy(&this->unk60, &v);
    ang = 6.2831855f * (360.0f * (f32)(u32)this->unk3E / 65536.0f / 360.0f);
    rot_yp(&ang, &v);
    vec_add3(&this->unk50, &v);
}
