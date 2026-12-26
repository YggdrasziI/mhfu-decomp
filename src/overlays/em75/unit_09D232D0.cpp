/* unit_09D232D0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D232D0_em75.
 */
#include "unk_lists.h"
#include "unk_model.h"
#include "unk_objects.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {

extern void func_08861E9C(Vec *scale, Vec *rot, Vec *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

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

void Unk089BF314::func_09D232D0_em75() {
    Vec rot;
    Mtx m;

    vec_set(&rot, 0.0f, 0.0f, this->unk6C, 0.0f);
    func_08861E9C(&this->unk80, &rot, &this->unk10, 3, &m);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862800(this->unk2C, 7, this->unk64_0[0], this->unk64_0[1], this->unk64_0[2]);
    func_088629DC(this->unk2C, 7, this->unk64_0[0], this->unk64_0[1], this->unk64_0[2]);
    func_08862BB8(this->unk2C, 7, this->unk64_0[3]);
    func_0886171C(this->unk2C, 0, this->unk30, 7);
}

}
