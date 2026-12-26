/* unit_09AB0750: 0x09AB0750-0x09AB07D4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB0750_game_task.
 * Clears the halfwords at +0x38 and +0x3A, copies the pointer to member
 * read from D_09BB87C0/D_09BB87C8 to +0x4C when __ptmf_test accepts it,
 * then calls the virtual function at vtable offset 0x20. Offsets are raw.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern F2 D_09BB87C0_game_task;
extern f32 D_09BB87C8_game_task;
extern s32 __ptmf_test(f32 *);

void Unk089BB454::func_09AB0750_game_task() {
    F3 sp14;

    this->unk38 = 0;
    this->unk3A = 0;
    sp14.a = D_09BB87C0_game_task.a;
    sp14.b = D_09BB87C0_game_task.b;
    sp14.c = D_09BB87C8_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        this->unk4C = *(PMF *)&sp14;
    }
    this->vfunc_20();
}

}
