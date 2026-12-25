/* unit_09B328D0: 0x09B328D0-0x09B32938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B328D0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B328D0_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef unsigned char u8;

extern void func_08865E40(UnkObj_A *);

void func_09B328D0_game_task(Unk09AC46B0 *p, u8 mode) {
    Unk089BCC44_790 *s;

    ((Unk089BCC44_790 *)p->unk790)->unk48 = 0;
    ((Unk089BCC44_790 *)p->unk790)->unk49 = 0;
    ((Unk089BCC44_790 *)p->unk790)->unk4A = 0;
    ((Unk089BCC44_790 *)p->unk790)->unk4B = mode;
    s = (Unk089BCC44_790 *)p->unk790;
    switch (((Unk089BCC44_790 *)p->unk790)->unk4B) {
    case 0:
        s->unk49 = 1;
        s->unk46 = 0;
        break;
    case 1:
        s->unk49 = 1;
        s->unk46 = 0x18;
        break;
    case 2:
        s->unk49 = 1;
        s->unk4A = 1;
        s->unk46 = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
