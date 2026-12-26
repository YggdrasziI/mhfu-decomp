/* unit_09AF72D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF72D8_lobby_task.
 */
#include "unk_lists.h"
#include "unk_village.h"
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
extern void func_09AF7478_lobby_task(Unk089BB114 *);
extern void func_09AF76A0_lobby_task(Unk089BB114 *);
extern void func_09AF77E0_lobby_task(Unk089BB114 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 has_flag8(Unk089BB114 *o) {
    return (o->unk48 & 8) != 0;
}

static inline void set_pm0(Unk089BB114 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm1(Unk089BB114 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BB114::func_09AF72D8_lobby_task() {
    if (D_09CFBBF0->unk5 != 2) {
        set_pm0(this);
        this->unk48 &= ~0x10;
        return;
    }
    switch (this->unk24) {
    case 0:
        func_09AF7478_lobby_task(this);
        break;
    case 1:
        func_09AF76A0_lobby_task(this);
        break;
    case 2:
        func_09AF77E0_lobby_task(this);
        break;
    }
    vec_copy(&this->unk10, (Vec *)(this->unk44 + 0x10));
    if (this->unk24 != 2) {
        if (++this->unk38 > this->unk62 || has_flag8(this) == 1) {
            set_pm1(this);
            this->unk48 &= ~0x10;
        }
    }
}

}
