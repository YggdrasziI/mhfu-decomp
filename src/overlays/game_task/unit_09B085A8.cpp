/* unit_09B085A8: 0x09B085A8-0x09B08628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B085A8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B085A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B085A8_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1);
}

void func_09B085A8_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 11, 0, 0);
        func_09ACC7B8_game_task(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
