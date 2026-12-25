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
typedef void (Unk09C18FD0_502C::*PMF)();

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
extern s8 func_088DE060(Unk09A4F0D0 *, u8);
extern void func_09B67638(Unk09C18FD0_502C *, s32);
extern void func_09B674C0(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Unk09C18FD0_502C *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D4F100_em75(Unk09C18FD0_502C *arg0) {
    Unk09C18FD0_502C *o = arg0;
    UnkObj_A *e;
    s8 idx;

    e = (UnkObj_A *)get_entry(D_09C121B0, o->unk15);
    if (e == 0) {
        F3 pm;
        pm.a = D_09D621D8_em75.a;
        pm.b = D_09D621D8_em75.b;
        pm.c = D_09D621E0_em75;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->unk78 = *(PMF *)&pm;
        }
        return;
    } else {
        func_09B67638(arg0, 0x200);
        func_09B674C0(arg0, (UnkObj_A *)e, 1, D_09D61E20_em75);
        o->unk34 = D_09D61DE8_em75[o->unk26];
        o->unk38 = 0;
        o->unk18 = e->unk29A;
        idx = func_088DE060(D_09A4F0D0, e->unk1E8);
        *(char **)((char *)o + 0xE4) = (char *)&D_09D19760->unk194A0[(u8)idx];
        *(char **)((char *)o + 0xE8) = (char *)&D_09D19760->unk19A20[(u8)idx];
        func_09B671B8(arg0);
        arg0->vfunc_24();
        {
            F3 pm;
            pm.a = D_09D621E8_em75.a;
            pm.b = D_09D621E8_em75.b;
            pm.c = D_09D621F0_em75;
            if (__ptmf_test((f32 *)&pm) != 0) {
                o->unk78 = *(PMF *)&pm;
            }
        }
    }
}

}
