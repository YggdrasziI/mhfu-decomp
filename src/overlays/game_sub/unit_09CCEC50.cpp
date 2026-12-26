/* unit_09CCEC50: 0x09CCEC50-0x09CCF0C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCEC50_game_sub.
 * C++ (pointer to member). When the position at +0x50 leaves the box of
 * the object at +0x34 (origin +0x10, size +0x20), stores the PMF constant
 * {0, 0x14, 0} (D_09CF9288_game_sub + D_09CF9290_game_sub, 12 bytes of the
 * unit's .data) at +0x1C if __ptmf_test accepts it. Otherwise runs two
 * small random state machines (+0x38 with timer +0x3A turning the heading
 * +0x3E, +0x39 with timer +0x3C moving +0x54), builds the heading matrix
 * at +0x60 and adds the vector at +0x40 turned by it to the position.
 * Field names are hypotheses.
 */
#include "unk_main.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CCEC50_game_sub */
void Unk089BE690::vfunc_18() {
    Vec t;
    Unk089BE690_34 *b = this->unk34;

    if (b->unk10.x > this->unk50.x || this->unk50.x > b->unk10.x + b->unk20.x ||
        b->unk10.y > this->unk50.y || this->unk50.y > b->unk10.y + b->unk20.y ||
        b->unk10.z > this->unk50.z || this->unk50.z > b->unk10.z + b->unk20.z) {
        PMF pm = &Unk089BACBC::vfunc_14;
        if (pm) {
            this->unk1C = pm;
        }
        return;
    }
    switch (this->unk38) {
    case 0:
        this->unk3A = func_088900C4(D_08A631A0, 1) % 40 + 10;
        this->unk38 = func_088900C4(D_08A631A0, 1) % 3 + 1;
        break;
    case 1:
        if (--this->unk3A <= 0) {
            this->unk38 = 0;
        }
        break;
    case 2:
        if (--this->unk3A <= 0) {
            this->unk38 = 1;
        }
        this->unk3E -= 0x120;
        break;
    case 3:
        if (--this->unk3A <= 0) {
            this->unk38 = 1;
        }
        this->unk3E += 0x120;
        break;
    }
    switch (this->unk39) {
    case 0:
        this->unk3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
        this->unk39 = func_088900C4(D_08A631A0, 1) % 2 + 1;
        break;
    case 1:
        if (--this->unk3C <= 0) {
            this->unk39 = 0;
        }
        break;
    case 2:
        if (--this->unk3C <= 0) {
            this->unk3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            this->unk39 = 1;
        }
        this->unk50.y += 1.0f;
        break;
    case 3:
        if (--this->unk3C <= 0) {
            this->unk3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            this->unk39 = 1;
        }
        if (this->unk50.y > 50.0f) {
            this->unk50.y -= 1.0f;
        }
        break;
    }
    mtx_identity(&this->unk60);
    rot_y(&this->unk60, 6.2831855f * (360.0f * (f32)(u32)this->unk3E / 65536.0f / 360.0f));
    vec_xform(&this->unk40, &this->unk60, &t);
    vec_add(&this->unk50, &this->unk50, &t);
}

}
