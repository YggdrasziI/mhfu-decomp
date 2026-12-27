/* unit_09B69B08: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B69B08_game_task.
 * Close to func_09D29718_em14 (src/overlays/em14/unit_09D29718.cpp): other
 * constants, +0x18 set first, +0x3C cleared.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern char D_09BFDC40_game_task[];
extern UnkRec28_B *D_09BFD9C0_game_task[];

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline f32 abs_vfpu(f32 x) {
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

static inline void set_pmf(Unk089BD318 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;

    if (pm) {
        *(PMF *)&o->unk78 = pm;
    }
}

void Unk089BD318::vfunc_20() {
    Unk089BD318 *o = this;
    Unk09AC46B0 *e;
    s32 a;
    s32 b;

    e = get_entry(D_09C121B0_game_task, o->unk15);
    this->func_09B67638_game_task(0x820);
    o->unk3C = 0;
    o->unk18 = e->unk29A;
    this->func_09B674C0_game_task(e, o->unkD + 1, D_09BFDC40_game_task);
    o->unk34 = D_09BFD9C0_game_task[o->unk26];
    o->unk38 = 0;
    if (o->unk1C != 0) {
        a = abs_vfpu(e->unk334[0] % 100);
        b = abs_vfpu((f32)(u32)e->unk32C[0]);
        o->unk1C += (u8)(a - b - 1);
        if ((s8)o->unk1C < 0) {
            o->unk1C = 0;
        }
    }
    this->func_09B671B8_game_task();
    this->vfunc_24();
    set_pmf(o);
}

}
