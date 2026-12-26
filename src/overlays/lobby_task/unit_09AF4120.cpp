/* unit_09AF4120: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4120_lobby_task.
 * Owns five pointers to virtual member at 0x09B0D950, 0x09B0D960, 0x09B0D970,
 * 0x09B0D980 and 0x09B0D990 ({0, 0x24, 0} (C::v7), 12 bytes each, 8-aligned) and its
 * jump table at 0x09B0FCE8 (6 words).
 */
#include "unk_lists.h"
#include "unk_village.h"
#include "unk_game.h"

typedef int s32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_09AF44E0_lobby_task(Unk089BB09C *);

static inline void store_pm(Unk089BB09C *o, PMF pm) {
    if (pm) {
        o->unk4C = pm;
    }
}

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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void Unk089BB09C::func_09AF4120_lobby_task() {
    Vec ofs;

    vec_add(&this->unkA0, &this->unk90, &this->unkA0);
    if (this->unkC0 != 0) {
        func_08852114(D_089CC438, (f32)this->unk38, this->unkC0, (Vec *)&this->unkB0.x);
    }
    vec_scale(&this->unk80, &ofs, (f32)this->unk38);
    vec_add(&ofs, &this->unk70, &this->unk10);
    switch (this->unk24) {
    case 0:
        if (func_09C1C108(D_09CFB898) != 2) {
            this->unk48 &= ~0x10;
            store_pm(this, &Unk09D19760_19030_0::vfunc_24);
            return;
        }
        break;
    case 1:
        break;
    case 2:
    case 3:
        if (func_09C1C108(D_09CFB898) != 6) {
            this->unk48 &= ~0x10;
            store_pm(this, &Unk09D19760_19030_0::vfunc_24);
            return;
        }
        this->unkB0.x *= this->unkB0.w;
        this->unkB0.y *= this->unkB0.w;
        this->unkB0.z *= this->unkB0.w;
        break;
    case 4:
        if (func_09C1C108(D_09CFB898) != 5 && func_09C1C108(D_09CFB898) != 7) {
            this->unk48 &= ~0x10;
            store_pm(this, &Unk09D19760_19030_0::vfunc_24);
            return;
        }
        break;
    case 5:
        if (func_09C1C108(D_09CFB898) != 2) {
            this->unk48 &= ~0x10;
            store_pm(this, &Unk09D19760_19030_0::vfunc_24);
            return;
        }
        func_09AF44E0_lobby_task(this);
        break;
    }
    vec_copy(&this->unk10, &this->unk44->unk10);
    this->unk38++;
    if (this->unk38 > this->unk62 || (s32)((this->unk48 & 8) != 0) == 1) {
        store_pm(this, &Unk09D19760_19030_0::vfunc_24);
        this->unk48 &= ~0x10;
    }
}

}
