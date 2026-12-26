/* unit_09AFDF08: 0x09AFDF08-0x09AFED20, module lobby_task (ULES01213)
 *
 * The class Unk089BB24C, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09AFECE0_lobby_task) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_vec.h"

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
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09CFBBF0 *D_09CFBBF0;
extern char D_09B0E078_lobby_task[];
extern char D_09B0E0A0_lobby_task[];
extern char D_09B0E0B8_lobby_task[];
extern char D_09B0E0E0_lobby_task[];
extern char D_09B0E0F8_lobby_task[];
extern char D_09B0E130_lobby_task[];
extern char D_09B0E150_lobby_task[];
extern char D_09B0E188_lobby_task[];
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_088C5FE4(Unk09A4F060 *, u8, u8, s16);
extern void func_09AF57C0_lobby_task(u8, u16, Vec *, char *, char *, f32);
extern char D_09B0E1A0_lobby_task[];
extern char D_09B0E1D8_lobby_task[];
extern void *func_08897BD8(Vec *, Vec *, Vec *);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void mtx_set_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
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

static inline void set_pm(Unk089BB24C *o, PMF pm) {

    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09AFDF08_lobby_task */
void Unk089BB24C::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    mtx_identity(&m);
    mtx_scale(&m, this->unk48, this->unk48, this->unk48);
    rot_xyz(&m, this->unk60.x, this->unk60.y, this->unk60.z);
    mtx_set_trans(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3A, this->unk80[3]);
    func_08862800((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xFF, 0xFF, 0xFF);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3A, this->unk80[0], this->unk80[1], this->unk80[2]);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3A);
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}

/* func_09AFE160_lobby_task */
void Unk089BB24C::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;

    if (eq == true) {
        if (*(s16 *)((char *)this + 0x3A) >= 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, (char *)this + 0x50, 0);
        }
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
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09AFE880_lobby_task */
void Unk089BB24C::vfunc_18() {
    if (D_09CFBBF0->unk5 != 3) {
        this->unk4 &= ~1;
        return;
    }
    this->unk3C += 1;
    switch (this->unk38) {
    case 0:
        this->func_09AFE9A8_lobby_task();
        break;
    case 1:
        this->func_09AFEB30_lobby_task(D_09B0E078_lobby_task, D_09B0E0A0_lobby_task);
        break;
    case 2:
        this->func_09AFEB30_lobby_task(D_09B0E0B8_lobby_task, D_09B0E0E0_lobby_task);
        break;
    case 3:
        this->func_09AFEB30_lobby_task(D_09B0E0F8_lobby_task, D_09B0E130_lobby_task);
        break;
    case 4:
        this->func_09AFEB30_lobby_task(D_09B0E150_lobby_task, D_09B0E188_lobby_task);
        break;
    case 5:
        this->func_09AFEB90_lobby_task();
        break;
    case 10:
        this->func_09AFEC38_lobby_task();
        break;
    }
}

static inline void play(s32 id) {
    Vec pos = { 11872.0f, 86.0f, 11074.0f, 0.0f };

    func_08883B54(D_08A62D8C, 3, id, 0, 0x80, 8, &pos, 2, 0, 0, 0);
}

void Unk089BB24C::func_09AFE9A8_lobby_task() {
    if (this->unk3C == 15) {
        play(this->unk39 == 3 ? 0x24 : 0x25);
    }
    if (*(s16 *)&this->unk40 < this->unk3C) {
        this->unk4 &= ~1;
        return;
    }
    if (*(s16 *)&this->unk3E > this->unk3C) {
        s8 tbl[4][4] = { { 4, 0, 0, 0 }, { 5, 1, 0, 0 }, { 4, 5, 1, 0 }, { 2, 3, 4, 4 } };
        s32 i;
        s32 j;
        s32 n;

        for (i = 0; i < 4; i++) {
            n = tbl[this->unk39][i];
            for (j = 0; j < n; j++) {
                func_088C5FE4(D_09A4F060, this->unk38 + 10, this->unk39, (s16)(i + 20));
            }
        }
    }
}

void Unk089BB24C::func_09AFEB30_lobby_task(char *a1, char *a2) {
    if (this->unk3C > *(s16 *)&this->unk3E) {
        this->unk4 &= ~1;
        return;
    }
    func_09AF57C0_lobby_task(this->unk38 - 1, this->unk40, &this->unk50, a1, a2, this->unk48);
}

void Unk089BB24C::func_09AFEB90_lobby_task() {
    s32 i;

    if (*(s16 *)&this->unk3E < this->unk3C) {
        this->unk4 &= ~1;
        return;
    }
    if (this->unk3C > 3 && (this->unk3C & 1) == 0) {
        for (i = 0; i < 2; i++) {
            func_09AF57C0_lobby_task(this->unk38 - 1, this->unk40, &this->unk50,
                                     D_09B0E1A0_lobby_task, D_09B0E1D8_lobby_task, this->unk48);
        }
    }
}

void Unk089BB24C::func_09AFEC38_lobby_task() {
    f32 t;
    f32 d;

    if (this->unk50.y < -10.0f) {
        this->unk4 &= ~1;
        return;
    }
    func_08897BD8(&this->unk60, &this->unk60, &this->unk70);
    t = 9.8f * (f32)(this->unk3C * this->unk3C) / 60.0f;
    d = t - *(f32 *)&this->unk44;
    this->unk50.y -= d;
    *(f32 *)&this->unk44 = t;
}
