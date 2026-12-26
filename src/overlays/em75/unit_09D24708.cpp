#include "unk_main.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D24708: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24708_em75.
 * Effect spawner driven by the frame counter at +0x38: eight effects at frame
 * 0, +0x68, +0x6A, 4 (four times) and 2; once all are out (+0x3A), sets the
 * member pointer at +0x4C.
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D547A8,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09D542F0_em75[];
extern char D_09D54308_em75[];
extern char D_09D54350_em75[];
extern char D_09D54378_em75[];
extern char D_09D54390_em75[];
extern char D_09D543D8_em75[];
extern char D_09D54400_em75[];
extern char D_09D54418_em75[];
extern char D_09D54460_em75[];
extern char D_09D54488_em75[];
extern char D_09D544C0_em75[];
extern char D_09D544F8_em75[];
extern char D_09D54520_em75[];
extern char D_09D54558_em75[];
extern char D_09D54590_em75[];
extern char D_09D545B8_em75[];
extern char D_09D545F0_em75[];
extern char D_09D54628_em75[];
extern char D_09D54650_em75[];
extern char D_09D54688_em75[];
extern char D_09D546C0_em75[];
extern char D_09D546E8_em75[];
extern char D_09D54740_em75[];
extern char D_09D54778_em75[];

extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CAD6A8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline UnkObj_A_50 *get_a(void) { return &D_09D19760->unk19040[0]; }
static inline UnkObj_A_70 *get_b(void) { return &D_09D19760->unk19460[0]; }

static inline void set_pm(Unk089BF364 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF364::func_09D24708_em75() {
    Vec ang;
    Vec rot;
    Vec scl;

    if (this->unk38 == 0) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.5235988f + 0.08726647f * func_088526B4(D_089CC438), this->unk64, 0.0f, 0.0f);
        func_09CAD6A8(0x102C, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), 2, 8, (Vec *)this->unk10, &ang, &scl,
                      D_09D542F0_em75, D_09D54308_em75, D_09D54350_em75);
        this->unk3A++;
    }
    if (this->unk38 == this->unk68) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.5235988f + 0.08726647f * func_088526B4(D_089CC438), this->unk64, 0.0f, 0.0f);
        func_09CAD6A8(0x102C, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), 2, 0xC, (Vec *)this->unk10, &ang, &scl,
                      D_09D54378_em75, D_09D54390_em75, D_09D543D8_em75);
        this->unk3A++;
    }
    if (this->unk38 == this->unk6A) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.5235988f + 0.08726647f * func_088526B4(D_089CC438), this->unk64, 0.0f, 0.0f);
        func_09CAD6A8(0x102C, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), 2, 0xE, (Vec *)this->unk10, &ang, &scl,
                      D_09D54400_em75, D_09D54418_em75, D_09D54460_em75);
        this->unk3A++;
    }
    if (this->unk38 == 4) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, (0.017453294f + 0.017453294f * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)get_a(), (UnkObj_A_70 *)get_b(), 0x4A, 0x1E,
                      (Vec *)this->unk10, &ang, &scl, D_09D54488_em75, &rot, D_09D544C0_em75, D_09D544F8_em75);
        this->unk3A++;
    }
    if (this->unk38 == 4) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, (0.017453294f + 0.017453294f * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)get_a(), (UnkObj_A_70 *)get_b(), 0x4A, 0x1E,
                      (Vec *)this->unk10, &ang, &scl, D_09D54520_em75, &rot, D_09D54558_em75, D_09D54590_em75);
        this->unk3A++;
    }
    if (this->unk38 == 4) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, (0.017453294f + 0.017453294f * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)get_a(), (UnkObj_A_70 *)get_b(), 0x4A, 0x1E,
                      (Vec *)this->unk10, &ang, &scl, D_09D545B8_em75, &rot, D_09D545F0_em75, D_09D54628_em75);
        this->unk3A++;
    }
    if (this->unk38 == 4) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, (0.017453294f + 0.017453294f * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)get_a(), (UnkObj_A_70 *)get_b(), 0x4A, 0x1E,
                      (Vec *)this->unk10, &ang, &scl, D_09D54650_em75, &rot, D_09D54688_em75, D_09D546C0_em75);
        this->unk3A++;
    }
    if (this->unk38 == 2) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, this->unk64, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, (0.08726647f + 0.08726647f * func_088526B4(D_089CC438)) / 20.0f,
                (0.08726647f + 0.08726647f * func_088526B4(D_089CC438)) / 20.0f, 0.0f);
        func_09CADE18(0x1008, (UnkObj_A_50 *)get_a(), (UnkObj_A_70 *)get_b(), 0x8B, 0x14,
                      (Vec *)this->unk10, &ang, &scl, D_09D546E8_em75, &rot, D_09D54740_em75, D_09D54778_em75);
        this->unk3A++;
    }
    if (this->unk3A >= 8) {
        set_pm(this);
    }
    this->unk38++;
}

}
