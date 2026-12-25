/* unit_09B5DBD0: 0x09B5DBD0-0x09B5DC98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5DBD0_game_task.
 */

/* func_09B5DBD0_game_task (game_task.ovl, ULES01213)
 *
 * Three-step state machine on the byte at +0x1D5 (meaning is a hypothesis):
 * step 0 advances and calls func_09AC5228_game_task, step 1 waits for bit 0
 * of +0xBC to clear then advances and calls virtual slot 0x88, step 2 calls
 * slot 0x88 while +0x6DB is set. VObj is a placeholder class; field names
 * are their offsets.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(Unk09AC46B0 *p, s32 idx, s32 a2, s32 a3);
}

extern "C" void func_09B5DBD0_game_task(Unk09AC46B0 *p, int arg1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk4B6 = 2;
        func_09AC5228_game_task(p, 0x49, 0, 0);
        break;
    case 1:
        p->unk4B6 = 2;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        p->unk1D5++;
        p->unk4B6 = 0;
        p->vfunc_88(0, 9, 4);
        break;
    case 2:
        if (p->unk6DB != 0) {
            p->vfunc_88(0, 9, 4);
        }
        break;
    }
}
