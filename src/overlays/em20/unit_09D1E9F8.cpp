/* unit_09D1E9F8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E9F8_em20.
 * Same code as func_09AE9E08_game_task (src/overlays/game_task/unit_09AE9E08.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E9F8_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *p);
void func_09D1E9F8_em20(Unk089BBA8C *p);
}

void func_09D1E9F8_em20(Unk089BBA8C *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        func_09AC5228(p, 0x3E, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
