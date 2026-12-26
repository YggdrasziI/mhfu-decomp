/* unit_088C3A64: 0x088C3A64-0x088C3C54 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

extern "C" {

void func_088C3A64(Unk09A4F060 *arg0, Unk089BE270_34 *arg1) {
    Unk089BE270 *o = make<Unk089BE270>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBC6E8_game_sub(arg1);
}

void func_088C3B5C(Unk09A4F060 *arg0, unsigned char *arg1) {
    Unk089BE290 *o = make<Unk089BE290>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBD118_game_sub(arg1);
}

}
