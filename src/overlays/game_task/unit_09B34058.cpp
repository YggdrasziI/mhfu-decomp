/* unit_09B34058: 0x09B34058-0x09B340D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34058_game_task.
 */
#include "unk_objects.h"

/* func_09B34058_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
void func_09B34058_game_task(Unk09AC46B0 *p);
}

void func_09B34058_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x33, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09B31A10_game_task(p, 0, 0);
        break;
    }
}
