/* unit_09BA7C70: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA7C70_game_task.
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
extern s32 func_09A8AF58_game_task(Unk09A652A0 *);
extern s32 func_09A8B160_game_task(Unk09A652A0 *);

void func_09BA7C70_game_task(Unk09A652A0 *o) {
    if ((u8)func_09A8AF58_game_task(o) != 0) {
        o->unk111C &= ~0x20;
        o->unk111C &= ~0x800;
        func_09A8BB90_game_task(o);
        if ((u8)func_09A8B160_game_task(o) == 1) {
            o->unk672 = 0;
        }
        if (o->unk1120 == 3) {
            o->vfunc_6C(1, 3, 0xC);
        }
    }
}

}
