/* unit_09ACE4D8: 0x09ACE4D8-0x09ACE750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE4D8_game_task.
 */

/* func_09ACE4D8_game_task: by kind (1-4), calls one of four virtual methods
 * (+0xBC, +0xC0, +0xC4, +0xC8) with a2 when the id byte at +0x1E8 is in the
 * kind's list. VObj is a placeholder class.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" void func_09ACE4D8_game_task(Unk09AC46B0 *o, u8 kind, Unk09ACE878_3 *a2) {
    switch (kind) {
    case 1:
        switch (o->unk1E8) {
        case 0x07: case 0x32: case 0x37: case 0x36: case 0x3C:
        case 0x3A: case 0x40: case 0x41: case 0x0F: case 0x2D:
            o->vfunc_BC(a2);
            break;
        }
        break;
    case 2:
        switch (o->unk1E8) {
        case 0x07: case 0x32: case 0x37: case 0x3A:
            o->vfunc_C0(a2);
            break;
        }
        break;
    case 3:
        switch (o->unk1E8) {
        case 0x07: case 0x32: case 0x37: case 0x36: case 0x3C:
        case 0x3A: case 0x40: case 0x41: case 0x0F: case 0x2D:
            o->vfunc_C4(a2);
            break;
        }
        break;
    case 4:
        switch (o->unk1E8) {
        case 0x07: case 0x32: case 0x37: case 0x36: case 0x3C: case 0x3A:
        case 0x40: case 0x41: case 0x0F: case 0x2D: case 0x33: case 0x54:
            o->vfunc_C8(a2);
            break;
        }
        break;
    }
}
