/* unit_09AFFEF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFFEF8_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char D_09B0E278_lobby_task[];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_xform(Vec *v, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_mul(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(a)
    }
}

}

void Unk089BB26C::func_09AFFEF8_lobby_task() {
    if (*(u16 *)(this->unk50 + 0x324) == 1) {
        this->unk4 &= ~1;
        return;
    }
    this->unk60 += 1;
    if (this->unk55 == 0 && *(u16 *)(this->unk50 + 0x324) != 0x729) {
        this->unk55 = 1;
    }
    if (this->unk55 == 0) {
        Vec a;
        Vec b;

        func_08865F24((UnkObj_A *)this->unk50, &a, 14);
        func_08865F24((UnkObj_A *)this->unk50, &b, 18);
        vec_add(&b, &a, &this->unk40);
        vec_scale(&this->unk40, 0.5f);
        if (this->unk60 < this->unk57) {
            this->unk40.y -= this->unk64 * ((f32)(this->unk57 - this->unk60) / (f32)(u32)this->unk57);
        } else {
            this->unk55 = 1;
        }
    } else {
        Vec v = { -8.0f, 0.0f, 0.0f, 0.0f };

        vec_xform(&v, func_08865F68((UnkObj_A *)this->unk50, 18));
        func_08865F24((UnkObj_A *)this->unk50, &this->unk40, 18);
        vec_add(&v, &this->unk40, &this->unk40);
    }
    if (this->unk5A != 0) {
        func_08852114(D_089CC438, D_09B0E278_lobby_task, &this->unk70, (f32)(u32)this->unk5E);
        vec_mul(&this->unk90, &this->unk70);
    } else {
        vec_copy(&this->unk90, &this->unk70);
    }
    if (this->unk58 == 0) {
        this->unk58 += 1;
        *(u8 *)((char *)this + 0x59) = func_088900C4(D_08A631A0, 1) % 30;
    } else if (this->unk58 == 1 && (*(u8 *)((char *)this + 0x59))-- == 0) {
        this->unk58 += 1;
        this->unk5A = 1;
        this->unk5E = 0xFFFF;
    } else if (this->unk58 == 2) {
        if (this->unk5E >= 5) {
            this->unk58 = 0;
            this->unk5A = 0;
        }
    }
    if (this->unk55 == 0 && this->unk40.y > 0.0f) {
        this->unk55 += 1;
    }
}
