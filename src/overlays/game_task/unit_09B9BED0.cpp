/* unit_09B9BED0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BED0_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern char D_09C0B028_game_task[];
extern s32 D_09C0AFF0_game_task[];
extern F2 D_09C0B030_game_task;
extern f32 D_09C0B038_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C0B030_game_task.a;
    f.b = D_09C0B030_game_task.b;
    f.c = D_09C0B038_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)((char *)o + 0x78) = *(PMF *)&f;
    }
}

void Unk089BD908::func_09B9BED0_game_task() {
    this->func_09B67638_game_task(0x80);
    this->func_09B67620_game_task(this->unkD, D_09C0B028_game_task);
    this->unk34 = D_09C0AFF0_game_task[this->unk26];
    this->unk38 = 0;
    this->func_09B671B8_game_task();
    set_pmf(this);
}

}
