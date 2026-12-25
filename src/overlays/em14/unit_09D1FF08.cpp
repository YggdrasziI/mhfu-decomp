/* unit_09D1FF08: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FF08_em14.
 * Same code as func_09B1FAB8_game_task (src/overlays/game_task/unit_09B1FAB8.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1FF08_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
void func_09D1FF08_em14(Unk089BBD80 *o);
}

void func_09D1FF08_em14(Unk089BBD80 *o) {
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        ((char *)o)[0x280] = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x33, 0, 0);
        o->unk414 = 10;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            (o->unk1D5)++;
            func_09D1FAB0_em14(o);
        }
        break;
    }
}
