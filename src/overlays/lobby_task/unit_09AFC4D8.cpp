/* unit_09AFC4D8: 0x09AFC4D8-0x09AFCAA0, module lobby_task (ULES01213)
 *
 * The class Unk089BB20C, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09AFCA60_lobby_task) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_vec.h"
#include "unk_village.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern char D_09B0DDA0_lobby_task[];
extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern char D_09B0DDD8_lobby_task[];
extern char D_09B0DE00_lobby_task[];
extern char D_09B0DE20_lobby_task[];
extern char D_09B0DE48_lobby_task[];
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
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

static inline void set_pm(Unk089BB20C *o, PMF pm) {

    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09AFC4D8_lobby_task */
void Unk089BB20C::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_scale(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    mtx_trans(&m, this->unk40.x, this->unk40.y, this->unk40.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862D34((UnkObj_A_50 *)this->unk2C, this->unk3E, 2);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3E, this->unk39);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3E, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3E);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09AFC628_lobby_task */
void Unk089BB20C::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(u8 *)((char *)this + 0x39) != 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, (char *)this + 0x40, 0);
        }
    }
}

/* func_09AFC6B8_lobby_task */
void Unk089BB20C::vfunc_14() {
    UnkObj_A *w;

    this->unk38 = 0;
    this->unk3A = 0;
    this->unk39 = 0xFF;
    this->unk3E = 0xE;
    w = this->unk34;
    this->unk40.x = *(f32 *)((char *)w + 0x200);
    this->unk40.y = *(f32 *)((char *)w + 0x204);
    this->unk40.z = *(f32 *)((char *)w + 0x208);
    this->unk40.w = *(f32 *)((char *)w + 0x20C);
    this->unk3C = 8;
    this->unk60 = D_09B0DDA0_lobby_task;
    this->unk64 = 0;
    vec_set(&this->unk50, 0.0f, 1.0f, 0.0f, 1.0f);
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09AFC7C8_lobby_task */
void Unk089BB20C::vfunc_18() {
    f32 a;

    if (func_09C1C108(D_09CFB898) != 6) {
        this->unk4 &= ~1;
        return;
    }
    this->unk3A++;
    if (this->unk60 != 0) {
        func_08852114(D_089CC438, this->unk60, &this->unk50, (f32)(u32)this->unk3A);
    }
    if (this->unk64 != 0) {
        func_08852618(D_089CC438, this->unk64, &a, (f32)(u32)this->unk3A);
        this->unk39 = (u32)(255.0f * a);
    }
    switch (this->unk38) {
    case 0:
        if (this->unk3A > this->unk3C) {
            this->unk60 = 0;
            this->unk64 = 0;
            this->unk3A = 0;
            this->unk38++;
        }
        break;
    case 1:
        if (*(u8 *)((char *)this->unk34 + 0x1D7) == 1) {
            this->unk60 = D_09B0DDD8_lobby_task;
            this->unk64 = D_09B0DE00_lobby_task;
            this->unk3A = 0;
            this->unk38++;
        }
        break;
    case 2:
        if (*(u8 *)((char *)this->unk34 + 0x1D7) == 2) {
            this->unk3C = 60;
            this->unk60 = D_09B0DE20_lobby_task;
            this->unk64 = D_09B0DE48_lobby_task;
            this->unk3A = 0;
            this->unk38 = 3;
        } else if (*(u8 *)((char *)this->unk34 + 0x1D7) == 3) {
            this->unk3C = 30;
            this->unk60 = 0;
            this->unk64 = 0;
            vec_set(&this->unk50, 1.0f, 1.0f, 1.0f, 1.0f);
            this->unk39 = 0xFF;
            this->unk3A = 0;
            this->unk38 = 4;
        }
        break;
    case 3:
    case 4:
        if (this->unk3A > this->unk3C) {
            this->unk4 &= ~1;
        }
        break;
    }
}
