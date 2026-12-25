/* unit_09D1F0F8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F0F8_em82.
 * Same code as func_09D20038_em02 (src/overlays/em02/unit_09D20038.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F0F8_em82 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern char D_09D32A94_em82[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1D140_em82(Unk089BB5A0 *);
void func_09D1F0F8_em82(Unk089BB5A0 *p);
}

void func_09D1F0F8_em82(Unk089BB5A0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AD9DD0(p, D_09D32A94_em82);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D32A94_em82) == 1) {
            p->unk1D5 += 1;
            func_08865A9C(p, 0x20000);
            func_09D1D140_em82(p);
        }
        break;
    }
}
