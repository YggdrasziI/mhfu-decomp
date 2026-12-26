/* unit_09AFE1F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFE1F0_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E200 ({0, 0x18, 0} = C::v4),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_effects.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

extern "C" {

extern Unk08A631A0 *D_08A631A0;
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

static inline void set_pm(Unk089BB24C *o) {
    PMF pm = &Unk089BACBC::vfunc_18;

    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09AFE1F0_lobby_task */
void Unk089BB24C::vfunc_14() {
    this->unk3C = 0;
    *(s32 *)this->unk80 = -1;
    switch (this->unk38) {
    case 0:
        this->unk3E = 10;
        this->unk40 = 30;
        vec_set(&this->unk50, 11728.0f, 500.0f, 11106.0f, 0.0f);
        break;
    case 1:
        this->unk3E = 1;
        this->unk40 = 4;
        vec_set(&this->unk50, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 2:
        this->unk3E = 1;
        this->unk40 = 4;
        vec_set(&this->unk50, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 3:
        this->unk3E = 1;
        this->unk40 = 6;
        vec_set(&this->unk50, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 4:
        this->unk3E = 6;
        this->unk40 = 8;
        vec_set(&this->unk50, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 5:
        this->unk3E = 25;
        this->unk40 = 30;
        vec_set(&this->unk50, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 10:
        vec_set(&this->unk50, 11728.0f, 500.0f, 11106.0f, 0.0f);
        this->unk50.x += (f32)((u16)RND() % 600 - 300);
        this->unk50.y += (f32)((u16)RND() % 200 - 100);
        this->unk50.z += (f32)((u16)RND() % 600 - 300);
        if (this->unk3A == 23) {
            this->unk48 = 0.1f * (2.0f + 0.1f * (f32)((u16)RND() % 10));
            this->unk80[2] = 0;
            this->unk80[1] = 0;
            this->unk80[0] = 0;
        } else {
            this->unk48 = 1.0f + 0.1f * (f32)((u16)RND() & 7);
        }
        this->unk60.x = ANG(RND());
        this->unk60.y = ANG(RND());
        this->unk60.z = ANG(RND());
        this->unk70.x = DEG((u16)RND() & 2);
        this->unk70.y = DEG((u16)RND() & 2);
        this->unk70.z = DEG((u16)RND() & 2);
        this->unk44 = 0;
        break;
    }
    this->vfunc_18();
    set_pm(this);
}

}
