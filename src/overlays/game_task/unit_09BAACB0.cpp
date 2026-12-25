/* unit_09BAACB0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAACB0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern void func_09A8BB90_game_task(Unk09A652A0 *);

void func_09BAACB0_game_task(Unk09A652A0 *p, s32 arg1) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if (arg1 == 0) {
        ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 4, 4);
    } else {
        ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 0x12, 4);
    }
}

}
