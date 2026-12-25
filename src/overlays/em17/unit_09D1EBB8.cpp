/* unit_09D1EBB8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EBB8_em17.
 * Same code as func_09D1EA70_em17 (src/overlays/em17/unit_09D1EA70.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1EBB8_em17 (em17.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
void func_09D1EBB8_em17(Unk089BBB88 *p);
}

void func_09D1EBB8_em17(Unk089BBB88 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x67, 0, 0);
        break;
    case 1:
        if (p->unk6DB != 0) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 = s + 1;
                func_09D1E7B8_em17(p);
            }
        }
        break;
    }
}
