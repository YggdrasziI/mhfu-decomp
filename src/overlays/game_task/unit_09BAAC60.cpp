/* unit_09BAAC60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAAC60_game_task.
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

void func_09BAAC60_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    ((Unk09A652A0 *)(char *)p)->vfunc_6C(1, 0x11, 4);
}

}
