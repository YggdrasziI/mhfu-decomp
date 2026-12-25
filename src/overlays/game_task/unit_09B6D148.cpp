/* unit_09B6D148: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D148_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern void func_09B67BB8_game_task(Unk09C18FD0_502C *);

u8 func_09B6D148_game_task(Unk09C18FD0_502C *o) {
    o->unk14 = 0;
    if (++*(s16 *)&o->unkC2 > 0x1E) {
        return 1;
    }
    func_09B67BB8_game_task((Unk09C18FD0_502C *)o);
    o->unk90[0] -= 0x400;
    o->unk90[1] -= 0x400;
    return 0;
}

}
