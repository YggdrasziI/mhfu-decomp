#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D23638: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23638_em75.
 * Owns two pointers to virtual member {0, 0x24, 0} (C::v7) at 0x09D53ED8
 * and 0x09D53EE8, 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09D53DD0_em75[];
extern char D_09D53E28_em75[];
extern char D_09D53E60_em75[];
extern char D_09D53E88_em75[];

extern f32 func_088526F8(Unk089CC438 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, u32 *out);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern Unk089BF314 *func_09C322C0(Unk09D19760 *, u8);
extern void func_09C56ED8(Unk089BF314 *);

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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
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

static inline u8 crossed(f32 cur, f32 spd, f32 t) {
    if (cur <= t && cur + spd > t) {
        return 1;
    }
    return 0;
}

static inline void set_pm_anim(Unk089BF314 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm_end(Unk089BF314 *o) {
    PMF pm;

    o->unk48 &= ~0x10;
    pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF314::func_09D23638_em75() {
    Vec ang;
    Vec scl;
    Unk089BF314 *c;
    Unk09D19760 *g;
    f32 v;

    switch (this->unk24) {
    case 0:
        func_08865F24((UnkObj_A *)this->unkC, &this->unk10, 0x21);
        this->unk10.y = this->unkC->unk2CC;
        if (crossed(this->unk68, this->unkC->unk80.unk10[0].unk4, (f32)((s32)(this->unk68 + this->unkC->unk80.unk10[0].unk4) / 10 * 10)) == 1) {
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&ang, 0.0f, ANG(this->unkC->unk1F4), D2R(20.0f) * func_088526F8(D_089CC438), 0.0f);
            func_09CAE3D0(0x100C, (UnkObj_A_50 *)this->unk2C, (UnkObj_A_70 *)this->unk30, 6, 0xD, &this->unk10, &ang, &scl,
                          D_09D53DD0_em75, D_09D53E28_em75);
        }
        if (crossed(this->unk68, this->unkC->unk80.unk10[0].unk4, (f32)((s32)(this->unk68 + this->unkC->unk80.unk10[0].unk4) / 8 * 8)) == 1) {
            c = func_09C322C0(D_09D19760, this->unkC->unk1E8);
            if (c != 0) {
                func_09C56ED8(c);
                c->unk24 = 1;
                vec_copy(&this->unk10, &c->unkA0);
                c->unk78 = D2R(60.0f) + D2R(5.0f) * func_088526F8(D_089CC438);
                c->unk78 *= this->unk60 == 0 ? 1.0f : -1.0f;
                this->unk60 = !this->unk60;
                c->unk78 += ANG(this->unkC->unk1F4);
                g = D_09D19760;
                c->unk8 = 0;
                c->unk4 = 0;
                if (g->unk19030.unk0 != 0) {
                    c->unk4 = (Unk089BF314 *)g->unk19030.unk0;
                    g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)c;
                }
                g->unk19030.unk0 = (Unk09D19760_19030_0 *)c;
                g->unk19030.unk4++;
            }
        }
        this->unk68 += this->unkC->unk80.unk10[0].unk4;
        if (this->unkC->unk324 != 0x43C && this->unkC->unk324 != 0x43F) {
            set_pm_anim(this);
        }
        break;
    case 1:
        vec_scale(&this->unk90, &this->unk10, (f32)this->unk38);
        v = 0.9409f * (this->unk74 * (f32)this->unk38);
        this->unk10.y -= v * v;
        vec_rot_y(&this->unk10, this->unk78);
        func_08897BD8(&this->unk10, &this->unk10, &this->unkA0);
        func_088522CC(D_089CC438, D_09D53E88_em75, this->unk38, &this->unk64);
        func_08852114(D_089CC438, D_09D53E60_em75, &this->unk80, (f32)this->unk38);
        vec_scale(&this->unk80, &this->unk80, this->unk70);
        this->unk6C += D2R(10.0f);
        if (this->unk38 >= 15) {
            set_pm_end(this);
        }
        this->unk38++;
        break;
    }
}

}
