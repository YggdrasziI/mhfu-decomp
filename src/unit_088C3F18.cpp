/* unit_088C3F18: 0x088C3F18-0x088C493C (ULES01213)
 *
 * Bounds (hypothesis): 10 small functions between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef unsigned short u16;
typedef int s32;

extern "C" {

void func_088C3F18(Unk09A4F060 *arg0, char *arg1) {
    Unk089BE2F0 *o = make<Unk089BE2F0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBEFE0_game_sub((Unk089BE2F0_34 *)arg1);
}

void func_088C4010(Unk09A4F060 *arg0, Unk089BE310_34 *arg1) {
    Unk089BE310 *o = make<Unk089BE310>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBF828_game_sub(arg1);
}

void func_088C4108(Unk09A4F060 *arg0, Unk089BE330_34 *arg1) {
    Unk089BE330 *o = make<Unk089BE330>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBFCF8_game_sub(arg1);
}

void func_088C4200(Unk09A4F060 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, Vec *arg5, s32 arg6, s32 arg7, s32 arg8, Vec *arg9, u16 arg10) {
    Unk089BE350 *o = make<Unk089BE350>(arg0);
    func_088C7130(arg0, o);
    o->func_09CC03A0_game_sub(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
}

void func_088C435C(Unk09A4F060 *arg0, Unk089BE370_34 *arg1) {
    Unk089BE370 *o = make<Unk089BE370>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC0B50_game_sub(arg1);
}

void func_088C4454(Unk09A4F060 *arg0, Unk089BE390_34 *arg1) {
    Unk089BE390 *o = make<Unk089BE390>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC21F8_game_sub(arg1);
}

void func_088C454C(Unk09A4F060 *arg0, unsigned char *arg1) {
    Unk089BE3B0 *o = make<Unk089BE3B0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC2958_game_sub(arg1);
}

void func_088C4644(Unk09A4F060 *arg0, Unk089BE3D0_34 *arg1) {
    Unk089BE3D0 *o = make<Unk089BE3D0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk50;
    o->unk30 = &a->unk70;
    o->func_09CC3480_game_sub(arg1);
}

void func_088C473C(Unk09A4F060 *arg0, s32 arg1, Unk089BE3F0_34 *arg2) {
    Unk089BE3F0 *o = make<Unk089BE3F0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC3800_game_sub(arg1, arg2);
}

void func_088C4844(Unk09A4F060 *arg0, Unk089BE410_34 *arg1) {
    Unk089BE410 *o = make<Unk089BE410>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC3CC0_game_sub(arg1);
}

}
