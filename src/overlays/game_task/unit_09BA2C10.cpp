/* unit_09BA2C10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA2C10_game_task.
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
extern s32 func_09BA2D28_game_task(Unk09A652A0 *);

void func_09BA2C10_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    switch ((u8)func_09BA2D28_game_task(p)) {
    case 1:
        p->vfunc_6C(1, 0, 4);
        break;
    case 2:
        p->vfunc_6C(1, 1, 4);
        break;
    case 4:
        p->vfunc_6C(1, 0x13, 4);
        break;
    default:
        if (p->unk484 & 1) {
            p->vfunc_6C(1, 4, 4);
        } else if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
            p->vfunc_6C(0, 0x1C, 4);
        }
        break;
    }
}

}
