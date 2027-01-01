/* unit_09D63448: module stage013 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63448_stage013.
 */
#include "unk_areas.h"
#include "unk_model.h"
#include "unk_village.h"
#include "unk_game.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern char D_09D63AF0_stage013[];

extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern void func_08862354(float *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern s32 func_09C1C108(Unk09CFB898 *);
extern s32 func_09C1BFA0(Unk09CFB898 *);

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_rot_z(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

void Unk089BFF94::vfunc_98(UnkObj_A_50 *arg1, void *arg2_) {
    u8 *arg2 = (u8 *)arg2_;
    float m2[16] __attribute__((aligned(16)));
    float m[16] __attribute__((aligned(16)));
    f32 f;
    s16 n;

    switch (arg2[0]) {
    case 0:
        func_08852618(D_089CC438, D_09D63AF0_stage013, &f, (f32)(this->unk1C0 & 0x1FF));
        mtx_rot_z(m2, f);
        m2[12] = 4644.9f;
        m2[13] = 47.0f;
        m2[14] = 5821.0f;
        func_08862354(m2, (char *)arg1->unk10);
        func_0886171C(arg1, 0, &this->unk70, 0x23);
        break;
    case 1:
        if (func_09C1C108(D_09CFB898_game_sub) == 3) {
            n = func_09C1BFA0(D_09CFB898_game_sub) + 14;
            mtx_identity(m);
            func_08862354(m, (char *)&this->unk1D0.unk10);
            func_0886171C((UnkObj_A_50 *)((char *)&this->unk1D0), 0, &this->unk70, (u8)n);
        }
        break;
    }
    func_08862354((float *)((char *)&this->unk10), (char *)arg1->unk10);
}

}
