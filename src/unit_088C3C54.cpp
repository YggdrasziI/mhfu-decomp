/* unit_088C3C54: 0x088C3C54-0x088C3F18 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

void func_088C3C54(Unk09A4F060 *arg0, s32 arg1, s32 arg2, Unk089BE2B0_44 *arg3, u8 arg4, s16 arg5, s16 arg6, s16 arg7, u16 arg8, unsigned char *arg9, Unk089BE2B0_48 *arg10) {
    Unk089BE2B0 *o = make<Unk089BE2B0>(arg0);
    func_088C7130(arg0, o);
    if (arg1 == 0) {
        Unk09A4F060_0 *a = arg0->unk0;
        o->unk2C = &a->unk50;
        o->unk30 = &a->unk70;
    } else if (arg1 == 1) {
        Unk09A4F060_0 *a = arg0->unk0;
        o->unk2C = &a->unk1D0;
        o->unk30 = &a->unk70;
    }
    o->func_09CBDDF8_game_sub(arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
}

void func_088C3DE8(Unk09A4F060 *arg0, Unk089BE2D0_34 *arg1, s32 arg2) {
    Unk089BE2D0 *o = make<Unk089BE2D0>(arg0);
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
    o->func_09CBE7F0_game_sub(arg1);
}

}
