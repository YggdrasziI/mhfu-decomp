/* unit_09B9BF80: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BF80_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern F2 D_09C0B040_game_task;
extern f32 D_09C0B048_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C0B040_game_task.a;
    f.b = D_09C0B040_game_task.b;
    f.c = D_09C0B048_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void Unk089BD908::func_09B9BF80_game_task() {
    this->unk1D = 0x63;
    if (++this->unkC2 > this->unk8B) {
        this->unk1D = 0;
        set_pmf(this);
    }
}

}
