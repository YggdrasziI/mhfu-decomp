/* unit_09D22C88: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22C88_em83.
 * Same code as func_09D22920_em83 (src/overlays/em83/unit_09D22920.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22C88_em83 (em83.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_09D1E850_em83(Unk089BB4A4 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
void func_09D22C88_em83(Unk089BB4A4 *p);
}

void func_09D22C88_em83(Unk089BB4A4 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 0, 0);
        func_09AC5228(p, 0x88, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
