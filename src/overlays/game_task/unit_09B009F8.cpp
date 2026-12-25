/* unit_09B009F8: 0x09B009F8-0x09B00ADC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B009F8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B009F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B009F8_game_task(Unk089BC560 *o);
}

void func_09B009F8_game_task(Unk089BC560 *o) {
    u8 s = o->unk1D5;
    Unk089BC560_790 *p = &o->unk790;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        p->unkA = 0;
        break;
    case 1:
        if ((u8) ((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B049F0_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
            p->unkA = 0;
            break;
        }
        if (func_08864348(42.0f, &o->unk80, 0)) {
            p->unkA += 1;
        } else if (func_08864348(170.0f, &o->unk80, 0)) {
            p->unkA = 0;
        }
        if (p->unkA != 0) {
            o->unk1F4 += 0x100;
        }
        break;
    }
}
