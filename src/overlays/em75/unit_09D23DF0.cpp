#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D23DF0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23DF0_em75.
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D542E0, 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern s16 D_09D53EF8_em75[];
extern char *D_09D53F70_em75[];
extern char *D_09D53FE8_em75[];
extern char *D_09D540B8_em75[];
extern char *D_09D54190_em75[];
extern char *D_09D54268_em75[];
extern char D_09D53FF0_em75[];
extern char D_09D54028_em75[];
extern char D_09D540C0_em75[];
extern char D_09D540F8_em75[];
extern char D_09D54198_em75[];
extern char D_09D541D0_em75[];
extern char D_09D54270_em75[];
extern char D_09D542A8_em75[];

extern f32 func_088526B4(Unk089CC438 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09CADC38(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *, char *);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline void set_pm(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF33C::func_09D23DF0_em75() {
    Vec pos;
    Vec ang;
    Vec spin;
    Vec scl;
    UnkObj_A *e;

    e = ((UnkObj_A *)this->unkC);
    if (this->unk38 == 3) {
        if ((e->unk2B8 & 1) == 0) {
            func_08865F24(e, &pos, 2);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&ang, 0.0f, ANG(((UnkObj_A *)this->unkC)->unk1F4), 0.0f, 0.0f);
            func_09CADC38(0x100C, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), D_09D53EF8_em75[this->unk24], 0xA, &pos, &ang, &scl,
                          D_09D53F70_em75[this->unk24], D_09D53FE8_em75[this->unk24], D_09D53FF0_em75, D_09D54028_em75);
        }
        this->unk3A++;
    }
    if (this->unk38 == 0) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &pos, 2);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(((UnkObj_A *)this->unkC)->unk1F4), 0.0f, 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        UnkObj_A_70 *b = &D_09D19760->unk19460[0];
        UnkObj_A_50 *a = &D_09D19760->unk19040[0];
        func_09CADA50(0x112D, a, b, 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09D540B8_em75[this->unk24], &spin, D_09D540C0_em75, D_09D540F8_em75);
        this->unk3A++;
    }
    if (this->unk38 == 2) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &pos, 2);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(((UnkObj_A *)this->unkC)->unk1F4), 0.0f, 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        UnkObj_A_70 *b = &D_09D19760->unk19460[0];
        UnkObj_A_50 *a = &D_09D19760->unk19040[0];
        func_09CADA50(0x112D, a, b, 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09D54190_em75[this->unk24], &spin, D_09D54198_em75, D_09D541D0_em75);
        this->unk3A++;
    }
    if (this->unk38 == 4) {
        func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &pos, 2);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(((UnkObj_A *)this->unkC)->unk1F4), 0.0f, 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        func_09CADA50(0x112D, &D_09D19760->unk19040[0], &D_09D19760->unk19460[0], 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09D54268_em75[this->unk24], &spin, D_09D54270_em75, D_09D542A8_em75);
        this->unk3A++;
    }
    if (this->unk3A >= 4) {
        set_pm(this);
    }
    this->unk38++;
}

}
