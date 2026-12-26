/* unit_088C354C: 0x088C354C-0x088C3948 (ULES01213)
 *
 * Bounds (hypothesis): 4 small functions between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef int s32;

extern "C" {

void func_088C354C(Unk09A4F060 *arg0, Unk089BE1B0_34 *arg1) {
    Unk089BE1B0 *o = make<Unk089BE1B0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBA4E0_game_sub(arg1);
}

void func_088C3640(Unk09A4F060 *arg0, s32 arg1, Unk089BE1F0_34 *arg2) {
    Unk089BE1F0 *o = make<Unk089BE1F0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBAC28_game_sub(arg1, arg2);
}

void func_088C3748(Unk09A4F060 *arg0, s32 arg1, Unk089BE210_34 *arg2) {
    Unk089BE210 *o = make<Unk089BE210>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBB470_game_sub(arg1, arg2);
}

void func_088C3850(Unk09A4F060 *arg0, Unk089BE230_34 *arg1) {
    Unk089BE230 *o = make<Unk089BE230>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBB970_game_sub(arg1);
}

}
