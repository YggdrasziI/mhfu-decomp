/* unit_09B86BC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86BC0_game_task.
 * Same code as func_09B88C30_game_task (src/overlays/game_task/unit_09B88C30.cpp) with other symbols.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern F2 D_09C03C38_game_task;
extern f32 D_09C03C40_game_task;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk089BD594::func_09B86BC0_game_task() {
    char *e;
    F3 sp14;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    if (*(u16 *)(e + 0x324) != this->unkC2 || this->unk14 == 0) {
        this->unk14 = 0;
        sp14.a = D_09C03C38_game_task.a;
        sp14.b = D_09C03C38_game_task.b;
        sp14.c = D_09C03C40_game_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            this->unk78 = *(PMF *)&sp14;
        }
    }
}

}
