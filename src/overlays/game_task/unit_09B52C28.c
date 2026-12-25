/* unit_09B52C28: 0x09B52C28-0x09B52D50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52C28_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);

/* func_09B52C28_game_task: five-step state machine on the byte at +0x1D5.
 * Step 0 advances it, clears the byte at +0x280 and calls
 * func_09AC5228_game_task(p, 7, 0, 0); steps 1 to 3 wait for bit 0 of +0xBC
 * to clear, advance and call func_09AC5228_game_task with 8, 7 and 8; step 4
 * waits the same way, advances and calls func_09B52478_game_task(p). */
void func_09B52C28_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 7, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 7, 0, 0);
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    }
}
