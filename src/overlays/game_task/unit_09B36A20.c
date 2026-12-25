/* unit_09B36A20: 0x09B36A20-0x09B36AF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36A20_game_task.
 */
#include "unk_objects.h"

/* func_09B36A20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern u8 func_09B31CC8_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09B31A40_game_task(Unk09AC46B0 *p);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B36A20_game_task(Unk09AC46B0 *p) {
    if (func_09B31CC8_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    p->unk613 = 1;
    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk5F7 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
        p->unk414 = 0x1E;
        break;
    case 1:
        if (p->unk414 > 0) {
            (p->unk414)--;
        }
        if (p->unk6DB && p->unk414 <= 0) {
            (p->unk1D5)++;
            func_09B31A40_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
