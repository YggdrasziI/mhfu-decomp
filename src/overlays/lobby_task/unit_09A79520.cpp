/* unit_09A79520: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79520_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby.h"

/* Sets the next step of the scene (pointer to member at +0x2C, constant owned by
 * the unit).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
struct C { void func_09A6EB98_lobby_task(); };
typedef void (C::*PMF)();

extern "C" {
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CC01C *D_089CC01C;
extern void func_0884D790(Unk089CC01C *, s16, s32);

void func_09A79520_lobby_task(Unk09A0FDC4 *arg0) {
    PMF pm;

    func_0884D790(D_089CC01C, 1, 1);
    D_09B22D70_lobby_task->unk8 = 1;
    D_09B22D70_lobby_task->unk0 = 0x1E;
    arg0->unk73 = 0;
    arg0->unk1C = 0;
    pm = &C::func_09A6EB98_lobby_task;
    if (pm) {
        *(PMF *)&arg0->unk2C[0] = pm;
    }
}
}
