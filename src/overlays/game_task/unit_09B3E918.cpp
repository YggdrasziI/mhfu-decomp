/* unit_09B3E918: 0x09B3E918-0x09B3EA78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3E918_game_task.
 */

/* func_09B3E918_game_task: if the byte at +0x1E8 is 0x33 or 0x54, calls
 * the virtual method at vtable +0x88 with (6, 4, 0). Otherwise scans the
 * 20 entries at D_09C121B0_game_task +0x1220 for objects of kind 0x3D
 * with the same byte at +0x1E4; the first one whose count of earlier
 * matches is 0, 1, 2 or more selects (6, 5/6/7/8, 0).
 * C++ for the virtual call at vtable +0x88. Speed mode and the slot read
 * as a struct array ((Obj *)base->unk1220[i]) give the stepped offset added as
 * `addu v1, base, off`. */

#include "unk_objects.h"
#include "unk_monsters.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (Unk09AC46B0 *)base->unk1220[i];
}

void func_09B3E918_game_task(Unk09AC46B0 *o) {
    s16 i;
    u8 n;
    Unk09AC46B0 *e;

    n = 0;
    if (o->unk1E8 == 0x33 || o->unk1E8 == 0x54) {
        o->vfunc_88(6, 4, 0);
        return;
    }
    i = 0;
    do {
        e = get_entry(D_09C121B0_game_task, i);
        if (e != 0 && e->unk1E8 == 0x3D) {
            if (o->unk1E4 == e->unk1E4) {
                switch (n) {
                case 0:
                    o->vfunc_88(6, 5, 0);
                    return;
                case 1:
                    o->vfunc_88(6, 6, 0);
                    return;
                case 2:
                    o->vfunc_88(6, 7, 0);
                    return;
                default:
                    o->vfunc_88(6, 8, 0);
                    return;
                }
            }
            n++;
        }
        i++;
    } while (i < 20);
}

}
