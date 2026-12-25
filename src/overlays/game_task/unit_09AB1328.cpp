/* unit_09AB1328: 0x09AB1328-0x09AB1398, overlay game_task.ovl (ULES01213)
 * Calls func_09AB1398_game_task, then copies a pointer-to-member constant
 * (D_09BB8998/D_09BB89A0) to +0x1214 when __ptmf_test accepts it.
 *
 * Bounds (hypothesis): one function, func_09AB1328_game_task.
 */
#include "unk_monsters.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09BB8998_game_task;
extern f32 D_09BB89A0_game_task;
extern s32 __ptmf_test(f32 *);
void func_09AB1398_game_task(Unk09C121B0 *arg0);

void func_09AB1328_game_task(Unk09C121B0 *arg0) {
    F3 sp14;

    func_09AB1398_game_task(arg0);
    sp14.a = D_09BB8998_game_task.a;
    sp14.b = D_09BB8998_game_task.b;
    sp14.c = D_09BB89A0_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)&arg0->unk1214[0] = *(PMF *)&sp14;
    }
}

}
