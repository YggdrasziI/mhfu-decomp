/* unit_09D4B448: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4B448_em75.
 * Owns two pointers to virtual members at 0x09D61258 ({0, 0x28, 0} = C::v8)
 * and 0x09D61268 ({0, 0x24, 0} = C::v7), 12 bytes each, 8-aligned.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern char D_09D61250_em75[];
extern s32 D_09D60768_em75[];
extern void func_09B67638(Unk09C18FD0_502C *, s32);
extern void func_09B674C0(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Unk09C18FD0_502C *);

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

static inline void set_pmf_null(char *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        *(PMF *)(o + 0x78) = pm;
    }
}

static inline void set_pmf(char *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;
    if (pm) {
        *(PMF *)(o + 0x78) = pm;
    }
}

void func_09D4B448_em75(Unk09C18FD0_502C *arg0) {
    char *o = (char *)arg0;
    char *e;
    s32 a;
    s32 b;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    if (e == 0) {
        set_pmf_null(o);
        return;
    }
    func_09B67638((Unk09C18FD0_502C *)arg0, 0x20);
    func_09B674C0((Unk09C18FD0_502C *)arg0, (UnkObj_A *)e, *(u8 *)(o + 0xD), D_09D61250_em75);
    *(s32 *)(o + 0x34) = D_09D60768_em75[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    *(u16 *)(o + 0x18) = *(u16 *)(e + 0x29A);
    *(f32 *)(o + 0xD4) = 1.0f;
    if (*(u8 *)(o + 0x1C) != 0) {
        if (*(u8 *)(o + 0xD) == 3) {
            a = abs_vfpu(*(s16 *)(e + 0x336) % 100);
            b = abs_vfpu((f32)(u32)*(u16 *)(e + 0x32E));
        } else {
            a = abs_vfpu(*(s16 *)(e + 0x334) % 100);
            b = abs_vfpu((f32)(u32)*(u16 *)(e + 0x32C));
        }
        *(u8 *)(o + 0x1C) += (u8)(a - b - 1);
        if (*(s8 *)(o + 0x1C) < 0) {
            *(u8 *)(o + 0x1C) = 0;
        }
    }
    func_09B671B8((Unk09C18FD0_502C *)arg0);
    arg0->vfunc_24();
    set_pmf(o);
}

}
