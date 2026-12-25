/* unit_09D1FC20: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FC20_em83.
 * Same shape as func_09D20038_em02 (src/overlays/em02/unit_09D20038.c).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1FC20_em83 (em83.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern char D_09D2EA58_em83[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_09D1E850_em83(Unk089BB4A4 *, s32);
void func_09D1FC20_em83(Unk089BB4A4 *p);
}

void func_09D1FC20_em83(Unk089BB4A4 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 0, 0);
        func_09AD9DD0(p, D_09D2EA58_em83);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2EA58_em83) == 1) {
            p->unk1D5 += 1;
            func_08865A9C(p, 0x20000);
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
