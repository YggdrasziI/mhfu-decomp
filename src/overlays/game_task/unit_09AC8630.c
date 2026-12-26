/* unit_09AC8630: 0x09AC8630-0x09AC8690, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8630_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

/* func_09AC8630_game_task (game_task.ovl, ULES01213): stores
 * func_088900C4(D_08A631A0, 0) at +0x322 of the object, then forwards to
 * func_09AC87E8_game_task. */
typedef int s32;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC87E8_game_task(UnkObj_A *, u16, u16);

void func_09AC8630_game_task(UnkObj_A *p, u16 a, u16 b) {
    p->unk322 = func_088900C4(D_08A631A0, 0);
    func_09AC87E8_game_task(p, a, b);
}
