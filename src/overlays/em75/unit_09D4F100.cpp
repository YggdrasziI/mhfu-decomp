#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D4F100: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4F100_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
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
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern char D_09D61E20_em75[];
extern s32 D_09D61DE8_em75[];
extern F2 D_09D621D8_em75;
extern f32 D_09D621E0_em75;
extern F2 D_09D621E8_em75;
extern f32 D_09D621F0_em75;
extern s32 __ptmf_test(f32 *);
extern s32 func_088DE060(Unk09A4F0D0 *, u8);
extern void func_09B67638(V24 *, s32);
extern void func_09B674C0(V24 *, UnkObj_A *, s32, char *);
extern void func_09B671B8(V24 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D4F100_em75(V24 *arg0) {
    char *o = (char *)arg0;
    UnkObj_A *e;
    u8 idx;

    e = (UnkObj_A *)get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    if (e == 0) {
        F3 pm;
        pm.a = D_09D621D8_em75.a;
        pm.b = D_09D621D8_em75.b;
        pm.c = D_09D621E0_em75;
        if (__ptmf_test((f32 *)&pm) != 0) {
            *(PMF *)(o + 0x78) = *(PMF *)&pm;
        }
        return;
    } else {
        func_09B67638(arg0, 0x200);
        func_09B674C0(arg0, (UnkObj_A *)e, 1, D_09D61E20_em75);
        *(s32 *)(o + 0x34) = D_09D61DE8_em75[*(u8 *)(o + 0x26)];
        *(s32 *)(o + 0x38) = 0;
        *(u16 *)(o + 0x18) = e->unk29A;
        idx = (s8)func_088DE060(D_09A4F0D0, e->unk1E8);
        *(char **)(o + 0xE4) = D_09D19760->unk194A0[idx];
        *(char **)(o + 0xE8) = D_09D19760->unk19A20[idx];
        func_09B671B8(arg0);
        arg0->vfunc_24();
        {
            F3 pm;
            pm.a = D_09D621E8_em75.a;
            pm.b = D_09D621E8_em75.b;
            pm.c = D_09D621F0_em75;
            if (__ptmf_test((f32 *)&pm) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&pm;
            }
        }
    }
}

}
