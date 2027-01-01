/* unit_09AFCBC0: 0x09AFCBC0-0x09AFDE00, module lobby_task (ULES01213)
 *
 * The class Unk089BB22C, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09AFDDC0_lobby_task) after its
 * functions.
 */
#pragma exceptions off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"
#include "unk_village.h"
#include "unk_vec.h"
#include "unk_stage.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct Cnt {
    u8 base, range;
} Cnt;

typedef struct Ang {
    s32 x, y, z, w;
} __attribute__((aligned(16))) Ang;

extern "C" {

extern void func_08862354(Mtx *, float *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Unk09CFB898 *D_09CFB898_game_sub;
extern s32 func_09C1C108(Unk09CFB898 *);
extern Unk09A4F060 *D_09A4F060;
extern void func_088C5E9C(Unk09A4F060 *, u8, char *, s16, s16, Vec *, s32 *);
extern void func_09AF3718_lobby_task(Vec *, s32);
extern Unk09D19760 *D_09D19760_game_sub;
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern char D_09B0DE98_lobby_task[];
extern char D_09B0DEC0_lobby_task[];
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern Unk089CC438 *D_089CC438;
extern u8 D_09B0DED8_lobby_task[];
extern char D_09B0DEE8_lobby_task[];
extern char D_09B0DF30_lobby_task[];
extern char D_09B0DF50_lobby_task[];
extern char D_09B0DF98_lobby_task[];
extern char D_09B0DFC0_lobby_task[];
extern char D_09B0E018_lobby_task[];
extern f32 func_088526B4(Unk089CC438 *);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)
#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))
#define FRND() func_088526B4(D_089CC438)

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

static inline void set_pm(Unk089BB22C *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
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

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

static inline void clear(char *q, u32 n) {
    if (q != 0) {
        do {
            *q++ = 0;
        } while (--n != 0);
    }
}

static inline void mtx_euler(Mtx *m, f32 x, f32 y, f32 z) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_z(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S101
        vsub.s S000, S000, S130
        vmul.s S001, S120, S100
        vmul.s S130, S121, S101
        vadd.s S001, S001, S130
        sv.q C000, 0(v)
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

/* func_09AFCBC0_lobby_task */
void Unk089BB22C::vfunc_0C() {
    Mtx m;

    mtx_identity(&m);
    rot_xyz(&m, this->unk70.x, this->unk70.y, this->unk70.z);
    mtx_set_trans(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    func_08862354(&m, this->unk2C->unk10);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xFF);
    func_08862800((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xFF, 0xFF, 0xFF);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3A);
}

/* func_09AFCD68_lobby_task */
void Unk089BB22C::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;

    if (eq == true) {
        if (this->unk38 == 10) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this, (char *)&this->unk50, 0);
        }
    }
}

/* func_09AFCE00_lobby_task */
void Unk089BB22C::vfunc_14() {
    this->unk3C = 0;
    switch (this->unk38) {
    case 0:
        func_08865F24((UnkObj_A *)this->unk34, &this->unk50, 2);
        break;
    case 1:
        this->unk40 = 2;
        this->unk42 = this->unk40 * 6;
        func_08865F24((UnkObj_A *)this->unk34, &this->unk50, 2);
        break;
    case 2:
        this->unk40 = 1;
        this->unk42 = this->unk40 * 3;
        func_08865F24((UnkObj_A *)this->unk34, &this->unk50, 2);
        break;
    case 10:
        this->unk70.x = ANG(RND());
        this->unk70.y = ANG(RND());
        this->unk70.z = ANG(RND());
        this->unk40 = RND() & 0xFF;
        this->unk42 = RND() & 0xFF;
        this->unk44 = RND() & 0xFF;
        this->unk60.x = 51.0f;
        this->unk60.y = 0.0f;
        break;
    case 11:
        this->unk46 = 0;
        this->unk48 = (u16)RND() % 12;
        break;
    }
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09AFD0D8_lobby_task */
void Unk089BB22C::vfunc_18() {
    if (func_09C1C108(D_09CFB898_game_sub) != 5 && func_09C1C108(D_09CFB898_game_sub) != 7) {
        this->unk4 &= ~1;
        return;
    }
    switch (this->unk38) {
    case 0:
        this->func_09AFD1D8_lobby_task();
        break;
    case 1:
        this->func_09AFD378_lobby_task();
        break;
    case 2:
        this->func_09AFD3D0_lobby_task();
        break;
    case 10:
        this->func_09AFD590_lobby_task();
        break;
    case 11:
        this->func_09AFD8F0_lobby_task();
        break;
    }
    this->unk3C++;
}

void Unk089BB22C::func_09AFD1D8_lobby_task() {
    Cnt t[4] = { { 5, 2 }, { 5, 3 }, { 4, 4 }, { 2, 3 } };
    Ang ang;
    s16 i;
    s16 j;
    s16 n;
    u16 k;

    for (i = 0; i < 4; i++) {
        n = t[i].base + (u16)RND() % t[i].range;
        k = 0xFFFF / n;
        for (j = 0; j < n; j++) {
            ang.x = 0;
            ang.y = j * k + (u16)RND() % k;
            ang.z = j * k + (u16)RND() % k;
            func_088C5E9C(D_09A4F060, this->unk38 + 10, this->unk34, this->unk3E, i + 7, &this->unk50, &ang.x);
        }
    }
    this->unk4 &= ~1;
}

/* func_09AFD378_lobby_task */
void Unk089BB22C::func_09AFD378_lobby_task() {
    if (this->unk3C > this->unk42) {
        this->unk4 &= ~1;
    } else if (this->unk3C % this->unk40 == 0) {
        func_09AF3718_lobby_task(&this->unk50, *(s16 *)&this->unk3E);
    }
}

void Unk089BB22C::func_09AFD3D0_lobby_task() {
    if (this->unk3C > this->unk42) {
        this->unk4 &= ~1;
    } else if (this->unk3C % this->unk40 == 0) {
        this->unk70.x = DEG((u16)RND() % 360);
        this->unk70.y = DEG((u16)RND() % 360);
        this->unk70.z = DEG((u16)RND() % 360);
        vec_set(&this->unk60, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)get_a(D_09D19760_game_sub), (UnkObj_A_70 *)get_b(D_09D19760_game_sub), 0x2A, 5, &this->unk50, &this->unk70, &this->unk60,
                      D_09B0DE98_lobby_task, D_09B0DEC0_lobby_task);
    }
}

void Unk089BB22C::func_09AFD590_lobby_task() {
    Mtx m;
    Vec v;
    Vec a;
    f32 d;

    if (this->unk3C > (u16)this->unk3E) {
        this->unk4 &= ~1;
        return;
    }
    clear((char *)&v, 16);
    v.z = this->unk60.x;
    a.x = 9.58738019107841e-05f * (f32)(this->unk80[0] & 0xFFFF);
    a.y = 9.58738019107841e-05f * (f32)(this->unk80[1] & 0xFFFF);
    a.z = 9.58738019107841e-05f * (f32)(this->unk80[2] & 0xFFFF);
    a.w = 0.0f;
    mtx_identity(&m);
    mtx_euler(&m, a.x, a.y, a.z);
    vec_xform(&m, &v, &v);
    d = 9.8f * (f32)(this->unk3C * this->unk3C) / 30.0f / 2.0f;
    v.y -= d - this->unk60.y;
    this->unk60.y = d;
    func_08897BD8(&this->unk50, &this->unk50, &v);
    if (this->unk50.y < 0.0f) {
        this->unk4 &= ~1;
        return;
    }
    this->unk70.x += ANG((u32)(this->unk40 << 24));
    this->unk70.y += ANG((u32)(this->unk42 << 24));
    this->unk70.z += ANG((u32)(this->unk44 << 24));
}

void Unk089BB22C::func_09AFD8F0_lobby_task() {
    Vec pos;
    Vec off;
    Vec ang;
    Vec scl;
    f32 s;
    u32 k;

    if (this->unk3C % 3 == 0) {
        s = 0.045f + 0.06f * FRND();
        vec_set(&scl, s, s, s, 0.0f);
        k = D_09B0DED8_lobby_task[(this->unk48 + this->unk46) % 12];
        func_08865F24((UnkObj_A *)this->unk34, &pos, 2);
        pos.y += 20.0f;
        vec_set(&off, 35.0f + 45.0f * FRND(), 0.0f, 0.0f, 0.0f);
        vec_rot_z(&off, 0.5235988f * (f32)k + 0.5235988f * FRND());
        vec_add(&off, &pos, &pos);
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        func_09CAE3D0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760_game_sub), (UnkObj_A_70 *)get_b(D_09D19760_game_sub), 0x25, 0x16, &pos, &ang, &scl,
                      D_09B0DEE8_lobby_task, D_09B0DF30_lobby_task);
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        func_09CAE3D0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760_game_sub), (UnkObj_A_70 *)get_b(D_09D19760_game_sub), 0x54, 0xA, &pos, &ang, &scl,
                      D_09B0DF50_lobby_task, D_09B0DF98_lobby_task);
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        func_09CAE3D0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760_game_sub), (UnkObj_A_70 *)get_b(D_09D19760_game_sub), 0x41, 0x1B, &pos, &ang, &scl,
                      D_09B0DFC0_lobby_task, D_09B0E018_lobby_task);
        this->unk46++;
    }
    if (this->unk46 >= 12) {
        this->unk4 &= ~1;
    }
}
