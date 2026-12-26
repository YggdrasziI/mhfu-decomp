/* unit_09AFA890: 0x09AFA890-0x09AFBD08, module lobby_task (ULES01213)
 *
 * The class Unk089BB1CC, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09AFBCC8_lobby_task) after its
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
#include "unk_game.h"
#include "unk_village.h"
#include "unk_vec.h"
#include "unk_stage.h"
#include "unk_sound.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed char s8;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);
extern Unk09A4F060 *D_09A4F060;
extern void func_088C5B74(Unk09A4F060 *, u8, char *, s16, Vec *, Mtx *);
extern Unk08A62D8C *D_08A62D8C;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09AF39B8_lobby_task(Vec *, u8, f32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

}

#define RND_ANGLE() (6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f))
#define SPIN() (6.2831855f * ((0.5f + 0.5f * func_088526B4(D_089CC438)) / 360.0f))

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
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

static inline void mtx_rot(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void set_next(Unk089BB1CC *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

/* func_09AFA890_lobby_task */
void Unk089BB1CC::vfunc_0C() {
    Mtx m;

    mtx_copy(&m, &this->unkA0);
    mtx_rot(&m, this->unk90.x, this->unk90.y, this->unk90.z);
    mtx_trans(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3C, this->unk3A);
    func_08862800((UnkObj_A_50 *)this->unk2C, this->unk3C, 0xFF, 0xFF, 0xFF);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3C, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3C);
}

/* func_09AFAA48_lobby_task */
void Unk089BB1CC::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(u8 *)((char *)this + 0x3A) != 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, (char *)this + 0x50, 0);
        }
    }
}

/* func_09AFAAD8_lobby_task */
void Unk089BB1CC::vfunc_14() {
    this->unk38 = 0;
    this->unk3E = 0;
    this->unk3A = 0xFF;
    this->unk60.x = this->unk50.x;
    this->unk60.y = this->unk50.y;
    this->unk60.z = this->unk50.z;
    this->unk60.w = this->unk50.w;
    switch (this->unk39) {
    case 0:
        this->unk40 = 4;
        this->unk41 = this->unk40 * 28 / 2;
        this->unk3A = 0;
        this->unk80.x = 0.0f;
        break;
    case 1:
        this->unk40 = 5;
        this->unk41 = 8;
        vec_set(&this->unk70, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&this->unk80, &this->unk70, &this->unk50);
        this->unk80.y = 0.0f;
        vec_scale(&this->unk80, 1.0f / (this->unk40 + this->unk41));
        this->unk80.y = 219.0f - this->unk50.y;
        vec_set(&this->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 2:
        this->unk40 = 5;
        this->unk41 = 8;
        vec_set(&this->unk70, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&this->unk80, &this->unk70, &this->unk50);
        this->unk80.y = 0.0f;
        vec_scale(&this->unk80, 1.0f / (this->unk40 + this->unk41));
        this->unk80.y = 219.0f - this->unk50.y;
        vec_set(&this->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 3:
        this->unk40 = 5;
        this->unk41 = 8;
        vec_set(&this->unk70, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&this->unk80, &this->unk70, &this->unk50);
        this->unk80.y = 0.0f;
        vec_scale(&this->unk80, 1.0f / (this->unk40 + this->unk41));
        this->unk80.y = 219.0f - this->unk50.y;
        vec_set(&this->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 4:
        this->unk40 = 4;
        this->unk41 = this->unk40 * 30 / 2;
        this->unk3A = 0;
        this->unk80.x = 0.0f;
        break;
    case 5:
        this->unk40 = 2;
        this->unk41 = this->unk40 * 6;
        this->unk3A = 0;
        this->unk80.x = 0.0f;
        break;
    case 6:
        this->unk80.x = 0.0f;
        this->unk80.y = 0.46f;
        this->unk50.y -= 23.0f;
        this->unk40 = 85;
        this->unk90.x = 0.0f;
        this->unk90.y = RND_ANGLE();
        this->unk90.z = 0.0f;
        break;
    case 10:
        this->unk80.x = -7.5f;
        this->unk80.y = 30.0f + 10.0f * func_088526B4(D_089CC438);
        this->unk90.x = RND_ANGLE();
        this->unk90.y = RND_ANGLE();
        this->unk90.z = RND_ANGLE();
        break;
    case 14:
        this->unk80.x = -2.5f;
        this->unk80.z = 0.0f;
        this->unk80.y = 20.0f + 10.0f * func_088526B4(D_089CC438);
        this->unk90.x = RND_ANGLE();
        this->unk90.y = RND_ANGLE();
        this->unk90.z = RND_ANGLE();
        break;
    case 15:
        this->unk80.x = 0.0f;
        this->unk80.z = -3.3333333f;
        this->unk80.y = 20.0f + 10.0f * func_088526B4(D_089CC438);
        this->unk90.x = RND_ANGLE();
        this->unk90.y = RND_ANGLE();
        this->unk90.z = RND_ANGLE();
        break;
    }
    this->vfunc_18();
    set_next(this, &Unk089BACBC::vfunc_18);
}

/* func_09AFB310_lobby_task */
void Unk089BB1CC::vfunc_18() {
    if (func_09C1C108(D_09CFB898) != 2) {
        this->unk4 &= ~1;
        return;
    }
    this->unk3E++;
    switch (this->unk39) {
    case 0:
    case 4:
    case 5:
        this->func_09AFB438_lobby_task();
        break;
    case 1:
    case 2:
    case 3:
        this->func_09AFB528_lobby_task();
        break;
    case 6:
        this->func_09AFB7D8_lobby_task();
        break;
    case 10:
        this->func_09AFB898_lobby_task();
        break;
    case 14:
    case 15:
        this->func_09AFBA48_lobby_task();
        break;
    }
}

void Unk089BB1CC::func_09AFB438_lobby_task() {
    char *p = this->unk34;

    switch (this->unk38) {
    case 0:
        if ((s16)this->unk80.x > this->unk41) {
            this->unk38++;
        }
        if ((s16)this->unk80.x % this->unk40 == 0) {
            func_088C5B74(D_09A4F060, (u8)(this->unk39 + 10), this->unk34, this->unk3C, &this->unk60, 0);
        }
        break;
    case 1:
        this->unk4 &= ~1;
        break;
    }
    this->unk80.x += 0.5f * *(f32 *)(p + 0x94);
}

void Unk089BB1CC::func_09AFB528_lobby_task() {
    this->unk50.x += this->unk80.x;
    this->unk50.z += this->unk80.z;
    this->unk90.x -= 0.5235988f;
    switch (this->unk38) {
    case 0:
        if (this->unk3E >= this->unk40) {
            this->unk80.y = 219.0f - this->unk70.y;
            this->unk50.y = 219.0f;
            this->unk3E = 0;
            this->unk38++;
        } else {
            this->unk50.y = this->unk60.y + this->func_09AFBC80_lobby_task((f32)(this->unk40 * 2), this->unk80.y, (f32)(u32)this->unk3E);
        }
        break;
    case 1:
        if (this->unk3E >= this->unk41) {
            vec_copy(&this->unk70, &this->unk50);
            {
                Vec p = {5351.0f, 132.0f, 5056.0f, 0.0f};
                Vec v = {0.209439531f, -0.0104719764f, 0.0628318563f, 0.0f};

                func_09C670A8(&p, 0, 3, 3.0f, 0);
                p.y += 17.0f;
                func_09C670A8(&p, 2, 3, 2.25f, 0);
                func_09C670A8(&p, 4, 3, 0.6f, &v);
                func_09AF39B8_lobby_task(&p, 5, 1.6f, 0);
                func_09AF39B8_lobby_task(&p, 5, 1.6f, 1);
                func_08883B54(D_08A62D8C, 3, 0x36, 0, 0x80, 8, &this->unk50, 2, 0, 0, 0);
            }
            this->unk38++;
        } else {
            this->unk50.y = this->unk70.y + this->func_09AFBC80_lobby_task((f32)(this->unk41 * 2), this->unk80.y, (f32)(this->unk3E + this->unk41));
        }
        break;
    case 2:
        this->unk4 &= ~1;
        break;
    }
}

void Unk089BB1CC::func_09AFB7D8_lobby_task() {
    char *p = this->unk34;

    switch (this->unk38) {
    case 0:
        if ((s16)this->unk80.x < 50) {
            this->unk50.y = this->unk60.y + this->unk80.y * this->unk80.x - 23.0f;
        }
        if ((s16)this->unk80.x >= this->unk40) {
            this->unk50.y = this->unk60.y;
            this->unk38++;
        }
        break;
    case 1:
        this->unk4 &= ~1;
        break;
    }
    this->unk80.x += 0.5f * *(f32 *)(p + 0x94);
}

void Unk089BB1CC::func_09AFB898_lobby_task() {
    switch (this->unk38) {
    case 0:
        if (this->unk3E > 8) {
            this->unk3A -= 60;
        }
        if (this->unk3E >= 12) {
            this->unk38++;
        }
        this->unk50.x += this->unk80.x;
        this->unk50.y = this->unk60.y + this->func_09AFBC80_lobby_task(12.0f, this->unk80.y, (f32)(u32)this->unk3E);
        this->unk90.x += SPIN();
        this->unk90.y += SPIN();
        this->unk90.z += SPIN();
        break;
    case 1:
        this->unk4 &= ~1;
        break;
    }
}

/* func_09AFBA48_lobby_task */
void Unk089BB1CC::func_09AFBA48_lobby_task() {
    f32 s = 0.5f + 0.5f * ((f32)(u32)this->unk3E / 16.0f);

    switch (this->unk38) {
    case 0:
        if (this->unk3E >= 16) {
            this->unk38++;
        } else if (this->unk3E <= 12) {
            if (this->unk3E > 8) {
                this->unk3A -= 60;
            }
            this->unk50.x += this->unk80.x;
            this->unk50.y = this->unk60.y + this->func_09AFBC80_lobby_task(12.0f, this->unk80.y, (f32)(u32)this->unk3E);
            this->unk50.z += this->unk80.z;
        }
        mtx_scale(&this->unkA0, s, s, s);
        this->unk90.x += SPIN();
        this->unk90.y += SPIN();
        this->unk90.z += SPIN();
        break;
    case 1:
        this->unk4 &= ~1;
        break;
    }
}

f32 Unk089BB1CC::func_09AFBC80_lobby_task(f32 len, f32 height, f32 t) {
    f32 r;

    if (t >= len) {
        return 0.0f;
    }
    r = 2.0f * (t / len) - 1.0f;
    return height - r * (height * r);
}
