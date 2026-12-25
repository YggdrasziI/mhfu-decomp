/* unit_09AEA710: 0x09AEA710-0x09AEA7C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA710_game_task.
 */
#include "unk_objects.h"

/* func_09AEA710_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378_game_task(UnkObj_A *, s32);
extern void func_09AC73B0_game_task(UnkObj_A *, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);

void func_09AEA710_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC7378_game_task((UnkObj_A *)p, 0);
        func_09AC73B0_game_task((UnkObj_A *)p, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
