/* unit_09D1CE58: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CE58_em33.
 * Same code as func_09ADD278_game_task (src/overlays/game_task/unit_09ADD278.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1CE58_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 a, s32 b, s32 c);
extern void func_09D1E330_em33(Unk089BB894 *p);
extern void func_09ABAEF0(UnkObj_A *self);
void func_09D1CE58_em33(Unk089BB894 *p);
}

void func_09D1CE58_em33(Unk089BB894 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        func_09AC5228(p, 0x3C, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
