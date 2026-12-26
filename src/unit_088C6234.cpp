/* unit_088C6234: 0x088C6234-0x088C635C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between other units.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

void func_088C6234(Unk09A4F060 *arg0, u16 arg1, u8 arg2, float arg3, Unk089BB28C_4C *arg4) {
    Unk089BB28C *o = make<Unk089BB28C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09B008F0_lobby_task(arg1, arg2, arg3, arg4);
}

}
