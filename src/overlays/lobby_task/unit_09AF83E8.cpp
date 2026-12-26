/* unit_09AF83E8: 0x09AF83E8-0x09AF9140, module lobby_task (ULES01213)
 *
 * The class Unk089BB18C, but for its initialisation, which is just before.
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
#include "unk_vec.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 D_09B23B28_lobby_task;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_09C1C108(Unk09CFB898 *);
extern u8 D_09B0DB70_lobby_task[];
extern void func_09AF8A78_lobby_task(char *);
extern void func_09AF8B18_lobby_task(char *);
extern void func_09AF8D90_lobby_task(char *);
extern void func_09AF9010_lobby_task(char *);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void apply_rot_y(Mtx *m, f32 ang) {
    Mtx r;

    mtx_identity(&r);
    rot_y(&r, ang);
    mul33(m, &r, m);
}

static inline void mtx_trans(Mtx *d, f32 x, f32 y, f32 z) {
    d->m[12] = x;
    d->m[13] = y;
    d->m[14] = z;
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

static inline void vec_sum(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void set_handler(Unk089BB18C *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void dist2(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist2(Vec *a, Vec *b) {
    f32 r;

    dist2(a, b, &r);
    return r;
}

/* func_09AF83E8_lobby_task */
void Unk089BB18C::vfunc_0C() {
    Mtx m;
    s16 n;
    f32 s = this->unk4C;

    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    mtx_trans(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    apply_rot_y(&m, ANG((u32)this->unk44));
    func_08862354(&m, (char *)this->unk2C->unk10);
    n = this->unk3C + 0x1F;
    if (this->unk48 == 1) {
        n += 2;
    }
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)n);
}

/* func_09AF8588_lobby_task */
void Unk089BB18C::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = (*(PMF *)((char *)(this) + 0x1C)) == pm;

    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this, (char *)this + 0x50, 0);
    }
}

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
    vec_sum(&this->unk50, (Vec *)(this->unk34 + 4), &v);
    this->unk3E = (u16)func_088900C4(D_08A631A0, 1) % 6 * 30 + 90;
    this->unk40 = 0;
    this->unk44 = func_088900C4(D_08A631A0, 1);
    this->unk4C = 1.0f + 0.01f * ((u16)func_088900C4(D_08A631A0, 1) % 30 - 20);
    this->func_09AF8978_lobby_task();
    set_handler(this, &Unk089BACBC::vfunc_18);
}

/* func_09AF8838_lobby_task */
void Unk089BB18C::vfunc_18() {
    if (--this->unk42 == 0) {
        this->func_09AF8978_lobby_task();
    }
    if (this->unk28 & 1) {
        if (func_09C1C108(D_09CFB898) == 0 && --this->unk3E == 0) {
            func_08883B54(D_08A62D8C, 3, 0x44, 0, 0x80, this->unk18, (char *)&this->unk50, 2, 0, 0, 0);
            if (func_088900C4(D_08A631A0, 1) % 8 == 0 && this->unk40 == 0) {
                this->unk40 = 1;
                this->unk3E = 9;
            } else {
                this->unk40 = 0;
                this->unk3E = func_088900C4(D_08A631A0, 1) % 6 * 30 + 90;
            }
        }
    }
    (this->*this->unk60)();
}

/* func_09AF8978_lobby_task */
void Unk089BB18C::func_09AF8978_lobby_task() {
    u8 *row = D_09B0DB70_lobby_task + this->unk38 * 4;
    u8 r = func_088900C4(D_08A631A0, 1) % 100;
    u8 i;

    for (i = 0; i < 4; i++) {
        if (r < row[i]) {
            break;
        }
    }
    switch (i) {
    case 0:
        this->func_09AF8A78_lobby_task();
        break;
    case 1:
        this->func_09AF8B18_lobby_task();
        break;
    case 2:
        this->func_09AF8D90_lobby_task();
        break;
    case 3:
        this->func_09AF9010_lobby_task();
        break;
    }
}

/* func_09AF8A78_lobby_task */
void Unk089BB18C::func_09AF8A78_lobby_task() {
    PMF pm;

    this->unk38 = 0;
    this->unk42 = func_088900C4(D_08A631A0, 1) % 30 + 30;
    pm = (PMF)&Unk089BB18C::func_09AF8B10_lobby_task;
    if (pm) {
        this->unk60 = pm;
    }
}

/* func_09AF8B10_lobby_task */
void Unk089BB18C::func_09AF8B10_lobby_task() {
}

/* func_09AF8B18_lobby_task */
void Unk089BB18C::func_09AF8B18_lobby_task() {
    PMF pm;

    this->unk38 = 1;
    this->unk42 = func_088900C4(D_08A631A0, 1) % 60 + 15;
    this->unk44 += (u16)(func_088900C4(D_08A631A0, 1) % 4000 - 0x2000);
    this->unk46 = func_088900C4(D_08A631A0, 1) & 0x80;
    pm = (PMF)&Unk089BB18C::func_09AF8C00_lobby_task;
    if (pm) {
        this->unk60 = pm;
    }
}

/* func_09AF8C00_lobby_task */
void Unk089BB18C::func_09AF8C00_lobby_task() {
    Vec v;
    Vec n;
    s32 d;

    vec_set(&v, 0.0f, 0.0f, 2.0f, 0.0f);
    rot_yp(&v, ANG((u32)this->unk44));
    vec_add(&this->unk50, &v, &n);
    if (vec_dist2(&n, (Vec *)(this->unk34 + 4)) > *this->unk34 * *this->unk34) {
        this->func_09AF8978_lobby_task();
    } else {
        vec_copy(&this->unk50, &n);
    }
    d = this->unk46;
    this->unk44 += d;
    this->unk3C = !(this->unk42 & 4);
}

/* func_09AF8D90_lobby_task */
void Unk089BB18C::func_09AF8D90_lobby_task() {
    PMF pm;

    this->unk38 = 2;
    this->unk42 = func_088900C4(D_08A631A0, 1) % 15 + 30;
    this->unk44 += (u16)(func_088900C4(D_08A631A0, 1) % 2000 - 0x1000);
    this->unk46 = func_088900C4(D_08A631A0, 1) & 0x40;
    pm = (PMF)&Unk089BB18C::func_09AF8E80_lobby_task;
    if (pm) {
        this->unk60 = pm;
    }
}

/* func_09AF8E80_lobby_task */
void Unk089BB18C::func_09AF8E80_lobby_task() {
    Vec v;
    Vec n;
    s32 d;

    vec_set(&v, 0.0f, 0.0f, 4.0f, 0.0f);
    rot_yp(&v, ANG((u32)this->unk44));
    vec_add(&this->unk50, &v, &n);
    if (vec_dist2(&n, (Vec *)(this->unk34 + 4)) > *this->unk34 * *this->unk34) {
        this->func_09AF8978_lobby_task();
    } else {
        vec_copy(&this->unk50, &n);
    }
    d = this->unk46;
    this->unk44 += d;
    this->unk3C = !(this->unk42 & 2);
}

/* func_09AF9010_lobby_task */
void Unk089BB18C::func_09AF9010_lobby_task() {
    PMF pm;

    this->unk38 = 3;
    this->unk42 = func_088900C4(D_08A631A0, 1) % 20 + 20;
    this->unk46 = func_088900C4(D_08A631A0, 1) & 0x60;
    pm = (PMF)&Unk089BB18C::func_09AF90C8_lobby_task;
    if (pm) {
        this->unk60 = pm;
    }
}

/* func_09AF90C8_lobby_task */
void Unk089BB18C::func_09AF90C8_lobby_task() {
    s32 d = this->unk46;

    this->unk44 += d;
}

/* func_09AF90E0_lobby_task */
Unk089BB18C::~Unk089BB18C() {
    if (D_09B23B28_lobby_task == 1) {
        D_09B23B28_lobby_task = 0;
    }
}
