/* unit_09D1A950: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A950_em33.
 * Same code as func_09ADBA58_game_task (src/overlays/game_task/unit_09ADBA58.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1A950_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 a, s32 b, s32 c);
extern void func_09D1E330_em33(Unk089BB894 *p);
void func_09D1A950_em33(Unk089BB894 *p);
}

void func_09D1A950_em33(Unk089BB894 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        func_09AC5228(p, 6, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
