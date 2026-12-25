/* unit_09BB4BC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4BC0_game_task.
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

u8 func_09BB4BC0_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if (p->unk1120 == 3) {
        if (p->unk672 == 0) {
            p->vfunc_6C(1, 3, 0xC);
        } else {
            p->vfunc_6C(1, 0x13, 0xC);
        }
        return 1;
    }
    if (p->unk1120 == 2) {
        p->vfunc_6C(1, 2, 0xC);
        return 1;
    }
    if (p->unk1120 == 1) {
        if (p->unk67C < p->unk67D) {
            p->vfunc_6C(1, 5, 0xC);
            return 1;
        }
    }
    return 0;
}

}
