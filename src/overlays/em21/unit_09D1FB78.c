/* func_09D1FB78_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D2B8AC_em21[];

extern void func_09AD9DD0(UnkObj_A *, char *);
extern s32 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1E460_em21(UnkObj_A *, u8, u8);
extern void func_09D1E418_em21(UnkObj_A *);

void func_09D1FB78_em21(UnkObj_A *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        *(u32 *)((char *)p + 0x410) &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AD9DD0(p, D_09D2B8AC_em21);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2B8AC_em21) == 1) {
            p->unk1D5 += 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
