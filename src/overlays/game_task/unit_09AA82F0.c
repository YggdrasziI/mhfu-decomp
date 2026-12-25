/* unit_09AA82F0: 0x09AA82F0-0x09AA83D4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA82F0_game_task.
 */
#include "unk_objects.h"

/* func_09AA82F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09A8B478_game_task(Unk09A652A0 *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

void func_09AA82F0_game_task(Unk09A652A0 *p, u16 a1) {
    if (a1 == 0x50 && p->unk49E >= 0x55) {
        p->unk694 = a1;
        if (p->unk280 == 1) {
            func_09A8B478_game_task((Unk09A652A0 *)(UnkObj_A *)p);
            func_09A67778_game_task((UnkObj_A *)(char *)p, 0, 0xD, 0xC);
        } else {
            func_09A8B478_game_task((Unk09A652A0 *)(UnkObj_A *)p);
            func_09A67778_game_task((UnkObj_A *)(char *)p, 0, 0xC, 0xC);
        }
        return;
    }
    if (p->unk280 == 0) {
        p->unk694 = a1;
        func_09A67778_game_task((UnkObj_A *)(char *)p, 0, 0x19, 0xC);
    } else if (p->unk280 == 1) {
        p->unk694 = a1;
        func_09A67778_game_task((UnkObj_A *)(char *)p, 0, 0x59, 0xC);
    }
}
