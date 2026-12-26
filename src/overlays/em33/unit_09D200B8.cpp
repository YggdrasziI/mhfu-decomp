/* func_09D200B8_em33: on given frames of the counter at +0x38 (multiples
 * of 14 shifted by 0/4/8/12, even frames twice), spawns effects through
 * func_09CAE770 with a direction vector, the position at +0x70 and three
 * data tables; then increments the counter and, when the half-word at
 * +0x60 differs from +0x324 of the object at +0xC, sets the next step at
 * +0x4C (a pointer to member function tested by __ptmf_test). */
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern char D_09D26168_em33[];
extern char D_09D26190_em33[];
extern char D_09D261B8_em33[];
extern char D_09D261D0_em33[];
extern char D_09D261F8_em33[];
extern char D_09D26220_em33[];
extern char D_09D26238_em33[];
extern char D_09D26260_em33[];
extern char D_09D26288_em33[];
extern char D_09D262A0_em33[];
extern char D_09D262C8_em33[];
extern char D_09D262F0_em33[];
extern char D_09D26308_em33[];
extern char D_09D26320_em33[];
extern char D_09D26348_em33[];
extern char D_09D26360_em33[];
extern char D_09D26378_em33[];
extern char D_09D263A0_em33[];
extern F2 D_09D263C8_em33;
extern f32 D_09D263D0_em33;
extern s32 __ptmf_test(f32 *);
extern s32 func_09CAE770(s32, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, s16, Vec *, char *, char *, char *, char *);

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

static inline void set_step(Unk09D19760_19030_0 *o) {
    F3 sp34;

    sp34.a = D_09D263C8_em33.a;
    sp34.b = D_09D263C8_em33.b;
    sp34.c = D_09D263D0_em33;
    if (__ptmf_test((f32 *)&sp34) != 0) {
        o->unk4C = *(PMF *)&sp34;
    }
}

#pragma optimize_for_size off

void Unk089BEAD4::func_09D200B8_em33() {
    Vec v;

    if (this->unk38 % 14 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x220C, (s32)(char *)this->unkC, this->unk2C, this->unk30, 0xB, 2, 0x17, &v,
                      (char *)this + 0x70, D_09D26168_em33, D_09D26190_em33, D_09D261B8_em33);
    }
    if ((this->unk38 - 8) % 14 == 0) {
        vec_set(&v, -1.5707964f, 0.0f, 2.9670596f, 0.0f);
        func_09CAE770(0x220C, (s32)(char *)this->unkC, this->unk2C, this->unk30, 0xB, 2, 0x17, &v,
                      (char *)this + 0x70, D_09D261D0_em33, D_09D261F8_em33, D_09D26220_em33);
    }
    if ((this->unk38 - 4) % 14 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x220C, (s32)(char *)this->unkC, this->unk2C, this->unk30, 0xC, 2, 0x17, &v,
                      (char *)this + 0x70, D_09D26238_em33, D_09D26260_em33, D_09D26288_em33);
    }
    if ((this->unk38 - 12) % 14 == 0) {
        vec_set(&v, -1.5707964f, 0.0f, 2.9670596f, 0.0f);
        func_09CAE770(0x220C, (s32)(char *)this->unkC, this->unk2C, this->unk30, 0xB, 2, 0x17, &v,
                      (char *)this + 0x70, D_09D262A0_em33, D_09D262C8_em33, D_09D262F0_em33);
    }
    if (this->unk38 % 2 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x210D, (s32)(char *)this->unkC, this->unk2C, this->unk30, 6, 2, 0x17, &v,
                      (char *)this + 0x70, D_09D26308_em33, D_09D26320_em33, D_09D26348_em33);
    }
    if ((this->unk38 - 2) % 2 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x210D, (s32)(char *)this->unkC, this->unk2C, this->unk30, 6, 2, 0x17, &v,
                      (char *)this + 0x70, D_09D26360_em33, D_09D26378_em33, D_09D263A0_em33);
    }
    this->unk38 = this->unk38 + 1;
    if (*(s16 *)((char *)this + 0x60) != *(u16 *)(((char *)this->unkC) + 0x324)) {
        set_step(this);
    }
}

}
