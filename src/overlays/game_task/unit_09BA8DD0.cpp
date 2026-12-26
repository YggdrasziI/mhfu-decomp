/* unit_09BA8DD0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8DD0_game_task.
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
extern void func_09BA8E40_game_task(Unk09A652A0 *);
}

extern "C" void func_09BA8DD0_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if (p->unk1120 == 1) {
        p->vfunc_6C(1, 3, 4);
    } else {
        func_09BA8E40_game_task(p);
    }
}
