/* unit_09BA8E40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8E40_game_task.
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
extern void func_09AA6D70_game_task(Unk09A652A0 *, u8);
extern void func_09AA7480_game_task(Unk09A652A0 *, u8);
}

extern "C" void func_09BA8E40_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if (p->unk1120 == 2) {
        p->vfunc_6C(1, 12, 4);
    } else if (p->unk1120 == 4) {
        func_09AA6D70_game_task(p, 2);
        func_09AA7480_game_task(p, 0);
        p->unk674 |= 1;
    }
}
