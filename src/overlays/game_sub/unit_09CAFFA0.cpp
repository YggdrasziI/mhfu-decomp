/* unit_09CAFFA0: 0x09CAFFA0-0x09CB0390, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFFA0_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CAFFA0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame update of an effect object: counts the
 * timer at +0x38 up to the limit at +0x94; when done (or flag 8 set, or flag
 * 2 clear at +0x48) stores &C::v7 at +0x4C and clears flag 0x10. Otherwise
 * animates vectors by key tracks (func_08852114) under the flags at +0x60,
 * builds an offset (scaled, keyed, owner bone transformed, multiplied,
 * rotated around Y), adds the base at +0xA0 into the position, picks a value
 * from the {time, value} table at +0x10C and copies the position into the
 * linked object.
 * Owns one pointer-to-member constant {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes at 0x09CF69B8, split by splat as D_09CF69B8_game_sub +
 * D_09CF69C0_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

struct Child {
    char pad00[4];
    u32 flags;          /* 0x04 */
    char pad08[8];
    Vec pos;            /* 0x10 */
};

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_mul(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add_d(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

static inline void finish(Unk089BE070 *o) {
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
    o->unk48 &= ~0x10;
}

static inline u8 flag8(Unk089BE070 *o) {
    return (o->unk48 & 8) != 0;
}

static inline bool flag2(Unk089BE070 *o) {
    return (o->unk48 & 2) != 0;
}

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

void Unk089BE070::func_09CAFFA0_game_sub() {
    Vec v;
    Unk089BE070_10C *p;
    UnkObj_A_80_110 *b;
    u16 f;

    if (++this->unk38 > this->unk94 || flag8(this) == 1 || (u8)!flag2(this) == 0) {
        finish(this);
        return;
    }
    f = this->unk60;
    if (f & 2) {
        if (f & 0x200) {
            vec_add(&this->unk70, &this->unkE0, &this->unk70);
        } else {
            func_08852114(D_089CC438, this->unkF4, &this->unk70, (f32)this->unk38);
        }
    }
    if (this->unk60 & 4) {
        func_08852114(D_089CC438, this->unkF8, &this->unk80, (f32)this->unk38);
        vec_mul(&this->unk80, &this->unkC0, &this->unk80);
    }
    if (this->unk60 & 0x1000) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &this->unkA0, this->unk96);
        vec_zero(&v);
    }
    f = this->unk60;
    if ((f & 1) || (f & 0x1000)) {
        if (f & 0x100) {
            vec_scale(&this->unkD0, &v, (f32)this->unk38);
        } else if (f & 1) {
            func_08852114(D_089CC438, this->unkF0, &v, (f32)this->unk38);
        }
        if (this->unk60 & 0x1000) {
            vec_add(&v, &this->unkD0, &v);
            b = ((UnkObj_A_80_110 *)((UnkObj_A *)this->unkC)->unk80.unk110[0]);
            vec_xform((Mtx *)b[this->unk96].unkD0, &v, &v);
        }
        if (this->unk90 & 0x40) {
            if (this->unk60 & 4) {
                vec_mul(&v, &this->unkC0, &v);
            } else {
                vec_mul(&v, &this->unk80, &v);
            }
        }
        if (this->unk60 & 2) {
            vec_rot_y(&v, this->unkB0.y);
        } else {
            vec_rot_y(&v, this->unk70.y);
        }
        vec_add_d(&this->unkA0, &v, &this->unk10);
    }
    if (this->unk60 & 0x80) {
        p = this->unk10C;
        this->unk92 = p->unk4;
        for (; p->unk0 != -1; p++) {
            if ((u32)this->unk38 < p->unk0) {
                break;
            }
            this->unk92 = p->unk4;
        }
    }
    vec_copy(&this->unk10, &((Child *)this->unk44)->pos);
}

}
