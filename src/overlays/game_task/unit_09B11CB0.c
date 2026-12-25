/* unit_09B11CB0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B11CB0_game_task.
 * Owns the jump table jtbl_09C0E0E0_game_task (7 words, .rodata).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *p);

void func_09B11CB0_game_task(Unk09AC46B0 *p, u8 kind)
{
    Unk089BC854_790 *s;

    ((char *)p)[0x7D0] = 0;
    ((char *)p)[0x7D1] = 0;
    ((char *)p)[0x7D2] = 0;
    ((char *)p)[0x7D3] = kind;
    s = (Unk089BC854_790 *)p->unk790;
    switch (s->unk43) {
    case 0:
        s->unk41 = 1;
        s->unk42 = 1;
        s->unk44 = 10;
        break;
    case 1:
        s->unk41 = 1;
        s->unk42 = 1;
        s->unk44 = 10;
        break;
    case 2:
        s->unk41 = 1;
        s->unk42 = 1;
        s->unk44 = 4;
        break;
    case 3:
        s->unk41 = 1;
        s->unk42 = 1;
        s->unk44 = 6;
        break;
    case 4:
        s->unk41 = 1;
        s->unk42 = 1;
        s->unk44 = 6;
        break;
    case 5:
        s->unk41 = 1;
        s->unk42 = 1;
        s->unk44 = 0;
        break;
    case 6:
        s->unk41 = 1;
        s->unk42 = 1;
        s->unk44 = 3;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
