/* unit_09D1D1F8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D1F8_em33.
 * Same code as func_09ADD620_game_task (src/overlays/game_task/unit_09ADD620.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D1F8_em33 (em33.ovl, ULES01213): steps the byte state
 * at +0x1D5: state 0 advances, calls func_09AC5228(p, 0x41, 0, 0)
 * and func_09ABAEF0(p); states 1 and 2 wait for bit 0 of the
 * halfword at +0xBC to clear, then advance and call
 * func_09AC5228(p, 0x40, 0, 0) or func_09D1E330_em33(p). */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1D1F8_em33(Unk089BB894 *p);
}

void func_09D1D1F8_em33(Unk089BB894 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228(p, 0x41, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x40, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
