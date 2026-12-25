/* unit_09AEA0A0: 0x09AEA0A0-0x09AEA180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA0A0_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC73B0_game_task(Unk09AC46B0 *, s32);

void func_09AEA0A0_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x7C, 0, 0);
        func_09AC73B0_game_task(p, 0);
        p->unk4B6 = 2;
        break;
    case 1:
        p->unk4B6 = 2;
        if (((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            p->unk4B6 = 0;
            p->vfunc_88(0, 7, 4);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            p->vfunc_88(0, 7, 4);
        }
        break;
    }
}

}
