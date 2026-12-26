/* unit_088C493C: 0x088C493C-0x088C4ABC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

void func_088C493C(Unk09A4F060 *arg0, s32 arg1, Vec *arg2, s32 arg3, s32 arg4, u8 arg5, s16 arg6, s32 arg7) {
    Unk089BE430 *o = make<Unk089BE430>(arg0);
    func_088C7130(arg0, o);
    if (arg7 == 0) {
        Unk09A4F060_0 *a = arg0->unk0;
        o->unk2C = &a->unk50;
        o->unk30 = &a->unk70;
    } else if (arg7 == 1) {
        Unk09A4F060_0 *a = arg0->unk0;
        o->unk2C = &a->unk1D0;
        o->unk30 = &a->unk70;
    }
    o->func_09CC4190_game_sub(arg1, arg2, arg3, arg4, arg5, arg6);
}

}
