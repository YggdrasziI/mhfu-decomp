/* unit_09B16BD0: 0x09B16BD0-0x09B16C60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16BD0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B16BD0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *);

void func_09B16BD0_game_task(Unk09AC46B0 *p, u8 mode) {
    Unk089BC950_790 *q;

    ((char *)p)[0x7E8] = 0;
    ((char *)p)[0x7E9] = 0;
    ((char *)p)[0x7EA] = 0;
    ((char *)p)[0x7EB] = mode;
    q = (Unk089BC950_790 *)p->unk790;
    switch ((u8)((char *)p)[0x7EB]) {
    case 0:
        q->unk59 = 1;
        q->unk5A = 1;
        q->unk56 = 0x16;
        break;
    case 1:
        q->unk59 = 1;
        q->unk56 = 0x16;
        break;
    case 2:
        q->unk59 = 1;
        q->unk5A = 1;
        q->unk56 = 0x16;
        break;
    case 3:
        q->unk59 = 1;
        q->unk56 = 0x16;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
