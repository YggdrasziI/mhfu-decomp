/* unit_09B3CBD8: 0x09B3CBD8-0x09B3CD90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3CBD8_game_task.
 */

/* func_09B3CBD8_game_task (game_task.ovl, ULES01213): three-step state
 * routine on the byte at 0x1D5. C++ for the virtual call at vtable +0x88.
 */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD09E8_game_task(Unk09AC46B0 *o);

void func_09B3CBD8_game_task(Unk09AC46B0 *o, s32 mode) {
    o->unk5F0 = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk5F7 = 0;
        func_09AC5228_game_task(o, 0x4A, 0, 0);
        o->unk523 = 1;
        o->unk4B6 = 2;
        break;
    case 1:
        o->unk4B6 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AD09E8_game_task(o);
            o->unk4B6 = 0;
            switch (mode) {
            case 0:
                o->vfunc_88(4, 6, 3);
                break;
            case 1:
                o->vfunc_88(4, 0x1A, 3);
                break;
            case 2:
                o->vfunc_88(4, 0x1D, 3);
                break;
            }
        }
        break;
    case 2:
        if (o->unk6DB) {
            switch (mode) {
            case 0:
                o->vfunc_88(4, 6, 3);
                break;
            case 1:
                o->vfunc_88(4, 0x1A, 3);
                break;
            case 2:
                o->vfunc_88(4, 0x1D, 3);
                break;
            }
        }
        break;
    }
}
}
