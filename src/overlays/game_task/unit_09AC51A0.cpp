/* unit_09AC51A0: 0x09AC51A0-0x09AC51F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC51A0_game_task.
 */
#include "unk_objects.h"

/* func_09AC51A0_game_task (game_task.ovl, ULES01213) */

extern "C" void func_088652DC(UnkObj_A *);
extern "C" void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern "C" void func_09AC5618_game_task(Unk09AC46B0 *);

extern "C" void func_09AC51A0_game_task(Unk09AC46B0 *self) {
    func_088652DC((UnkObj_A *)self);
    ((Unk09AC46B0 *)(char *)self)->vfunc_84();
    func_088640F8(&self->unk80, (char *)self + 0x10, 1.0f, 1.0f, 1.0f);
    func_09AC5618_game_task(self);
}
