/* unit_09AFE868: 0x09AFE868-0x09AFE968, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE868_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_main.h"

/* func_09AFE868_game_task: calls func_09AFE698_game_task, then
 * func_09AC5228_game_task(o, 11, 0, rand & 0xE), then the virtual method at
 * vtable +0x88 with (0, n, 0), n chosen from the low two bits of
 * func_09AB36D0_game_task(D_09C121B0_game_task): 3->7, 2->6, 1->5, 0->1.
 * VObj is a placeholder class.
 */
typedef int s32;
typedef unsigned char u8;

typedef unsigned short u16;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09C121B0 *D_09C121B0_game_task;
u16 func_088900C4(Unk08A631A0 *, s32);
void func_09AFE698_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_09AB36D0_game_task(Unk09C121B0 *p);
void func_09AFE868_game_task(Unk09AC46B0 *o);
}

void func_09AFE868_game_task(Unk09AC46B0 *o) {
    func_09AFE698_game_task(o);
    func_09AC5228_game_task(o, 11, 0, func_088900C4(D_08A631A0, 1) & 0xE);
    switch (func_09AB36D0_game_task(D_09C121B0_game_task) & 3) {
    case 0:
    default:
        o->vfunc_88(0, 1, 0);
        break;
    case 1:
        o->vfunc_88(0, 5, 0);
        break;
    case 2:
        o->vfunc_88(0, 6, 0);
        break;
    case 3:
        o->vfunc_88(0, 7, 0);
        break;
    }
}
