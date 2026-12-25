/* unit_09B526B8: 0x09B526B8-0x09B52748, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B526B8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B526B8_game_task(Unk089BCE3C *p);
}

void func_09B526B8_game_task(Unk089BCE3C *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 9, 0, 0);
        if ((s32)((p->unk638 & 0x20) != 0) != 0) {
            p->unk790.unk52 = 1;
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
