/* unit_09B97D48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B97D48_game_task.
 */
#include "unk_sound.h"
#include "unk_lists.h"

/* Releases the object at +0x84 and the entries of the kind (+0xD), stops a
 * sound for some kinds and sets the handler at +0x78 to the virtual method of
 * D_09C0AC90. */
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A62D8C *D_08A62D8C;
extern F2 D_09C0AC90_game_task;
extern f32 D_09C0AC98_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);
extern void func_09B97C48_game_task(Unk089BD83C *);
extern void func_09B97CC8_game_task(Unk089BD83C *);
extern void func_08884CD4(Unk08A62D8C *);

void Unk089BD83C::func_09B97D48_game_task() {
    F3 pm;

    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
        *(char * *)&this->unk84 = 0;
    }
    switch (this->unkD) {
    case 15:
    case 16:
        func_09B97CC8_game_task(this);
        break;
    default:
        func_09B97C48_game_task(this);
        break;
    }
    switch (this->unkD) {
    case 2:
    case 3:
    case 10:
    case 13:
        func_08884CD4(D_08A62D8C);
        break;
    }
    this->unk14 = 0;
    pm.a = D_09C0AC90_game_task.a;
    pm.b = D_09C0AC90_game_task.b;
    pm.c = D_09C0AC98_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        *(PMF *)&this->unk78 = *(PMF *)&pm;
    }
}

}
