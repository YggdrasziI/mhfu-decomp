/* unit_09BA6748: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6748_game_task.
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
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern s32 func_08865C88(Unk09A652A0 *, s32);

void func_09BA6748_game_task(Unk09A652A0 *o) {
    func_09A8BB90_game_task(o);
    switch (o->vfunc_70()) {
    case 0:
        if (func_08865C88(o, 0x1000) != 0) {
            func_09A67778_game_task(o, 1, 0x10, 4);
        } else {
            func_09A67778_game_task(o, 1, 0xF, 4);
        }
        break;
    case 1:
        if (func_08865C88(o, 0x1000) != 0) {
            func_09A67778_game_task(o, 1, 0x11, 4);
        } else {
            func_09A67778_game_task(o, 1, 6, 4);
        }
        break;
    case 2:
    default:
        if (func_08865C88(o, 0x1000) != 0) {
            o->unk60E = o->vfunc_70();
            func_09A67778_game_task(o, 1, 5, 4);
        } else {
            func_09A67778_game_task(o, 1, 7, 4);
        }
        break;
    }
}

}
