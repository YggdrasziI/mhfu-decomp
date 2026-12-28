/* unit_09B5B1B0: 0x09B5B1B0-0x09B5B1F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B1B0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B5B1B0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *);

void func_09B5B1B0_game_task(Unk09AC46B0 *self, u8 arg1) {
    Unk089BCF38_790 *p;

    ((Unk089BCF38_790 *)self->unk790)->unk30 = 0;
    ((Unk089BCF38_790 *)self->unk790)->unk31 = 0;
    ((Unk089BCF38_790 *)self->unk790)->unk32 = 0;
    ((Unk089BCF38_790 *)self->unk790)->unk33 = arg1;
    p = (Unk089BCF38_790 *)self->unk790;
    switch (((Unk089BCF38_790 *)self->unk790)->unk33) {
    case 0:
        p->unk31 = 1;
        p->unk32 = 1;
        p->unk34 = 0;
        break;
    }
    func_08865E40((UnkObj_A *)self);
}
