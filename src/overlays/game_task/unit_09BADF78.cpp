/* unit_09BADF78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BADF78_game_task.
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
extern s32 func_09BAE348_game_task(Unk09A652A0 *, s16);

void func_09BADF78_game_task(Unk09A652A0 *p) {
    p->unk111C |= 0x800;
    func_09A8BB90_game_task((Unk09A652A0 *)p);
    if ((u8)func_09BAE348_game_task((Unk09A652A0 *)p, 0xF) == 1) {
        p->vfunc_6C(1, 0x1E, 4);
    } else {
        p->vfunc_6C(1, 0x1F, 4);
    }
}

}
