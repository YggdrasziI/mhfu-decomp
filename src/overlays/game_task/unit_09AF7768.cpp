/* unit_09AF7768: 0x09AF7768-0x09AF7850, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7768_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09AF7768_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF7768_game_task(Unk09AC46B0 *p);
}

void func_09AF7768_game_task(Unk09AC46B0 *p) {
    u8 st;

    p->unk4B4 = 5;
    p->unk35E = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 1, 0, 0);
        p->unk638 &= ~0x8000;
        p->unk4 |= 4;
        p->unk4B5 = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x145) == 1) {
            p->unk1D5 += 1;
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
            func_09AF4288_game_task(p);
        }
        break;
    }
}
