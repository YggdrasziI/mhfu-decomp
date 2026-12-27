/* unit_09D2FF70: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FF70_em20.
 * Close to func_09D30450_em82 (src/overlays/em82/unit_09D30450.cpp), plus a
 * block for kind 0x16 before the pointer-to-member store.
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

extern Unk09C121B0 *D_09C121B0;
extern char D_09D39588_em20[];
extern UnkRec28_B *D_09D39150_em20[];
extern void func_09AB37A8(Unk09C121B0 *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void set_pmf(Unk089BEA4C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;

    if (pm) {
        *(PMF *)&o->unk78 = pm;
    }
}

void Unk089BEA4C::vfunc_20() {
    Unk089BEA4C *o = this;
    Unk09AC46B0 *e;
    s32 a;
    s32 b;

    e = get_entry(D_09C121B0, o->unk15);
    this->func_09B67638_game_task(0x20);
    this->func_09B674C0_game_task(e, o->unkD, D_09D39588_em20);
    o->unk34 = D_09D39150_em20[o->unk26];
    o->unk38 = 0;
    o->unk18 = e->unk29A;
    if (o->unk1C != 0) {
        a = abs_vfpu(e->unk334[0] % 100);
        b = abs_vfpu((f32)(u32)e->unk32C[0]);
        o->unk1C += (u8)(a - b - 1);
        if ((s8)o->unk1C < 0) {
            o->unk1C = 0;
        }
    }
    this->func_09B671B8_game_task();
    if (o->unkD == 0x16) {
        vec_copy(&o->unk40, (Vec *)((char *)o + 0xE0));
        *(f32 *)((char *)o + 0xF0) = 2000.0f;
        *(u8 *)((char *)o + 0xF4) = 0;
        o->unkFA = 5;
        *(u16 *)((char *)o + 0xF8) = o->unk18;
        func_09AB37A8(D_09C121B0, (Vec *)((char *)o + 0xE0));
    }
    set_pmf(o);
}

}
