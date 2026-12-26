/* unit_09AF8610: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8610_lobby_task.
 * Random start position, size, angle and timers of one small wandering model (role is a hypothesis).
 */
#include "unk_main.h"
#include "unk_effects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void set_handler(char *o) {
    PMF pm = &Unk089BACBC::vfunc_18;

    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 D_09B23B28_lobby_task;
extern void func_09AF8978_lobby_task(Unk089BB18C *);

/* func_09AF8610_lobby_task */
void Unk089BB18C::vfunc_14() {
    Vec v;
    f32 r;

    this->unk3C = 0;
    this->unk48 = 0;
    if (D_09B23B28_lobby_task == 0 && (u16)func_088900C4(D_08A631A0, 1) % 16 < 2) {
        this->unk48 = 1;
        D_09B23B28_lobby_task = 1;
    }
    r = *this->unk34 * (0.4f * ((f32)func_088900C4(D_08A631A0, 1) / 65535.0f - 0.5f));
    vec_set(&v, r, 0.0f, r, 0.0f);
    vec_add(&this->unk50, (Vec *)(this->unk34 + 4), &v);
    this->unk3E = (u16)func_088900C4(D_08A631A0, 1) % 6 * 30 + 90;
    this->unk40 = 0;
    this->unk44 = func_088900C4(D_08A631A0, 1);
    this->unk4C = 1.0f + 0.01f * ((u16)func_088900C4(D_08A631A0, 1) % 30 - 20);
    func_09AF8978_lobby_task(this);
    set_handler((char *)this);
}

}
