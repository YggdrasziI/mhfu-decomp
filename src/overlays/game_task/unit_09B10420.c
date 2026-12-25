/* unit_09B10420: 0x09B10420-0x09B104F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10420_game_task.
 */
#include "unk_objects.h"

/* func_09B10420_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);

void func_09B10420_game_task(Unk09AC46B0 *p) {
    s32 n;

    if (p->unk1E8 == 0x18) {
        *(s32 *)&p->unk4B0 = 0x3F99999A;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 0;
        (p->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        break;
    case 1:
        if (p->unk637 != 0) {
            if (func_09AD9A10_game_task((UnkObj_A *)p, 0x40, 1) == 1) {
                func_09B0FF10_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        } else {
            n = p->unk414 - 1;
            p->unk414 = n;
            if (n <= 0) {
                func_09B0FF10_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        }
        break;
    }
}
