/* unit_09BA64E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA64E0_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {

extern void func_09A8BB90_game_task(Unk09A652A0 *);

void func_09BA64E0_game_task(Unk09A652A0 *o) {
    o->unk111C &= ~0x800;
    func_09A8BB90_game_task(o);
    o->vfunc_6C(1, 3, 4);
}

}
