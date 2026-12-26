/* unit_09AF6278: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6278_lobby_task.
 */
#include "unk_lists.h"
#include "unk_village.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk089CC438 *D_089CC438;
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *a, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(pk)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 has_flag8(Unk089BB0EC *o) {
    return (o->unk48 & 8) != 0;
}

static inline void set_pm0(Unk089BB0EC *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm1(Unk089BB0EC *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BB0EC::func_09AF6278_lobby_task() {
    Vec v;

    if (D_09CFBBF0->unk5 != 3) {
        set_pm0(this);
        this->unk48 &= ~0x10;
        return;
    }
    vec_add(&this->unk90, &this->unkA0, &this->unkA0);
    if (this->unkC0 != 0) {
        func_08852114(D_089CC438, (f32)this->unk38, this->unkC0, &this->unkB0);
    }
    if (1.0f != this->unkB0.w) {
        this->unkB0.x *= this->unkB0.w;
        this->unkB0.y *= this->unkB0.w;
        this->unkB0.z *= this->unkB0.w;
    }
    vec_scale(&v, &this->unk80, (f32)this->unk38);
    vec_add(&this->unk70, &v, &this->unk10);
    vec_copy(&this->unk10, (Vec *)(this->unk44 + 0x10));
    if (++this->unk38 > this->unk62 || has_flag8(this) == 1) {
        set_pm1(this);
        this->unk48 &= ~0x10;
    }
}

}
