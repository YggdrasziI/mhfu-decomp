/* unit_09BB4890: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4890_game_task.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern void func_09A8BB90_game_task(Unk09A652A0 *);

s32 func_09BB4890_game_task(Unk09A652A0 *p, u8 kind, u8 test) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    switch (kind) {
    case 1:
        return 1;
    case 2:
        switch (p->unk299) {
        case 2:
            if (test == 0) {
                p->vfunc_6C(1, 0xF, 4);
                break;
            }
            return 2;
        case 4:
            if (test == 0) {
                p->vfunc_6C(1, 0x15, 4);
                break;
            }
            return 2;
        case 15:
        case 21:
            if (test == 0) {
                p->vfunc_6C(1, 0x10, 4);
                break;
            }
            return 2;
        case 17:
            if (test == 0) {
                p->vfunc_6C(1, 0x16, 4);
                break;
            }
            return 2;
        case 0:
        case 8:
        case 11:
        case 28:
        case 6:
        case 20:
        case 29:
            if (test == 0) {
                p->vfunc_6C(1, 9, 4);
                break;
            }
            return 2;
        case 9:
            if (test == 0) {
                p->vfunc_6C(1, 0xA, 4);
                break;
            }
            return 2;
        }
        break;
    case 3:
        switch (p->unk299) {
        case 0:
        case 8:
        case 11:
        case 28:
        case 2:
            if (test == 0) {
                p->vfunc_6C(1, 0x11, 4);
                break;
            }
            return 3;
        case 15:
        case 21:
        case 9:
            if (test == 0) {
                p->vfunc_6C(1, 0x12, 4);
                break;
            }
            return 3;
        }
        break;
    }
    return 0xFF;
}

}
