/* unit_09D1FF08: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FF08_em14.
 * Same code as func_09B1FAB8_game_task (src/overlays/game_task/unit_09B1FAB8.c) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D1FF08_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAB0_em14(UnkObj_A *);

void func_09D1FF08_em14(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        o[0x280] = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)o, 0x33, 0, 0);
        *(s32 *)(o + 0x414) = 10;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            (*(u8 *)(o + 0x1D5))++;
            func_09D1FAB0_em14((UnkObj_A *)o);
        }
        break;
    }
}
