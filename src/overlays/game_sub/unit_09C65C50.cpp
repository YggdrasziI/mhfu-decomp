/* unit_09C65C50: 0x09C65C50-0x09C6609C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C65C50_game_sub.
 * Owns three pointer-to-member constants in its .data: D_09CE9280_game_sub
 * {0, 0x24, 0}, D_09CE9290_game_sub {0, 0x20, 0}, D_09CE92A0_game_sub
 * {0, 0x24, 0}.
 */
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C65C50_game_sub, overlay game_sub.ovl (ULES01213): state set-up of
 * an object by its mode byte (+0x24): spawns child entries, copies a model
 * node matrix, places children around the owner with a VFPU Y rotation.
 * Needs the speed setting. Owns three pointer-to-member constants in .data:
 * D_09CE9280_game_sub (&Unk09D19760_19030_0::vfunc_24, {0, 0x24, 0}), D_09CE9290_game_sub (&Unk09D19760_19030_0::vfunc_20,
 * {0, 0x20, 0}) and D_09CE92A0_game_sub (&Unk09D19760_19030_0::vfunc_24). Names and structures are
 * hypotheses read from the code.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void mtx_copy(Mtx *src, Mtx *dst) {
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

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, float *pa) {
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

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Vec D_09CE91F0_game_sub[];
extern Vec D_09CE9250_game_sub[];
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);
s32 func_09C66BD0_game_sub(Unk089BDC88 *o);
Mtx *func_08865F68(UnkObj_A *, s32);

void Unk089BDC88::func_09C65C50_game_sub() {
    Unk089BDC88_70 *s;
    UnkObj_A *owner;
    u8 i;
    Unk09D19760_19BC0 *e;
    Vec v;

    if (!(bool)(this->unk48 & 2) == false) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    owner = this->unkC;
    s = &this->unk70;
    this->unk29 = 0;
    this->unk38 = 0;
    this->unk3A = 0;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
    switch (this->unk24) {
    case 2:
        for (i = 0; i < 3; i++) {
            s->unk50[i] = e = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (e) {
                e->unk20 = i;
                func_09C56DF8_game_sub(s->unk50[i], this);
            }
        }
        return;
    case 3:
        this->unk2B = func_09C66BD0_game_sub(this);
        this->unk60 = 0;
        mtx_copy(func_08865F68(owner, 11), (Mtx *)s->unk0);
        vec_xform(&D_09CE91F0_game_sub[this->unk2B], (Mtx *)s->unk0, &v);
        vec_add(&s->unk0[3], &v, &this->unk10);
        break;
    case 4:
        this->unk2B = 5;
        break;
    case 5:
        this->unk38 = 70;
        this->unk3C = 0.7f;
        this->unk60 = 0;
        for (i = 0; i < 3; i++) {
            s->unk50[i] = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (s->unk50[i]) {
                s->unk50[i]->unk20 = i;
                func_09C56DF8_game_sub(s->unk50[i], this);
            }
            vec_copy(&D_09CE9250_game_sub[i], &v);
            {
                f32 ang;
                ang = 6.2831855f * (360.0f * (f32)owner->unk1F4 / 65536.0f / 360.0f);
                rot_yp(&v, &ang);
            }
            vec_add(&owner->unk200, &v, &s->unk50[i]->unk10);
        }
        return;
    }
    this->unk44 = e = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
    if (e == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
}
}
