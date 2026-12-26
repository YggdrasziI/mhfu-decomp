/* unit_088C635C: 0x088C635C-0x088C671C (ULES01213)
 *
 * Bounds (hypothesis): 4 small functions between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

extern "C" {

void func_088C635C(Unk09A4F060 *arg0, Unk09B009B0_1 *arg1) {
    Unk089BB28C *o = make<Unk089BB28C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09B009B0_lobby_task(arg1);
}

void func_088C6454(Unk09A4F060 *arg0) {
    Unk089BE610 *o = make<Unk089BE610>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCCDE0_game_sub();
}

void func_088C653C(Unk09A4F060 *arg0, Unk089BE630_34 *arg1) {
    Unk089BE630 *o = make<Unk089BE630>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCD380_game_sub(arg1);
}

void func_088C6634(Unk09A4F060 *arg0) {
    Unk089C90FC *o = make<Unk089C90FC>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09D63590_stage210();
}

}
