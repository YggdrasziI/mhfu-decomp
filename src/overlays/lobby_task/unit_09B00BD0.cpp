/* unit_09B00BD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B00BD0_lobby_task.
 * Particle start: type 0 falls by itself, type 1 spawns an effect. Owns the pointer to virtual member {0, 0x18, 0} at 0x09B0E490.
 * Names are hypotheses read from the code.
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

Unk089BB28C;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09B0E3E8_lobby_task[];
extern char D_09B0E430_lobby_task[];
extern char D_09B0E468_lobby_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 spread(f32 r) {
    return (f32)(RND() % (s32)(2.0f * r)) - r;
}

static inline void set_handler(Unk089BB28C *o) {
    PMF pm;

    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

static inline f32 rnd_x(Unk089BB28C_4C *p) {
    return p->unk0 + spread(p->unk10);
}

static inline f32 rnd_y(Unk089BB28C_4C *p) {
    return p->unk4 + spread(p->unk14);
}

static inline f32 rnd_y_high(Unk089BB28C_4C *p) {
    return p->unk4 - 100.0f + spread(p->unk14);
}

static inline f32 rnd_x_half(Unk089BB28C_4C *p) {
    return p->unk0 + ((f32)(RND() % (s32)p->unk10) - 0.5f * p->unk10);
}

/* func_09B00BD0_lobby_task */
void Unk089BB28C::vfunc_14() {
    Vec pos;
    Vec ang;
    Vec spin;
    Vec scl;
    f32 k;
    f32 s;

    this->unk38 = 0;
    this->unk35 = 0;
    this->unk36 = 0xFF;
    switch (this->unk34) {
    case 0:
        if (this->unk28 & 0x10000) {
            this->unk3A = 0x42;
        } else {
            if (this->unk28 & 1) {
                vec_set(&this->unk60, this->unk4C->unk0, this->unk4C->unk4 + 0.5f * this->unk4C->unk14, this->unk4C->unk8, 0.0f);
                this->unk3A = 0x42;
            } else {
                vec_set(&this->unk60, rnd_x(this->unk4C), rnd_y(this->unk4C), this->unk4C->unk8, 0.0f);
                this->unk3A = RND() % 3 + 0x40;
            }
            if (this->unk28 & 4) {
                this->unk48 = 3.0f + 0.1f * (f32)(RND() % 20);
                this->unk40 = ANG((RND() % 0x4000 - 0x2000) & 0xFFFF);
            } else {
                this->unk48 = 0.0f;
                this->unk40 = ANG((RND() % 0x3000 - 0x1800) & 0xFFFF);
            }
            this->unk3C = 3.0f + 0.1f * (f32)(RND() % 50);
            vec_set(&this->unk80, ANG(RND()), 0.0f, ANG(RND()), 0.0f);
            vec_set(&this->unk90, ANG(RND() % 0x800), 0.0f, ANG(RND() % 0x800), 0.0f);
        }
        vec_copy(&this->unk60, &this->unk50);
        switch (this->unk3A) {
        case 0x40:
        case 0x41:
            k = 0.4f + 0.01f * (f32)(RND() % 30);
            break;
        case 0x42:
            k = 0.25f + 0.01f * (f32)(RND() % 10);
            break;
        }
        s = k * this->unk44;
        vec_set(&this->unk70, s, s, s, 0.0f);
        break;
    case 1:
        if (this->unk28 & 1) {
            vec_set(&pos, rnd_x_half(this->unk4C), this->unk4C->unk4 - 100.0f, this->unk4C->unk8, 0.0f);
        } else {
            vec_set(&pos, rnd_x(this->unk4C), rnd_y_high(this->unk4C), this->unk4C->unk8, 0.0f);
        }
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        vec_set(&spin, 0.0f, 0.0f, ANG(0.1f * (f32)(RND() % 24)), 0.0f);
        s = 1.0f + 0.1f * (f32)(RND() % 10);
        s = s * this->unk44;
        vec_set(&scl, s, s, s, 0.0f);
        func_09CADE18(0x104D, &D_09D19760->unk19040[0], &D_09D19760->unk19460[0], 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09B0E3E8_lobby_task, &spin, D_09B0E430_lobby_task, D_09B0E468_lobby_task);
        this->unk4 &= ~1;
        return;
    default:
        this->unk4 &= ~1;
        return;
    }
    this->vfunc_18();
    set_handler(this);
}

}
