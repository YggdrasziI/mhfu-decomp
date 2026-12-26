/* unit_09AF5350: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5350_lobby_task.
 * Owns three pointers to virtual member at 0x09B0DA40, 0x09B0DA50 and
 * 0x09B0DA60 ({0, 0x24, 0} (C::v7)), 12 bytes each, 8-aligned.
 */
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFBBF0 *D_09CFBBF0;
extern char D_09B0D9A0_lobby_task[];
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern f32 func_09AF5718_lobby_task(Unk089BB0C4 *, f32, f32, f32);

static inline void store_pm(Unk089BB0C4 *o, PMF pm) {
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

void Unk089BB0C4::func_09AF5350_lobby_task() {
    Vec ofs;

    if (D_09CFBBF0->unk5 != 1) {
        store_pm(this, &Unk09D19760_19030_0::vfunc_24);
        this->unk48 &= ~0x10;
        return;
    }
    switch (this->unk24) {
    case 0:
        if (this->unk38 < 0x4C) {
            vec_scale(&this->unk80, &ofs, (f32)this->unk38);
            vec_add(&ofs, &this->unk70, &this->unk10);
        }
        break;
    case 1: {
        Vec old = this->unk10;
        if (this->unk38 < 0x4C) {
            vec_scale(&this->unk80, &ofs, (f32)this->unk38);
            this->unk10.x = ofs.x + this->unk70.x;
            this->unk10.y = this->unk70.y + func_09AF5718_lobby_task(this, (f32)this->unk62, this->unk80.y, (f32)this->unk38);
            this->unk10.z = ofs.z + this->unk70.z;
            this->unk90.z -= D2R(2.3f);
        }
        break;
    }
    case 2:
        func_08852114(D_089CC438, (f32)this->unk38, D_09B0D9A0_lobby_task, &this->unk90);
        break;
    }
    vec_copy(&this->unk10, (Vec *)(this->unk44 + 0x10));
    switch (this->unk24) {
    case 0:
    case 1:
        this->unk38++;
        if (this->unkC->unk324 == 0x418 || this->unkC->unk1D5 < 0x19) {
            store_pm(this, &Unk09D19760_19030_0::vfunc_24);
            this->unk48 &= ~0x10;
            return;
        }
        if (this->unk3A == 0) {
            func_08883B54(D_08A62D8C, 1, 0x25, 0, 0x60, 0, &this->unk10, 2, 0, 0, 0);
        }
        this->unk3A++;
        if (this->unk3A >= 15) {
            this->unk3A = 0;
        }
        break;
    case 2:
        this->unk38++;
        if (this->unk38 > this->unk62 || (s32)((this->unk48 & 8) != 0) == 1) {
            store_pm(this, &Unk09D19760_19030_0::vfunc_24);
            this->unk48 &= ~0x10;
        }
        break;
    }
}

}
