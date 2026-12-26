/* unit_09AF91C0: 0x09AF91C0-0x09AFA768, module lobby_task (ULES01213)
 *
 * The class Unk089BB1AC, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09AFA728_lobby_task) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"
#include "unk_vec.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Frame {
    s16 x, y, rx, ry;
} Frame;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Frame D_09B0DBF0_lobby_task[4];
extern Row D_09B0DC10_lobby_task[12];
extern void func_088144B4(Unk089CBBE4 *, Mtx *, float, float, float, float);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862BB8(UnkObj_A_50 *, s32, u8);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern s16 D_09B0DC88_lobby_task[20][2];
extern s16 D_09B0DC8A_lobby_task[20][2];
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))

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

static inline void rot_zq(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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

static inline void mtx_rot(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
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

static inline void mtx_trans(Mtx *d, f32 x, f32 y, f32 z) {
    d->m[12] = x;
    d->m[13] = y;
    d->m[14] = z;
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline Vec *mtx_z(Mtx *m) {
    return (Vec *)&m->m[8];
}

static inline Vec *mtx_t(Mtx *m) {
    return (Vec *)&m->m[12];
}

static inline void set_handler(Unk089BB1AC *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

static inline void vec_mul(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 a) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &a;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09AF91C0_lobby_task */
void Unk089BB1AC::vfunc_0C() {
    Mtx proj;
    Mtx m;
    Mtx l;
    Unk089CBBE4 *cam;
    f32 fb;
    s32 n;
    s16 i;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
    D_089CC000++;
    fb = 0.99f;
    n = 0x2D;
    if (this->unk34 == 1) {
        for (i = 0; i < 4; i++) {
            s32 k;

            mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
            mtx_identity(&l);
            l.m[0] = 17.5f;
            l.m[5] = 10.0f;
            l.m[10] = 1.0f;
            mtx_rot(&l, DEG(D_09B0DBF0_lobby_task[i].rx), DEG(D_09B0DBF0_lobby_task[i].ry), 0.0f);
            mul33(&m, &l, &m);
            mtx_trans(&m, this->unk590.x + D_09B0DBF0_lobby_task[i].x, this->unk590.y + D_09B0DBF0_lobby_task[i].y, -1000.0f + this->unk590.z);
            func_08862354(&m, (char *)this->unk2C->unk10);
            k = (u16)n;
            func_08862D34((UnkObj_A_50 *)this->unk2C, k, 2);
            func_08862BB8((UnkObj_A_50 *)this->unk2C, k, (255.0f * this->unk38));
            func_08862800((UnkObj_A_50 *)this->unk2C, k, 0xFF, 0xFF, 0xFF);
            func_088629DC((UnkObj_A_50 *)this->unk2C, k, 0xFF, 0xFF, 0xFF);
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4A000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
            D_089CC000++;
            func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)n);
        }
    }
    fb = 1.0f;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4A000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000001;
    D_089CC000++;
    for (i = 0; i < 12; i++) {
        if (this->unk40[i].unk0 == 1) {
            f32 s;

            mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
            s = this->unk40[i].unk4;
            mtx_identity(&l);
            l.m[0] = s;
            l.m[5] = s;
            l.m[10] = s;
            rot_zq(&l, this->unk40[i].unk8);
            mul33(&m, &l, &m);
            mtx_trans(&m, this->unk40[i].unk10.x, this->unk40[i].unk10.y, this->unk40[i].unk10.z);
            func_08862354(&m, (char *)this->unk2C->unk10);
            func_08862BB8((UnkObj_A_50 *)this->unk2C, D_09B0DC10_lobby_task[i].anim, 0xFF);
            func_08862800((UnkObj_A_50 *)this->unk2C, D_09B0DC10_lobby_task[i].anim, 0xFF, 0xFF, 0xFF);
            func_088629DC((UnkObj_A_50 *)this->unk2C, D_09B0DC10_lobby_task[i].anim, 0xFF, 0xFF, 0xFF);
            func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)D_09B0DC10_lobby_task[i].anim);
        }
    }
    n = 0x2C;
    for (i = 0; i < 20; i++) {
        if (this->unk1C0[i].unk0 == 1) {
            s32 k;

            mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
            rot_zq(&m, this->unk1C0[i].unk4);
            mtx_trans(&m, this->unk1C0[i].unk20.x, this->unk1C0[i].unk20.y, this->unk1C0[i].unk20.z);
            func_08862354(&m, (char *)this->unk2C->unk10);
            k = (u16)n;
            func_08862BB8((UnkObj_A_50 *)this->unk2C, k, 0xFF);
            func_08862800((UnkObj_A_50 *)this->unk2C, k, 0xFF, 0xFF, 0xFF);
            func_088629DC((UnkObj_A_50 *)this->unk2C, k, 0xFF, 0xFF, 0xFF);
            func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)n);
        }
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    cam = D_089CBBE4;
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[15] >> 8) | 0x3F000000;
    D_089CC000++;
}

/* func_09AF9EA0_lobby_task */
void Unk089BB1AC::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = (*(PMF *)((char *)(this) + 0x1C)) == pm;

    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)this, (char *)this + 0x590, 1);
    }
}

/* func_09AF9F20_lobby_task */
void Unk089BB1AC::vfunc_14() {
    s32 i;

    this->unk580 = 0;
    this->unk34 = 0;
    for (i = 0; i < 12; i++) {
        this->unk40[i].unk0 = 0;
        this->unk40[i].unk2 = D_09B0DC10_lobby_task[i].start;
        this->unk40[i].unk4 = 0.0f;
        this->unk40[i].unk8 = 0.0f;
        switch (D_09B0DC10_lobby_task[i].kind & 0xF) {
        case 0:
            this->unk40[i].unkC = 0.03897902f;
            break;
        case 1:
            this->unk40[i].unkC = 0.0209439527f;
            break;
        case 2:
            this->unk40[i].unkC = 0.0104719764f;
            break;
        }
        if (D_09B0DC10_lobby_task[i].kind & 0x10) {
            this->unk40[i].unkC *= -1.0f;
        }
    }
    for (i = 0; i < 20; i++) {
        this->func_09AFA0B8_lobby_task(i);
    }
    vec_scale(&this->unk590, mtx_z((Mtx *)D_089CBBE4->unkC80), -40.0f);
    vec_add(&this->unk590, mtx_t((Mtx *)D_089CBBE4->unkC80), &this->unk590);
    this->vfunc_18();
    set_handler(this, &Unk089BACBC::vfunc_18);
}

/* One table of 20 pairs (x, delay), named at its first two halfwords. */
/* func_09AFA0B8_lobby_task */
void Unk089BB1AC::func_09AFA0B8_lobby_task(s32 i) {
    this->unk1C0[i].unk0 = 0;
    this->unk1C0[i].unk4 = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f);
    this->unk1C0[i].unk8 = 0.0523598827f;
    this->unk1C0[i].unkC = (f32)D_09B0DC88_lobby_task[i][0] + ((f32)(func_088900C4(D_08A631A0, 1) % 20) - 10.0f);
    this->unk1C0[i].unk10 = 100.0f + (f32)(func_088900C4(D_08A631A0, 1) % 10);
    this->unk1C0[i].unk2 = D_09B0DC8A_lobby_task[i][0] * 3 + func_088900C4(D_08A631A0, 1) % 20;
}

/* func_09AFA238_lobby_task */
void Unk089BB1AC::vfunc_18() {
    this->unk580++;
    if (this->unk580 > 0x92) {
        this->unk4 &= ~1;
    } else {
        this->func_09AFA2F0_lobby_task();
        this->func_09AFA368_lobby_task();
        this->func_09AFA4E8_lobby_task();
        vec_scale(&this->unk590, mtx_z((Mtx *)D_089CBBE4->unkC80), -40.0f);
        vec_add(&this->unk590, mtx_t((Mtx *)D_089CBBE4->unkC80), &this->unk590);
    }
}

void Unk089BB1AC::func_09AFA2F0_lobby_task() {
    switch (this->unk34) {
    case 0:
        if (this->unk580 < 0x14) {
            break;
        }
        this->unk34++;
    case 1:
        if (this->unk580 < 0x1E) {
            this->unk38 = 0.1f * (f32)(this->unk580 - 0x14);
        } else {
            this->unk38 = 1.0f;
        }
        break;
    }
}

/* func_09AFA368_lobby_task */
void Unk089BB1AC::func_09AFA368_lobby_task() {
    s32 i;

    for (i = 0; i < 12; i++) {
        switch (this->unk40[i].unk0) {
        case 0:
            if (this->unk580 < this->unk40[i].unk2) {
                break;
            }
            this->unk40[i].unk0++;
        case 1:
            if (this->unk580 <= this->unk40[i].unk2 + 5) {
                this->unk40[i].unk4 += 0.3f;
            } else if (this->unk580 <= this->unk40[i].unk2 + 7) {
                this->unk40[i].unk4 -= 0.25f;
            } else {
                this->unk40[i].unk4 = 1.0f;
            }
            vec_mul((Vec *)&D_089CBBE4->unkC80[8], &this->unk40[i].unk10, D_09B0DC10_lobby_task[i].dist);
            vec_add(&this->unk40[i].unk10, (Vec *)&D_089CBBE4->unkC80[12], &this->unk40[i].unk10);
            this->unk40[i].unk10.x += D_09B0DC10_lobby_task[i].x;
            this->unk40[i].unk10.y += D_09B0DC10_lobby_task[i].y;
            if (this->unk580 >= 0x28) {
                this->unk40[i].unk8 += this->unk40[i].unkC;
            }
            break;
        }
    }
}

/* func_09AFA4E8_lobby_task */
void Unk089BB1AC::func_09AFA4E8_lobby_task() {
    s32 i;
    f32 s;

    for (i = 0; i < 20; i++) {
        switch (this->unk1C0[i].unk0) {
        case 0:
            if (this->unk580 < 0x3C) {
                break;
            }
            if (--this->unk1C0[i].unk2 > 0) {
                break;
            }
            this->unk1C0[i].unk0++;
            this->unk1C0[i].unk2 = func_088900C4(D_08A631A0, 1) % 10;
        case 1:
            this->unk1C0[i].unk10 -= 6.0f;
            s = 30.0f * sin_vfpu(6.2831855f * (6.0f * (f32)(this->unk1C0[i].unk2 % 60) / 360.0f));
            this->unk1C0[i].unk4 += this->unk1C0[i].unk8;
            vec_mul((Vec *)&D_089CBBE4->unkC80[8], &this->unk1C0[i].unk20, -230.0f);
            vec_add(&this->unk1C0[i].unk20, (Vec *)&D_089CBBE4->unkC80[12], &this->unk1C0[i].unk20);
            this->unk1C0[i].unk20.x += this->unk1C0[i].unkC - s;
            this->unk1C0[i].unk20.y += this->unk1C0[i].unk10;
            if (this->unk1C0[i].unk10 < -100.0f) {
                this->func_09AFA0B8_lobby_task(i);
            }
            this->unk1C0[i].unk2++;
            break;
        }
    }
}
