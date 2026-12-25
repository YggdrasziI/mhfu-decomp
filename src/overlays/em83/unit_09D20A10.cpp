/* unit_09D20A10: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20A10_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20A10_em83 (em83.ovl, ULES01213) */
typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E4D0_em83(Unk089BB4A4 *, u8);
extern s32 func_09D1E778_em83(Unk089BB4A4 *);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
void func_09D20A10_em83(Unk089BB4A4 *p);
}

void func_09D20A10_em83(Unk089BB4A4 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_09AC5228(p, 0x6E, 0, 0);
        func_09D1E4D0_em83(p, 0);
        break;
    case 1:
        if (func_09D1E778_em83(p) != 0) {
            p->unk1D5 += 1;
            func_09D1E8D0_em83(p, 0);
        }
        break;
    }
}
