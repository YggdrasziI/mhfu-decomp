/* func_09C975F8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame update of an effect object with up to
 * five linked children at +0x78. Each exit stores &C::v7 at +0x4C when
 * __ptmf_test passes. Owns five pointer-to-member constants {0, 0x24, 0}
 * (.data, 12 bytes each, 16-byte stride: 0x09CF25A0, 0x09CF25B0,
 * 0x09CF25C0, 0x09CF25D0, 0x09CF25E0). C is a placeholder class.
 * Matching notes: speed setting; one inline finish helper per PMF use (each
 * gets its own constant, in definition order); the owner is read in each arm
 * of the kind test; the colour mask goes in its own u32 local before the
 * sound call (sets the argument schedule); kind 3 spreads the children
 * without the matrix transform. Structure and member names are hypotheses
 * read from the code.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_sound.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline bool is_flag2(Unk089BDF30 *o) {
    return (o->unk48 & 2) != 0;
}

static inline u8 is_clear(Unk089BDF30 *o) {
    return !is_flag2(o);
}

static inline void finish1(Unk089BDF30 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish2(Unk089BDF30 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish3(Unk089BDF30 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish4(Unk089BDF30 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish5(Unk089BDF30 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void spread(Unk089BDF30 *o, Mtx *m, s16 n) {
    s16 i;
    for (i = 0; i < n; i++) {
        if (o->unk78[i] != 0) {
            vec_copy(&o->unk60, &o->unk78[i]->unk10);
            vec_rot_y(&o->unk78[i]->unk10,
                      6.2831855f * (360.0f * (f32)(o->unk3A + i * (0x10000 / n)) / 65536.0f / 360.0f));
            vec_xform(m, &o->unk78[i]->unk10, &o->unk78[i]->unk10);
            vec_add(&o->unk10, &o->unk78[i]->unk10, &o->unk78[i]->unk10);
            o->unk78[i]->unk4 &= ~4;
        }
    }
}

static inline void spread_flat(Unk089BDF30 *o, s16 n) {
    s16 i;
    for (i = 0; i < n; i++) {
        if (o->unk78[i] != 0) {
            vec_copy(&o->unk60, &o->unk78[i]->unk10);
            vec_rot_y(&o->unk78[i]->unk10,
                      6.2831855f * (360.0f * (f32)(o->unk3A + i * (0x10000 / n)) / 65536.0f / 360.0f));
            vec_add(&o->unk10, &o->unk78[i]->unk10, &o->unk78[i]->unk10);
            o->unk78[i]->unk4 &= ~4;
        }
    }
}

extern "C" {
extern Unk08A62D8C *D_08A62D8C;

extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s16);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

void Unk089BDF30::func_09C975F8_game_sub() {
    s16 n;
    s16 i;
    Mtx *m;
    UnkObj_A *own;

    this->unk48 |= 0x10;
    if (is_clear(this) == 0 || (s32)((this->unk48 & 8) != 0) == 1) {
        finish1(this);
        return;
    }
    if (this->unk24 == 2) {
        own = ((UnkObj_A *)this->unkC);
        if (own->unk298 == 5 || ((Unk09AC46B0 *)own)->unk4C4 <= 0) {
            finish2(this);
            return;
        }
    } else {
        own = ((UnkObj_A *)this->unkC);
        if ((u8)func_08865CB8(own, this->unk70, this->unk72) == 0) {
            finish3(this);
            return;
        }
    }
    this->unk38++;
    switch (this->unk24) {
    case 0:
    case 3:
        n = ((UnkObj_A *)this->unkC)->unk1D7;
        if ((u8)func_08865BAC((UnkObj_A *)((UnkObj_A *)this->unkC)) == 1 && this->unk38 % 23 == 1) {
            u32 c = this->unk20 & 0xFF000000;
            func_08883B54(D_08A62D8C, 1, 0x38, 0, 0x60, (u8)(c >> 24), &((UnkObj_A *)this->unkC)->unk200, 1, 0, 0, 0);
        }
        break;
    case 1:
    case 2:
        if (this->unk38 > this->unk76) {
            finish4(this);
            return;
        }
        n = 5;
        break;
    }
    if (n == 0) {
        finish5(this);
        return;
    }
    if (n > 5) {
        n = 5;
    }
    m = func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), this->unk74);
    this->unk10.x = m->r[3].x;
    this->unk10.y = m->r[3].y;
    this->unk10.z = m->r[3].z;
    this->unk3A += 0x800;
    for (i = 0; i < 5; i++) {
        if (this->unk78[i] != 0) {
            this->unk78[i]->unk4 |= 4;
        }
    }
    switch (this->unk24) {
    case 0:
    case 1:
    case 2:
        spread(this, m, n);
        break;
    case 3:
        spread_flat(this, n);
        break;
    }
}
}
