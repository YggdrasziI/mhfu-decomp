/* unit_09D1C1F0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C1F0_em33.
 * Same code as func_09ADD0B0_game_task (src/overlays/game_task/unit_09ADD0B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C1F0_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1C1F0_em33(Unk089BB894 *p);
}

void func_09D1C1F0_em33(Unk089BB894 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0xE, 0, 0x1A);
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
