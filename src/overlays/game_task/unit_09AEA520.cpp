/* unit_09AEA520: 0x09AEA520-0x09AEA600, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA520_game_task.
 */

/* func_09AEA520_game_task (game_task.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): advances the byte state at +0x1D5
 * and calls virtual slot 0x88. VObj is a placeholder class; field names
 * are their offsets.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC73B0_game_task(Unk09AC46B0 *o, s32 i);

extern "C" void func_09AEA520_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x21, 0, 0);
        func_09AC73B0_game_task(o, 0);
        o->unk4B6 = 2;
        break;
    case 1:
        o->unk4B6 = 2;
        if ((bool) (o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            o->unk4B6 = 0;
            o->vfunc_88(0, 7, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(0, 7, 4);
        }
        break;
    }
}
