/* unit_09B7E548: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B7E548_game_task.
 */
#include "unk_sound.h"
#include "unk_lists.h"

/* Releases the objects at +0x84 and +0x114, stops a sound for some kinds
 * (+0xD) and sets the handler at +0x78 to the virtual method of slot 0x38. */
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A62D8C *D_08A62D8C;
extern F2 D_09C01888_game_task;
extern f32 D_09C01890_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);
extern void func_08884CD4(Unk08A62D8C *);

void Unk089BD428::func_09B7E548_game_task() {
    F3 pm;

    this->unk14 = 0;
    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
        *(char * *)&this->unk84 = 0;
    }
    if (this->unk114 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk114);
        this->unk114 = 0;
    }
    switch (this->unkD) {
    case 0:
    case 6:
    case 11:
    case 12:
        func_08884CD4(D_08A62D8C);
        break;
    }
    pm.a = D_09C01888_game_task.a;
    pm.b = D_09C01888_game_task.b;
    pm.c = D_09C01890_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        *(PMF *)&this->unk78 = *(PMF *)&pm;
    }
}

}
