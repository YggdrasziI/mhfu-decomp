/* unit_09BA7B78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA7B78_game_task.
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

void func_09BA7B78_game_task(Unk09A652A0 *o) {
    o->unk111C &= ~0x20;
    o->unk111C &= ~0x800;
    func_09A8BB90_game_task(o);
    if ((o->unk484 & 0x4000) && o->unk55A >= 0x4B) {
        o->vfunc_6C(0, 0x6D, 4);
    }
    if (o->unk1120 == 3) {
        o->vfunc_6C(1, 3, 0xC);
    }
    if (o->unk1120 == 2) {
        o->vfunc_6C(1, 0, 0xC);
    } else if (o->unk1120 == 1) {
        o->vfunc_6C(1, 1, 0xC);
    }
}

}
