/* unit_09B00A98: 0x09B00A98-0x09B01AC0, module lobby_task (ULES01213)
 *
 * The class Unk089BB28C, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09B01A80_lobby_task) after its
 * functions.
 */
#pragma exceptions off

#include "unk_vec.h"
#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"
#include "unk_village.h"
#include "unk_ground.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F3 {
    f32 a, b, c;
} F3;

extern "C" {

extern u32 *D_089CC000;
extern void func_08861E9C(Vec *scale, Vec *rot, Vec3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, float *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern char D_09B0E3E8_lobby_task[];
extern char D_09B0E430_lobby_task[];
extern char D_09B0E468_lobby_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern Unk09CFBBF0 *D_09CFBBF0_game_sub;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern s32 func_09C2AB58(Unk09CFBBF0 *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

static inline unsigned char is_active(Unk089BB28C *o) {
    return (o->unk4 & 1) != 0;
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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

static inline u8 has_bit(s32 n, s32 mask) {
    return ((1 << n) & mask) != 0;
}

/* func_09B00A98_lobby_task */
void Unk089BB28C::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    func_08861E9C(&this->unk70, &this->unk80, (Vec3 *)&this->unk50, 6, &m);
    func_08862354(&m, this->unk2C->unk10);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3A, this->unk36);
    func_08862800((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xC0, 0xC0, 0xC0);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xC0, 0xC0, 0xC0);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3A);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09B00B88_lobby_task */
void Unk089BB28C::vfunc_10() {
    if (is_active(this) == 1) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, (char *)&this->unk50, 0);
    }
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
        func_09CADE18(0x104D, &D_09D19760_game_sub->unk19040[0], &D_09D19760_game_sub->unk19460[0], 0x4A, 0x1E, &pos, &ang, &scl,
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

/* func_09B01638_lobby_task */
void Unk089BB28C::vfunc_18() {
    switch (this->unk34) {
    case 0:
        this->func_09B01680_lobby_task();
        break;
    default:
        this->unk4 &= ~1;
        break;
    }
}

void Unk089BB28C::func_09B01680_lobby_task() {
    Vec move;
    f32 ground;
    f32 k;

    if (!has_bit(func_09C2AB58(D_09CFBBF0_game_sub), 2) && D_09CFBBF0_game_sub->unk5 != 5) {
        this->unk4 &= ~1;
        return;
    }
    switch (this->unk35) {
    case 0:
        vec_add(&this->unk90, &this->unk80, &this->unk80);
        vec_set(&move, 0.0f, 0.0f, this->unk3C, 0.0f);
        vec_rot_y(&move, this->unk40);
        vec_add(&move, &this->unk50, &this->unk50);
        this->unk50.y = (f32)this->unk38 * (this->unk48 * this->unk48) + (this->unk60.y - (f32)(this->unk38 * this->unk38));
        ground = func_09C3DA00(D_09D1A060_game_sub, &this->unk50);
        if (this->unk50.y < ground) {
            this->unk48 = 0.0f;
            if (this->unk60.y < 10.0f + ground) {
                this->unk50.y = ground;
                this->unk38 = 0;
                this->unk35++;
            } else {
                if (this->unk28 & 0x10000) {
                    k = 0.35f;
                } else {
                    k = 0.25f + 0.01f * (f32)(RND() % 25);
                    this->unk3C = 3.0f + 0.1f * (f32)(RND() % 40);
                    this->unk40 += ANG((RND() % 0x2000 - 0x1000) & 0xFFFF);
                }
                this->unk60.y = ground + k * (this->unk60.y - ground);
                this->unk38 = -sqrt_vfpu(this->unk60.y);
            }
        }
        break;
    case 1:
        if (this->unk38 > 30) {
            this->unk38 = 0;
            this->unk35++;
        }
        break;
    case 2:
        this->unk36 = (u32)(255.0f - 4.25f * (f32)this->unk38);
        if (this->unk38 > 60) {
            this->unk4 &= ~1;
            return;
        }
        break;
    default:
        this->unk4 &= ~1;
        return;
    }
    this->unk38++;
}
