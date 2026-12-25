/* unit_09D2FF70: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FF70_em20.
 * Close to func_09D30450_em82 (src/overlays/em82/unit_09D30450.cpp), plus a
 * block for kind 0x16 before the pointer-to-member store.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
struct C { void m(); };
typedef void (C::*PMF)();

struct V24 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
};

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern char D_09D39588_em20[];
extern s32 D_09D39150_em20[];
extern F2 D_09D39590_em20;
extern f32 D_09D39598_em20;
extern s32 __ptmf_test(f32 *);
extern void func_09B67638(V24 *, s32);
extern void func_09B674C0(V24 *, UnkObj_A *, s32, char *);
extern void func_09B671B8(V24 *);
extern void func_09AB37A8(Unk09C121B0 *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void set_pmf(char *o) {
    F3 sp14;

    sp14.a = D_09D39590_em20.a;
    sp14.b = D_09D39590_em20.b;
    sp14.c = D_09D39598_em20;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&sp14;
    }
}

void func_09D2FF70_em20(V24 *arg0) {
    char *o = (char *)arg0;
    char *e;
    s32 a;
    s32 b;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    func_09B67638(arg0, 0x20);
    func_09B674C0(arg0, (UnkObj_A *)e, *(u8 *)(o + 0xD), D_09D39588_em20);
    *(s32 *)(o + 0x34) = D_09D39150_em20[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    *(u16 *)(o + 0x18) = *(u16 *)(e + 0x29A);
    if (*(u8 *)(o + 0x1C) != 0) {
        a = abs_vfpu(*(s16 *)(e + 0x334) % 100);
        b = abs_vfpu((f32)(u32)*(u16 *)(e + 0x32C));
        *(u8 *)(o + 0x1C) += (u8)(a - b - 1);
        if (*(s8 *)(o + 0x1C) < 0) {
            *(u8 *)(o + 0x1C) = 0;
        }
    }
    func_09B671B8(arg0);
    if (*(u8 *)(o + 0xD) == 0x16) {
        vec_copy((Vec *)(o + 0x40), (Vec *)(o + 0xE0));
        *(f32 *)(o + 0xF0) = 2000.0f;
        *(u8 *)(o + 0xF4) = 0;
        *(s16 *)(o + 0xFA) = 5;
        *(u16 *)(o + 0xF8) = *(u16 *)(o + 0x18);
        func_09AB37A8(D_09C121B0, (Vec *)(o + 0xE0));
    }
    set_pmf(o);
}

}
