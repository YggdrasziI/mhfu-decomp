/* unit_09BB0778: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0778_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_09BB0778_game_task(Unk09A652A0 *o, s32 mode);
}

void func_09BB0778_game_task(Unk09A652A0 *o, s32 mode) {
    func_09A8BB90_game_task(o);
    if (mode == 0) {
        o->unk111C &= ~0x800;
        func_09A67778_game_task(o, 1, 0xE, 4);
    } else {
        o->unk111C |= 0x800;
        func_09A67778_game_task(o, 1, 0x26, 4);
    }
}
