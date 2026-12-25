/* unit_09AF4D90: 0x09AF4D90-0x09AF4E20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4D90_game_task.
 */
#include "unk_objects.h"

/* func_09AF4D90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *p);
void func_09AF4D90_game_task(Unk09AC46B0 *p);
}

void func_09AF4D90_game_task(Unk09AC46B0 *p) {
    p->unk4B6 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ACC558_game_task(p);
        func_09AC5228_game_task(p, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk4B6 = 0;
            func_09AF4288_game_task(p);
        }
        break;
    }
}
