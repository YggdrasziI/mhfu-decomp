/* unit_088C684C: 0x088C684C-0x088C6A3C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

extern "C" {

void func_088C684C(Unk09A4F060 *arg0, Unk089BE670_34 *arg1) {
    Unk089BE670 *o = make<Unk089BE670>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCDC68_game_sub(arg1);
}

void func_088C6944(Unk09A4F060 *arg0, Unk089BE690_34 *arg1) {
    Unk089BE690 *o = make<Unk089BE690>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCE858_game_sub(arg1);
}

}
