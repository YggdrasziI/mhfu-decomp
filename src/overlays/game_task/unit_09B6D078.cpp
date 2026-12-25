/* unit_09B6D078: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D078_game_task.
 * Owns the pointer(s) to member at 0x09BFE130 (virtual, +0x28).
 */
#include "unk_nodes.h"
#include "unk_ground.h"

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

extern Unk09D1A060 *D_09D1A060;
extern void func_09B67B98_game_task(Unk09C18FD0_502C *);
extern void func_09B67BB8_game_task(Unk09C18FD0_502C *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);

static inline void set_step(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

void func_09B6D078_game_task(Unk09C18FD0_502C *o) {
    o->unk1D = 0x63;
    if (++*(s16 *)&o->unkC2 < 0) {
        func_09B67B98_game_task((Unk09C18FD0_502C *)o);
    } else {
        func_09B67BB8_game_task((Unk09C18FD0_502C *)o);
    }
    if (o->unk40[1] <= func_09C3FB70(D_09D1A060, (Vec *)o->unk40, 0)) {
        o->unk1D = 0;
        set_step(o);
    }
}

}
