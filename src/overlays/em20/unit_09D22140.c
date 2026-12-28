/* unit_09D22140: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22140_em20.
 * Same shape as func_09B16BD0_game_task (src/overlays/game_task/unit_09B16BD0.c) with other cases and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22140_em20 (em20.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *);

void func_09D22140_em20(Unk09AC46B0 *p, u8 mode) {
    Unk089BBA8C_790 *q;

    ((Unk089BBA8C_790 *)p->unk790)->unk58 = 0;
    ((Unk089BBA8C_790 *)p->unk790)->unk59 = 0;
    ((Unk089BBA8C_790 *)p->unk790)->unk5A = 0;
    ((Unk089BBA8C_790 *)p->unk790)->unk5B = mode;
    q = (Unk089BBA8C_790 *)p->unk790;
    switch ((u8)((Unk089BBA8C_790 *)p->unk790)->unk5B) {
    case 2:
        q->unk59 = 1;
        q->unk5C = 0x26;
        break;
    case 3:
        q->unk59 = 1;
        q->unk5C = 0x1E;
        break;
    case 5:
        q->unk59 = 1;
        q->unk5A = 1;
        q->unk5C = 0x3C;
        break;
    case 8:
    case 14:
        q->unk59 = 1;
        q->unk5A = 1;
        q->unk5C = 0x4C;
        break;
    case 9:
        q->unk59 = 1;
        q->unk5A = 1;
        q->unk5C = 0;
        break;
    case 10:
        q->unk59 = 1;
        q->unk5A = 1;
        q->unk5C = 0x5C;
        break;
    case 11:
        q->unk59 = 1;
        q->unk5C = 0;
        break;
    case 12:
        q->unk59 = 1;
        q->unk5C = 0x24;
        break;
    case 13:
        q->unk59 = 1;
        q->unk5C = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
