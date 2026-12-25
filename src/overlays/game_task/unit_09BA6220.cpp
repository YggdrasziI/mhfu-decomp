/* unit_09BA6220: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6220_game_task.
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
extern s32 func_09A8AF58_game_task(Unk09A652A0 *);
extern s32 func_09A8B000_game_task(Unk09A652A0 *);
extern void func_09BA6220_game_task(Unk09A652A0 *, s32);

void func_09BA6220_game_task(Unk09A652A0 *o, s32 kind) {
    if ((u8)func_09A8AF58_game_task(o)) {
        func_09A8B000_game_task(o);
        o->unk111C &= ~0x800;
        func_09A8BB90_game_task(o);
        if (o->unk1120 == 2 && kind == 1) {
            o->vfunc_6C(1, 0xB, 4);
        }
    }
}

}
