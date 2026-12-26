/* unit_088C671C: 0x088C671C-0x088C684C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef int s32;

extern "C" {

void func_088C671C(Unk09A4F060 *arg0, unsigned short *arg1, s32 arg2) {
    Unk089BE650 *o = make<Unk089BE650>(arg0);
    func_088C7130(arg0, o);
    if (arg2 == 0) {
        Unk09A4F060_0 *a = arg0->unk0;
        o->unk2C = &a->unk50;
        o->unk30 = &a->unk70;
    } else if (arg2 == 1) {
        Unk09A4F060_0 *a = arg0->unk0;
        o->unk2C = &a->unk1D0;
        o->unk30 = &a->unk70;
    }
    o->func_09CCD738_game_sub(arg1);
}

}
