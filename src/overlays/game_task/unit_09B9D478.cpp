/* unit_09B9D478: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9D478_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_player.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern F2 D_09C0B6A0_game_task;
extern f32 D_09C0B6A8_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C0B6A0_game_task.a;
    f.b = D_09C0B6A0_game_task.b;
    f.c = D_09C0B6A8_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void Unk089BD9D4::func_09B9D478_game_task() {
    Unk088CE05C *e = func_088DCEBC(D_09A4F0C4, this->unk15);

    switch (this->unkD) {
    case 2:
        this->unk1D = 0x63;
        break;
    }
    if (e->unk324 != this->unkC2 || this->unk14 == 0 || e->unk1D4 >= 2) {
        this->unk14 = 0;
        set_pmf(this);
    }
}

}
