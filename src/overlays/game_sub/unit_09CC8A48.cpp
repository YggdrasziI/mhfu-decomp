/* unit_09CC8A48: 0x09CC8A48-0x09CC90F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8A48_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* unit_09CC8A48: func_09CC8A48_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Owns a constant pointer to a VIRTUAL member ({0, 0x14, 0}, 12 bytes of the
 * unit's .data at 0x09CF8FF8), stored at +0x1C when the position at +0x40
 * leaves the box of the record at +0x34. Then drifts randomly: speeds at
 * +0x38 / +0x3C, a vertical state machine (+0x5A) and a turn state machine
 * (+0x5B), rotates the speed vector about Y by the angle at +0x54 and adds
 * it to the position. C is a placeholder class; meanings are hypotheses.
 * Matching notes: each int-to-float quotient is a local converted first and
 * divided in a second statement (`r = (f32)n; r /= K;`), which sets the float
 * registers of the conversion and of the divisor. The PMF constant is split by
 * splat into D_09CF8FF8_game_sub (8 bytes) and D_09CF9000_game_sub (4 bytes).
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern Unk08A631A0 *D_08A631A0;

extern "C" {
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline f32 vabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09CC8A48_game_sub */
void Unk089BE510::vfunc_18() {
    Vec v;
    s16 t;
    s16 step;

    if (this->unk40.x < this->unk34->unk0.x || this->unk34->unk10.x < this->unk40.x ||
        this->unk40.y < this->unk34->unk0.y || this->unk34->unk10.y < this->unk40.y ||
        this->unk40.z < this->unk34->unk0.z || this->unk34->unk10.z < this->unk40.z) {
        PMF pm = &Unk089BACBC::vfunc_14;
        if (pm) {
            this->unk1C = pm;
        }
    }
    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);

    switch ((u16)(func_088900C4(D_08A631A0, 1) % 5)) {
    case 0:
        break;
    case 1:
        if (this->unk3C < 4.0f) {
            this->unk3C += 0.15f;
        }
        break;
    case 2:
        this->unk3C -= 0.15f;
        if (this->unk3C < 0.0f) {
            this->unk3C = 0.0f;
        }
        break;
    case 3:
        if (this->unk3C < 4.0f) {
            this->unk3C += 0.2f;
        }
        break;
    case 4:
        this->unk3C *= 0.5f;
        break;
    }

    switch ((u16)(func_088900C4(D_08A631A0, 1) % 3)) {
    case 0:
        break;
    case 1:
        if (this->unk38 < 0.8f) {
            this->unk38 += 0.05f;
        }
        break;
    case 2:
        if (this->unk38 > -0.8f) {
            this->unk38 -= 0.05f;
        }
        break;
    }
    v.x = this->unk38;
    v.y = 0.0f;
    v.z = this->unk3C;

    switch (this->unk5A) {
    case 0:
        this->unk5A++;
        t = func_088900C4(D_08A631A0, 1) % 0x1800;
        this->unk50 = func_088900C4(D_08A631A0, 1) % 3 + 2;
        if (this->unk40.y < 200.0f) {
            this->unk50--;
        } else if (this->unk40.y > 300.0f) {
            this->unk50++;
        }
        if ((s16)this->unk56 >= 0) {
            this->unk58 = -0x2000 - t;
        } else {
            this->unk58 = t + 0x2000;
        }
        break;
    case 1:
        step = (s16)(this->unk58 - (s16)this->unk56) / this->unk50;
        if (step < 0) {
            f32 r = (f32)(step - 0x300);
            r /= 1600.0f;
            this->unk40.y -= 0.6f * (2.5f * r);
        }
        this->unk56 += (u16)step;
        this->unk50--;
        if (this->unk50 <= 0) {
            this->unk5A++;
        }
        break;
    case 2:
        this->unk5A = 0;
        break;
    }

    switch (this->unk5B) {
    case 0:
        this->unk52 = func_088900C4(D_08A631A0, 1) % 20 + 10;
        this->unk5B = func_088900C4(D_08A631A0, 1) % 3 + 1;
    case 1:
        if (--this->unk52 <= 0) {
            this->unk5B = 0;
        }
        break;
    case 2:
        if (--this->unk52 <= 0) {
            this->unk5B = 1;
        }
        this->unk54 -= 0x180;
        break;
    case 3:
        if (--this->unk52 <= 0) {
            this->unk5B = 1;
        }
        this->unk54 += 0x180;
        break;
    }

    {
        f32 r = (f32)((s16)vabs((f32)(s16)this->unk56) + 0x1000);
        r /= 15000.0f;
        this->unk40.y += -2.9f * r;
    }
    rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk54 / 65536.0f / 360.0f));
    this->unk40.x += v.x;
    this->unk40.y += v.y;
    this->unk40.z += v.z;
}
}
