/* func_09D2F878_em40: timed effect spawner (em40.ovl, ULES01213).
 * Each time the timer at +0x64 crosses a threshold (step at +0x94 of the
 * object at +0xC), an effect is spawned through func_09CADA50 or
 * func_09CAD6A8 and the counter at +0x3A goes up; then a member function
 * pointer is stored at +0x4C. Field names are hypotheses read from the code. */
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char D_09D3B068_em40[];
extern char D_09D3B0A0_em40[];
extern char D_09D3B0D8_em40[];
extern char D_09D3B100_em40[];
extern char D_09D3B138_em40[];
extern char D_09D3B170_em40[];
extern char D_09D3B198_em40[];
extern char D_09D3B1D0_em40[];
extern char D_09D3B208_em40[];
extern char D_09D3B230_em40[];
extern char D_09D3B268_em40[];
extern char D_09D3B2A0_em40[];
extern char D_09D3B2C8_em40[];
extern char D_09D3B330_em40[];
extern char D_09D3B368_em40[];
extern char D_09D3B388_em40[];
extern char D_09D3B3A0_em40[];
extern char D_09D3B3E8_em40[];
extern char D_09D3B410_em40[];
extern char D_09D3B448_em40[];
extern char D_09D3B490_em40[];
extern char D_09D3B4B8_em40[];
extern char D_09D3B4D0_em40[];
extern char D_09D3B518_em40[];
extern char D_09D3B540_em40[];
extern char D_09D3B578_em40[];
extern char D_09D3B5C0_em40[];
extern F2 D_09D3B5F8_em40;
extern f32 D_09D3B600_em40;

extern s32 __ptmf_test(f32 *);
extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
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

static inline u8 crossed(f32 cur, f32 spd, f32 t) {
    if (cur <= t && cur + spd > t) {
        return 1;
    }
    return 0;
}

static inline void set_next(Unk089BEB68 *o) {
    F3 pm;
    pm.a = D_09D3B5F8_em40.a;
    pm.b = D_09D3B5F8_em40.b;
    pm.c = D_09D3B600_em40;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->unk4C = *(PMF *)&pm;
    }
}

void Unk089BEB68::func_09D2F878_em40() {
    Vec world;
    Vec rot1;
    Vec rot2;

    func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &world, 0x24);
    world.y = this->unkC->unk2CC;
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 0.0f) == 1 || crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 68.0f) == 1) {
        vec_set(&rot1, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)this->unk84, (UnkObj_A_70 *)this->unk8C, 0x4A, 0x1E, &world, &rot1, &this->unk70,
                      D_09D3B068_em40, &rot2, D_09D3B0A0_em40, D_09D3B0D8_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 0.0f) == 1 || crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 68.0f) == 1) {
        vec_set(&rot1, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)this->unk84, (UnkObj_A_70 *)this->unk8C, 0x4A, 0x1E, &world, &rot1, &this->unk70,
                      D_09D3B100_em40, &rot2, D_09D3B138_em40, D_09D3B170_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 0.0f) == 1 || crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 68.0f) == 1) {
        vec_set(&rot1, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)this->unk84, (UnkObj_A_70 *)this->unk8C, 0x4A, 0x1E, &world, &rot1, &this->unk70,
                      D_09D3B198_em40, &rot2, D_09D3B1D0_em40, D_09D3B208_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 0.0f) == 1 || crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 68.0f) == 1) {
        vec_set(&rot1, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)this->unk84, (UnkObj_A_70 *)this->unk8C, 0x4A, 0x1E, &world, &rot1, &this->unk70,
                      D_09D3B230_em40, &rot2, D_09D3B268_em40, D_09D3B2A0_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 2.0f) == 1 || crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 68.0f) == 1) {
        vec_set(&rot1, D2R(15.0f) * func_088526B4(D_089CC438), ANG(this->unkC->unk1F4), 0.0f, 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CADA50(0x102C, (UnkObj_A_50 *)this->unk80, (UnkObj_A_70 *)this->unk88, 5, 0x14, &world, &rot1, &this->unk70,
                      D_09D3B2C8_em40, &rot2, D_09D3B330_em40, D_09D3B368_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 13.0f) == 1) {
        vec_set(&rot1, D2R(30.0f), ANG(this->unkC->unk1F4), 0.0f, 0.0f);
        func_09CAD6A8(0x102C, (UnkObj_A_50 *)this->unk80, (UnkObj_A_70 *)this->unk88, 4, 0xC, &world, &rot1, &this->unk70,
                      D_09D3B388_em40, D_09D3B3A0_em40, D_09D3B3E8_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 14.0f) == 1) {
        vec_set(&rot1, 0.0f, ANG(this->unkC->unk1F4), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, D2R(0.5f) + D2R(0.5f) * func_088526B4(D_089CC438), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)this->unk84, (UnkObj_A_70 *)this->unk8C, 0x4A, 0x28, &world, &rot1, &this->unk70,
                      D_09D3B410_em40, &rot2, D_09D3B448_em40, D_09D3B490_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 72.0f) == 1) {
        vec_set(&rot1, D2R(30.0f), ANG(this->unkC->unk1F4), 0.0f, 0.0f);
        func_09CAD6A8(0x102C, (UnkObj_A_50 *)this->unk80, (UnkObj_A_70 *)this->unk88, 4, 0xC, &world, &rot1, &this->unk70,
                      D_09D3B4B8_em40, D_09D3B4D0_em40, D_09D3B518_em40);
        this->unk3A++;
    }
    if (crossed(this->unk64, this->unkC->unk80.unk10[0].unk4, 142.0f) == 1) {
        vec_set(&rot1, 0.0f, ANG(this->unkC->unk1F4), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, D2R(0.5f) + D2R(0.5f) * func_088526B4(D_089CC438), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)this->unk84, (UnkObj_A_70 *)this->unk8C, 0x4A, 0x28, &world, &rot1, &this->unk70,
                      D_09D3B540_em40, &rot2, D_09D3B578_em40, D_09D3B5C0_em40);
        this->unk3A++;
    }
    if (this->unk3A >= 14 || this->unk60 != this->unkC->unk324) {
        set_next(this);
    }
    this->unk64 += this->unkC->unk80.unk10[0].unk4;
}

}
