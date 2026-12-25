/* unit_09A795C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A795C8_lobby_task.
 */
#include "unk_task.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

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
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);

void func_09A795C8_lobby_task(Unk09A0FDC4 *arg0) {
    Unk088CE05C *pl;
    PMF pm;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    func_08813560(D_089CBBE4, 0x50, 0, 0);
    D_09B22D70_lobby_task->unk8 = 1;
    D_09B22D70_lobby_task->unk0 = 0x1E;
    pl->unk4 |= 4;
    pl->unk230 = 0;
    arg0->unk73 = 0;
    arg0->unk1C = 10;
    pm = &C::func_09A6EB98_lobby_task;
    if (pm) {
        *(PMF *)&arg0->unk2C[0] = pm;
    }
}
}
