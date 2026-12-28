/* unit_09ACE278: 0x09ACE278-0x09ACE4D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE278_game_task.
 */

/* func_09ACE278_game_task: dispatches on a mode (1-4) and on the object's
 * state byte at +0x1E8 to one of four virtual handlers. Obj is a placeholder
 * class; field names are their offsets.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

struct ObjData {
    char pad[0x1E8];
    u8 b1E8;
};

#define STATE(o) (((ObjData *)(o))->b1E8)

extern "C" void func_09ACE278_game_task(Unk09AC46B0 *o, u8 mode, Unk09ACE878_3 *arg) {
    switch (mode) {
    case 1:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x36:
        case 0x3C:
        case 0x3A:
        case 0x40:
        case 0x41:
        case 0x0F:
        case 0x2D:
            o->vfunc_AC(arg);
            break;
        }
        break;
    case 2:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x3A:
            o->vfunc_B0(arg);
            break;
        }
        break;
    case 3:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x36:
        case 0x3C:
        case 0x3A:
        case 0x40:
        case 0x41:
        case 0x0F:
        case 0x2D:
            o->vfunc_B4(arg);
            break;
        }
        break;
    case 4:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x3A:
        case 0x36:
        case 0x3C:
        case 0x40:
        case 0x41:
        case 0x0F:
        case 0x2D:
            o->vfunc_B8(arg);
            break;
        }
        break;
    }
}
