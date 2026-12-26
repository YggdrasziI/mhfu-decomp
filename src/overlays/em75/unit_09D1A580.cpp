#include "unk_sound.h"
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1A580: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A580_em75.
 * Effect spawner driven by the frame counter at +0x38: repeated or single
 * effects around the object through func_09CAE3D0, func_09CACD60 and
 * func_09CAD6A8; sets the member pointer at +0x4C at frame 86 or when the
 * animation of the owner is no longer 0x41F.
 * Close relative of func_09D2B7E0_em83 (src/overlays/em83/unit_09D2B7E0.cpp).
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D51D48,
 * 12 bytes, 8-aligned (split as D_09D51D48_em75 + D_09D51D50_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09D19760 *D_09D19760;
extern char D_09D51A90_em75[];
extern char D_09D51AB8_em75[];
extern char D_09D51B10_em75[];
extern char D_09D51B38_em75[];
extern char D_09D51B50_em75[];
extern char D_09D51B78_em75[];
extern char D_09D51B90_em75[];
extern char D_09D51BC8_em75[];
extern char D_09D51BF0_em75[];
extern char D_09D51C18_em75[];
extern char D_09D51C70_em75[];
extern char D_09D51C98_em75[];
extern char D_09D51CB0_em75[];
extern char D_09D51CF8_em75[];
extern char D_09D51D20_em75[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08884CD4(Unk08A62D8C *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CACD60(s32, s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CAD6A8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);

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

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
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

static inline u16 to_ang(f32 a) {
    return (u16)(s32)(0.5f + 65536.0f * a / 360.0f);
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

static inline f32 spread(f32 d) {
    f32 r = 65535.0f * d / 360.0f;
    return (u16)func_088900C4(D_08A631A0, 1) % (u16)(r * 2.0f) - r;
}

static inline void set_pm(Unk089BF1D4 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF1D4::func_09D1A580_em75() {
    Vec pos;
    Vec off;
    Vec ang;
    Vec scl;
    f32 s;

    if ((u8)func_08865BAC((UnkObj_A *)((UnkObj_A *)this->unkC)) == 1) {
        if (this->unk38 % 5 == 0 && this->unk38 < 16) {
            vec_set(&ang, this->unk60.x, this->unk60.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            s = 0.5f + 0.1f * ((u16)func_088900C4(D_08A631A0, 1) % 10);
            vec_set(&scl, s, s, s, 0.0f);
            func_09CAE3D0(0x100E, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), 0, 0xF, (Vec *)this->unk10, &ang, &scl,
                          D_09D51A90_em75, D_09D51AB8_em75);
        }
        if (this->unk38 == 23) {
            vec_set(&off, 0.0f, -200.0f, 0.0f, 0.0f);
            vec_add3(&off, (Vec *)this->unk10, &pos);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CAE3D0(0x100C, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), 2, 0xD, &pos, &this->unk60, &scl,
                          D_09D51B10_em75, D_09D51B38_em75);
        }
        if ((this->unk38 - 24) % 5 == 0 && this->unk38 >= 24 && this->unk38 < 80) {
            vec_set(&ang, this->unk60.x, this->unk60.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CAE3D0(0x100C, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), 1, 0xA, (Vec *)this->unk10, &ang, &scl,
                          D_09D51B50_em75, D_09D51B78_em75);
        }
        if (this->unk38 == 24) {
            vec_set(&off, 0.0f, 0.0f, 300.0f, 0.0f);
            vec_rot_y(&off, ANG(((UnkObj_A *)this->unkC)->unk1F4));
            vec_add3(&off, (Vec *)this->unk10, &pos);
            vec_set(&ang, this->unk60.x, this->unk60.y,
                    ANG(spread(10.0f)), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CACD60(0x102C, *(s32 *)&this->unk2C, *(s32 *)&this->unk30, 3, 0x30, &pos, &ang, &scl,
                          D_09D51B90_em75, D_09D51BC8_em75);
        }
        if (this->unk38 == 74) {
            vec_set(&off, 0.0f, 0.0f, 300.0f, 0.0f);
            vec_rot_y(&off, ANG(((UnkObj_A *)this->unkC)->unk1F4));
            vec_add3(&off, (Vec *)this->unk10, &pos);
            vec_set(&ang, this->unk60.x, this->unk60.y,
                    ANG(spread(10.0f)), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CACD60(0x102C, *(s32 *)&this->unk2C, *(s32 *)&this->unk30, 3, 0x30, &pos, &ang, &scl,
                          D_09D51B90_em75, D_09D51BF0_em75);
        }
        if (this->unk38 == 30) {
            vec_set(&off, 0.0f, 0.0f, 300.0f, 0.0f);
            vec_rot_y(&off, ANG(((UnkObj_A *)this->unkC)->unk1F4));
            vec_add3(&off, (Vec *)this->unk10, &pos);
            pos.y = 50.0f + ((UnkObj_A *)this->unkC)->unk2CC;
            vec_set(&ang, 0.0f, ANG(((UnkObj_A *)this->unkC)->unk1F4 + 0xE39), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CAD6A8(0x1028, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x8B, 0x18, &pos, &ang, &scl,
                          D_09D51C18_em75, D_09D51C70_em75, D_09D51C98_em75);
            vec_set(&off, 0.0f, 0.0f, 300.0f, 0.0f);
            vec_rot_y(&off, ANG(((UnkObj_A *)this->unkC)->unk1F4));
            vec_add3(&off, (Vec *)this->unk10, &pos);
            pos.y = 50.0f + ((UnkObj_A *)this->unkC)->unk2CC;
            vec_set(&ang, 0.0f, ANG(((UnkObj_A *)this->unkC)->unk1F4 - 0xE39), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CAD6A8(0x1028, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x8B, 0x18, &pos, &ang, &scl,
                          D_09D51C18_em75, D_09D51C70_em75, D_09D51C98_em75);
        }
        if ((this->unk38 - 48) % 10 == 0 && this->unk38 >= 48 && this->unk38 < 79) {
            vec_set(&off, 0.0f, 0.0f, 100.0f + (u16)func_088900C4(D_08A631A0, 1) % 300, 0.0f);
            vec_rot_y(&off, ANG(((UnkObj_A *)this->unkC)->unk1F4));
            vec_add3(&off, (Vec *)this->unk10, &pos);
            pos.y = 50.0f + ((UnkObj_A *)this->unkC)->unk2CC;
            vec_set(&ang, 0.0f,
                    ANG(((UnkObj_A *)this->unkC)->unk1F4 - to_ang(15.0f + 0.1f * ((u16)func_088900C4(D_08A631A0, 1) % 100))),
                    ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CAD6A8(0x1028, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x8B, 0xF, &pos, &ang, &scl,
                          D_09D51CB0_em75, D_09D51CF8_em75, D_09D51D20_em75);
        }
        if ((this->unk38 - 52) % 10 == 0 && this->unk38 >= 52 && this->unk38 < 83) {
            vec_set(&off, 0.0f, 0.0f, 100.0f + (u16)func_088900C4(D_08A631A0, 1) % 300, 0.0f);
            vec_rot_y(&off, ANG(((UnkObj_A *)this->unkC)->unk1F4));
            vec_add3(&off, (Vec *)this->unk10, &pos);
            pos.y = 50.0f + ((UnkObj_A *)this->unkC)->unk2CC;
            vec_set(&ang, 0.0f,
                    ANG(((UnkObj_A *)this->unkC)->unk1F4 + to_ang(15.0f + 0.1f * ((u16)func_088900C4(D_08A631A0, 1) % 100))),
                    ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CAD6A8(0x1028, &D_09D19760->unk19040[0], &D_09D19760->unk19460[0], 0x8B, 0xF, &pos, &ang, &scl,
                          D_09D51CB0_em75, D_09D51CF8_em75, D_09D51D20_em75);
        }
    }
    this->unk38++;
    if (this->unk38 >= 86 || ((UnkObj_A *)this->unkC)->unk324 != 0x41F) {
        func_08884CD4(D_08A62D8C);
        set_pm(this);
    }
}

}
