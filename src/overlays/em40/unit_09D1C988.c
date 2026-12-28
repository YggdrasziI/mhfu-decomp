/* unit_09D1C988: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C988_em40.
 * Same shape as func_09D22140_em20 (src/overlays/em20/unit_09D22140.c) with other offsets.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C988_em40 (em40.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(UnkObj_A *);

void func_09D1C988_em40(Unk09AC46B0 *p, u8 mode) {
    Unk089BB798_790 *q;

    ((Unk089BB798_790 *)p->unk790)->unk54 = 0;
    ((Unk089BB798_790 *)p->unk790)->unk55 = 0;
    ((Unk089BB798_790 *)p->unk790)->unk56 = 0;
    ((Unk089BB798_790 *)p->unk790)->unk57 = mode;
    q = (Unk089BB798_790 *)p->unk790;
    switch ((u8)((Unk089BB798_790 *)p->unk790)->unk57) {
    case 2:
        q->unk55 = 1;
        q->unk14 = 0x26;
        break;
    case 3:
        q->unk55 = 1;
        q->unk14 = 0x1E;
        break;
    case 5:
        q->unk55 = 1;
        q->unk56 = 1;
        q->unk14 = 0x3C;
        break;
    case 8:
    case 14:
        q->unk55 = 1;
        q->unk56 = 1;
        q->unk14 = 0x4C;
        break;
    case 9:
        q->unk55 = 1;
        q->unk56 = 1;
        q->unk14 = 0;
        break;
    case 10:
        q->unk55 = 1;
        q->unk56 = 1;
        q->unk14 = 0x5C;
        break;
    case 11:
        q->unk55 = 1;
        q->unk14 = 0;
        break;
    case 12:
        q->unk55 = 1;
        q->unk14 = 0x24;
        break;
    case 13:
        q->unk55 = 1;
        q->unk14 = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
