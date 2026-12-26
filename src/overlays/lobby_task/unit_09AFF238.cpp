/* unit_09AFF238: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF238_lobby_task.
 */
#include "unk_stage.h"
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

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C60FC(Unk09A4F060 *, u8, char *, u8, Vec *, Vec *);
}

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

template <class T> static inline void set_pm(T *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {
/* func_09AFF238_lobby_task */
void Unk089BB26C::vfunc_14() {
    *(s16 *)&this->unk5E = 0;
    *(s16 *)&this->unk5C = -1;
    this->unk5B = 0xFF;
    switch (this->unk54) {
    case 0:
        this->unk64 = (f32)(u32)this->unk56 / 100.0f;
        break;
    case 1:
        *(s16 *)&this->unk5C = 0x12;
        this->unk64 = 0.0f;
        *(f32 *)&this->unk80 -= 1.5707964f;
        this->unk55 = 0;
        this->unk57 = 0;
        break;
    case 2: {
        *(s16 *)&this->unk5C = 0x13;
        this->unk55 = 0;
        this->unk58 = 0;
        this->unk5A = 0;
        this->unk60 = 0;
        f32 tbl[4] = { 1.0f, 0.5f, 0.3f, 0.1f };
        vec_set(&this->unk90, tbl[this->unk56], 1.0f, tbl[this->unk56], 0.0f);
        this->unk64 = 250.0f;
        this->unk57 = 150;
        vec_set(&this->unk70, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&this->unk80, 0.0f, 0.0f, 0.0f, 0.0f);
        func_088C60FC(D_09A4F060, 3, (char *)this, this->unk56, 0, 0);
        break;
    }
    case 3:
        this->unk57 = 1;
        break;
    case 4:
        this->unk55 = 0;
        this->unk64 = ANG(func_088900C4(D_08A631A0, 1));
        vec_set(&this->unk70, 9000.0f, -50.0f, 11000.0f, 0.0f);
        vec_set(&this->unk80, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    }
    this->vfunc_18();
    set_pm(this);
}
}
