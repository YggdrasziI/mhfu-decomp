/* unit_09AFEE30: 0x09AFEE30-0x09B008F0, module lobby_task (ULES01213)
 *
 * The class Unk089BB26C, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09B008B0_lobby_task) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_village.h"
#include "unk_lobby_parts.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct Node {
    char pad0[0x10];
    Vec pos;
    u32 id;
    u8 kind;
} Node;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Col {
    u8 r, g, b;
} Col;

extern "C" {

extern u32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, s32, u8);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);
extern Unk09A4F060 *D_09A4F060;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C60FC(Unk09A4F060 *, u8, char *, u8, Vec *, Vec *);
extern Unk09CFBBF0 *D_09CFBBF0;
extern void func_09AF64E0_lobby_task(s32, s32, char *, f32);
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern Unk09B22D70_12B94 *D_09B23940_lobby_task;
extern char D_09B0E240_lobby_task[];
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern Node *func_09C33980(Unk09D19760 *, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern char D_09B0E278_lobby_task[];
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern char D_09B0E2C0_lobby_task[];
extern void func_09AF6878_lobby_task(s32, s32, s32, Vec *, char *);
extern f32 D_09B0E2E0_lobby_task;
extern f32 D_09B0E2E4_lobby_task;
extern f32 D_09B0E2E8_lobby_task;
extern f32 D_09B0E2F0_lobby_task[2];
extern f32 D_09B0E2F8_lobby_task;
extern void func_09AF6B10_lobby_task(s32, s16, UnkObj_A *, Vec *, V3 *, Col *);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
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

static inline void mtx_scale(Mtx *dst, f32 x, f32 y, f32 z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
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

static inline void mtx_pos(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline f32 fade(f32 k, u16 t, f32 n) {
    return k * (f32)t / n;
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

template <class T> static inline void set_pm(T *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, Vec *src) {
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

static inline void vec_dist(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec p;
    Vec q;
    f32 r;

    vec_set(&p, a);
    vec_set(&q, b);
    p.y = 0.0f;
    q.y = 0.0f;
    vec_dist(&p, &q, &r);
    return r;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline f32 rnd(f32 r) {
    return (f32)(func_088900C4(D_08A631A0, 1) % (s32)r) - 0.5f * r;
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09AFEE30_lobby_task */
void Unk089BB26C::vfunc_0C() {
    Mtx m;
    f32 v;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_identity(&m);
    mtx_scale(&m, *(f32 *)&this->unk70, this->unk70.y, this->unk70.z);
    rot_xyz(&m, *(f32 *)&this->unk80, this->unk80.y, this->unk80.z);
    mtx_pos(&m, *(f32 *)&this->unk40, this->unk40.y, this->unk40.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862BB8((UnkObj_A_50 *)(this->unk2C), this->unk5C, this->unk5B);
    func_08862800((UnkObj_A_50 *)(this->unk2C), this->unk5C, 0xFF, 0xFF, 0xFF);
    func_088629DC((UnkObj_A_50 *)(this->unk2C), this->unk5C, 0xFF, 0xFF, 0xFF);
    if (this->unk54 == 1) {
        if (this->unk55 == 0 && this->unk5E < 15) {
            v = fade(0.25f, this->unk5E, 15.0f);
        } else {
            v = 0.25f;
        }
        *D_089CC000 = 0xC6000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(s32 *)&v >> 8) | 0x4B000000;
        D_089CC000 += 1;
    }
    func_0886171C((UnkObj_A_50 *)(this->unk2C), 0, (UnkObj_A_70 *)(this->unk30), *(u8 *)&this->unk5C);
    if (this->unk54 == 1) {
        *D_089CC000 = 0xC6000107;
        D_089CC000 += 1;
        *D_089CC000 = 0x4B000000;
        D_089CC000 += 1;
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09AFF1A8_lobby_task */
void Unk089BB26C::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if ((s16)this->unk5C > 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, &this->unk40, 0);
        }
    }
}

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
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09AFF5A0_lobby_task */
void Unk089BB26C::vfunc_18() {
    if (D_09CFBBF0->unk5 != 2) {
        this->unk4 &= ~1;
        return;
    }
    this->unk5E += 1;
    switch (this->unk54) {
    case 0:
        this->func_09AFF670_lobby_task();
        break;
    case 1:
        this->func_09AFF6B8_lobby_task();
        break;
    case 2:
        this->func_09AFFEF8_lobby_task();
        break;
    case 3:
        this->func_09B001F8_lobby_task();
        break;
    case 4:
        this->func_09B00428_lobby_task();
        break;
    }
}

void Unk089BB26C::func_09AFF670_lobby_task() {
    func_09AF64E0_lobby_task(0, 9, this->unk50, this->unk64);
    this->unk4 &= ~1;
}

void Unk089BB26C::func_09AFF6B8_lobby_task() {
    Mtx m;
    Vec pos;
    s32 i;
    s32 n;
    s32 cnt;
    f32 t;
    f32 d;
    f32 sc;
    Node *e;

    if (this->unk57 == 0) {
        func_08852114(D_089CC438, D_09B0E240_lobby_task, &this->unk70, (f32)(u32)this->unk5E);
    }
    switch (this->unk55) {
    case 0: {
        Vec v = { 0.0f, 5.0f, 50.0f, 0.0f };

        mtx_euler(&m, 1.5707964f + *(f32 *)&this->unk80, this->unk80.y, this->unk80.z);
        vec_xform(&m, &v, &this->unk90);
        t = 9.8f * (f32)(this->unk5E * this->unk5E) / 30.0f / 4.0f;
        d = t - this->unk64;
        this->unk90.y -= d;
        this->unk64 = t;
        func_08897BD8(&this->unk40, &this->unk40, &this->unk90);
        *(f32 *)&this->unk80 += 0.043633234f;
        if (this->unk40.y < -20.0f) {
            for (i = 0; i < 2; i++) {
                pos.x = *(f32 *)&this->unk40 + (f32)(RND() % 512 - 256);
                pos.y = -20.0f;
                pos.z = this->unk40.z + (f32)(RND() % 512 - 256);
                sc = 4.0f + (f32)(RND() & 3) / 2.0f;
                func_09C670A8(&pos, 2, 0, sc, 0);
                func_09C670A8(&pos, 4, 0, 1.5f * sc, 0);
            }
            func_09C670A8(&pos, 2, 0, 8.0f, 0);
            func_09C670A8(&this->unk40, 4, 0, 8.0f, 0);
            this->unk57 = 1;
            this->unk5E = 0;
            this->unk55 += 1;
            n = D_09D19760->unk19030.unk4;
            cnt = 0;
            vec_set(&pos, 0.0f, 0.0f, 0.0f, 0.0f);
            for (i = 0; i < n; i++) {
                e = func_09C33980(D_09D19760, i);
                if (e == 0) {
                    break;
                }
                if ((u8)((e->id & 0xFF000000) >> 24) == 0x30 && e->kind == 2) {
                    vec_add(&e->pos, &pos, &pos);
                    cnt++;
                }
            }
            if (cnt != 0) {
                vec_scale(&pos, 1.0f / (f32)cnt);
                D_09B23940_lobby_task->unk0 = dist_xz(&pos, &this->unk40);
            } else {
                D_09B23940_lobby_task->unk0 = 10000.0f;
            }
        }
        break;
    }
    case 1: {
        if (this->unk5E > 2 && this->unk5E < 10) {
            for (i = 0; i < 5; i++) {
                pos.x = *(f32 *)&this->unk40 + (f32)((RND() & 0x3F0) - 0x200);
                pos.y = -20.0f;
                pos.z = this->unk40.z + (f32)((RND() & 0x3F0) - 0x200);
                sc = (f32)(RND() & 4) / 2.0f;
                func_09C670A8(&pos, 2, 0, sc, 0);
                func_09C670A8(&pos, 4, 0, sc, 0);
            }
        }
        if (this->unk5E > 20 || func_08865CB8((UnkObj_A *)this->unk50, 8, 0x10)) {
            this->unk4 &= ~1;
            return;
        }
        {
            Vec v = { 0.0f, 0.0f, 10.0f, 0.0f };

            mtx_euler(&m, 1.5707964f + *(f32 *)&this->unk80, this->unk80.y, this->unk80.z);
            vec_xform(&m, &v, &this->unk90);
            t = 9.8f * (f32)(this->unk5E * this->unk5E) / 30.0f / 10.0f;
            d = t - this->unk64;
            this->unk90.y -= d;
            this->unk64 = t;
            func_08897BD8(&this->unk40, &this->unk40, &this->unk90);
            this->unk5B = (u32)(255.0f * ((f32)(20 - this->unk5E) / 20.0f));
        }
        break;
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

void Unk089BB26C::func_09B001F8_lobby_task() {
    if (*(u16 *)(this->unk50 + 0x324) == 1) {
        this->unk4 &= ~1;
        return;
    }
    if (this->unk57 == 1) {
        this->unk57 += 1;
        this->unk58 = func_088900C4(D_08A631A0, 1) % 8 + 4;
    } else if (this->unk57 == 2) {
        if ((this->unk58)-- <= 0) {
            f32 tbl[4] = { 40.0f, 30.0f, 20.0f, 10.0f };
            Vec pos;
            Vec *src;
            f32 dy;

            src = (Vec *)(this->unk50 + 0x40);
            pos.x = src->x;
            pos.y = src->y;
            pos.z = src->z;
            pos.w = src->w;
            pos.x += rnd(tbl[this->unk56]);
            dy = rnd(tbl[this->unk56]);
            dy -= 70.0f;
            pos.y += dy;
            pos.z += rnd(tbl[this->unk56]);
            func_09AF6878_lobby_task(1, 0x10, this->unk56, &pos, D_09B0E2C0_lobby_task);
            this->unk57 = 1;
        }
    }
}

void Unk089BB26C::func_09B00428_lobby_task() {
    if (this->unk55 == 0) {
        V3 scl[6] = { { 2.0f, 2.0f, 2.0f }, { 1.8f, 1.8f, 1.8f }, { 2.3f, 2.3f, 2.3f },
                      { 1.6f, 1.6f, 1.8f }, { 2.1f, 2.0f, 1.6f }, { 1.7f, 1.7f, 2.1f } };
        Col col[4] = { { 0x76, 0x9D, 0x9F }, { 0xA0, 0x88, 0xAC }, { 0xA2, 0x57, 0x4F }, { 0xA7, 0xAF, 0x7F } };
        s32 ids[4] = { 0x5F, 0x72, 0x1B, 0x19 };
        Vec pos;
        s32 i;
        s16 n;
        s8 a;
        s8 b;
        s8 c;

        n = RND() % 5 + 25;
        for (i = 0; i < n; i++) {
            pos.x = *(f32 *)&this->unk70 + (f32)(RND() % 60 - 30);
            pos.y = this->unk70.y + (f32)(RND() % 30 - 15);
            pos.z = this->unk70.z + (f32)(RND() % 130 - 65);
            a = RND() % 6;
            b = RND() % 4;
            c = RND() % 4;
            func_09AF6B10_lobby_task(2, ids[c], (UnkObj_A *)this, &pos, &scl[a], &col[b]);
        }
        this->unk55 += 1;
        return;
    }
    if (func_08865CB8((UnkObj_A *)this->unk50, 8, 0x10)) {
        this->unk4 &= ~1;
        return;
    }
    if (this->unk5E > this->unk57) {
        this->unk57 = RND() % 64;
        this->unk58 = RND() % 16 + 16;
    }
    vec_copy(&this->unk40, &this->unk90);
    this->unk64 += ANG((u32)this->unk58);
    *(f32 *)&this->unk40 = *(f32 *)&this->unk70 + D_09B0E2E0_lobby_task * sin_vfpu(D_09B0E2F0_lobby_task[0] * this->unk64);
    this->unk40.y = this->unk70.y + D_09B0E2E4_lobby_task * sin_vfpu(D_09B0E2F0_lobby_task[1] * this->unk64);
    this->unk40.z = this->unk70.z + D_09B0E2E8_lobby_task * sin_vfpu(D_09B0E2F8_lobby_task * this->unk64);
}
