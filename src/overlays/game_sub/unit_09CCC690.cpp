/* unit_09CCC690: 0x09CCC690-0x09CCCDA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCC690_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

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

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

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

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

/* func_09CCC690_game_sub */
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
}
