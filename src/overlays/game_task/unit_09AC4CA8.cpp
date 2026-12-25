/* unit_09AC4CA8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4CA8_game_task.
 */
#include "unk_objects.h"

/* func_09AC4CA8_game_task: calls two virtual methods of an object (vtable
 * offsets 0x88 and 0x68), copies the vector at 0x200 to 0x210, sets two
 * flag bytes, then runs func_08865BD0 and func_09AC51A0_game_task on it.
 * VObj is a placeholder class; names are hypotheses read from the code.
 */
typedef int s32;

extern "C" void func_08865BD0(UnkObj_A *);
extern "C" void func_09AC51A0_game_task(Unk09AC46B0 *);

extern "C" void func_09AC4CA8_game_task(Unk09AC46B0 *self) {
    ((Unk09AC46B0 *)(char *)self)->vfunc_88(7, 0x10, 0);
    self->unk210 = self->unk200;
    self->unk214 = self->unk204;
    self->unk218 = self->unk208;
    self->unk4B5 = 0;
    self->unk523 = 1;
    ((Unk09AC46B0 *)(char *)self)->vfunc_68();
    func_08865BD0((UnkObj_A *)self);
    func_09AC51A0_game_task(self);
}
