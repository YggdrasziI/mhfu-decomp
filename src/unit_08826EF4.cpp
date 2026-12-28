/* unit_08826EF4: 0x08826EF4-0x08826F80 (ULES01213)
 *
 * Bounds (hypothesis): 1 flag test on a looked-up record, between unrelated code.
 */
#include "unk_objects.h"
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_equip.h"
#include "unk_tables.h"

typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern UnkRec40 *func_0885CA50(Unk08A62C54 *, Unk089CC438_4C0 *);
u8 func_08826EF4(Unk089CBBEC *arg0, Unk088CE05C *arg1, Unk089CC438_4C0 *arg2);
}

u8 func_08826EF4(Unk089CBBEC *arg0, Unk088CE05C *arg1, Unk089CC438_4C0 *arg2) {
    Unk089CC438_4A0 *s = &D_089CC438->unk4A0;
    UnkRec40 *e = func_0885CA50(D_08A62C54, arg2);
    u8 f;

    if (s->unk13 == 0) {
        f = 1;
    } else {
        f = 2;
    }
    if (arg1->unk4E8.unk1 == 5) {
        f |= 4;
    } else {
        f |= 8;
    }
    if ((f & e->unk4) == f) {
        return 1;
    }
    return 0;
}
