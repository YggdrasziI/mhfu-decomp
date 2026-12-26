/* unit_09B17540: 0x09B17540-0x09B175B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17540_game_task.
 */
#include "unk_objects.h"

/* func_09B17540_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B17540_game_task(Unk09AC46B0 *p);
}

void func_09B17540_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        ((char *)p)[0x280] = 0;
        if (p->unk324[0] != 0x412) {
            func_09AC5228_game_task(p, 0x2A, 0, 0);
        }
        break;
    case 1:
        if (p->unk4C4 == 0) {
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
