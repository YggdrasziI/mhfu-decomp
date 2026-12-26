/* unit_088C4ABC: 0x088C4ABC-0x088C6234 (ULES01213)
 *
 * Bounds (hypothesis): 23 small functions between code still in assembly.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

void func_088C4ABC(Unk09A4F060 *arg0, u8 arg1) {
    Unk089BE450 *o = make<Unk089BE450>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC4DF8_game_sub(arg1);
}

void func_088C4BB4(Unk09A4F060 *arg0, Unk089BE470_34 *arg1) {
    Unk089BE470 *o = make<Unk089BE470>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC5898_game_sub(arg1);
}

void func_088C4CAC(Unk09A4F060 *arg0) {
    Unk089BE490 *o = make<Unk089BE490>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC61F8_game_sub();
}

void func_088C4D94(Unk09A4F060 *arg0, Unk089BE4B0_34 *arg1) {
    Unk089BE4B0 *o = make<Unk089BE4B0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC6A98_game_sub(arg1);
}

void func_088C4E8C(Unk09A4F060 *arg0, Unk089BE4D0_34 *arg1) {
    Unk089BE4D0 *o = make<Unk089BE4D0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC7378_game_sub(arg1);
}

void func_088C4F84(Unk09A4F060 *arg0, Unk089BE4F0_34 *arg1) {
    Unk089BE4F0 *o = make<Unk089BE4F0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC7B90_game_sub(arg1);
}

void func_088C507C(Unk09A4F060 *arg0, Unk089BE510_34 *arg1) {
    Unk089BE510 *o = make<Unk089BE510>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC8400_game_sub(arg1);
}

void func_088C5174(Unk09A4F060 *arg0, Unk089BE530_34 *arg1) {
    Unk089BE530 *o = make<Unk089BE530>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC9138_game_sub(arg1);
}

void func_088C526C(Unk09A4F060 *arg0, Unk089BE550_34 *arg1) {
    Unk089BE550 *o = make<Unk089BE550>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CC9AA8_game_sub(arg1);
}

void func_088C5364(Unk09A4F060 *arg0, Vec *arg1, s16 arg2, u16 arg3) {
    Unk089BE570 *o = make<Unk089BE570>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCA090_game_sub(arg1, arg2, arg3);
}

void func_088C547C(Unk09A4F060 *arg0, Unk089BE590_34 *arg1) {
    Unk089BE590 *o = make<Unk089BE590>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCA538_game_sub(arg1);
}

void func_088C5574(Unk09A4F060 *arg0, Unk089BB13C_34 *arg1) {
    Unk089BB13C *o = make<Unk089BB13C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AF7E20_lobby_task(arg1);
}

void func_088C566C(Unk09A4F060 *arg0, Unk089BE5B0_34 *arg1) {
    Unk089BE5B0 *o = make<Unk089BE5B0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCAD18_game_sub(arg1);
}

void func_088C5764(Unk09A4F060 *arg0, s32 arg1, s16 arg2, Vec *arg3, Vec *arg4) {
    Unk089BE5D0 *o = make<Unk089BE5D0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCB958_game_sub(arg1, arg2, arg3, arg4);
}

void func_088C588C(Unk09A4F060 *arg0, s32 arg1, float *arg2) {
    Unk089BB18C *o = make<Unk089BB18C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AF8348_lobby_task(arg1, arg2);
}

void func_088C5994(Unk09A4F060 *arg0, Unk089BE5F0_34 *arg1) {
    Unk089BE5F0 *o = make<Unk089BE5F0>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CCC188_game_sub(arg1);
}

void func_088C5A8C(Unk09A4F060 *arg0) {
    Unk089BB1AC *o = make<Unk089BB1AC>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AF9140_lobby_task();
}

void func_088C5B74(Unk09A4F060 *arg0, u8 arg1, char *arg2, s16 arg3, Vec *arg4, Mtx *arg5) {
    Unk089BB1CC *o = make<Unk089BB1CC>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AFA768_lobby_task(arg1, arg2, arg3, arg4, arg5);
}

void func_088C5CAC(Unk09A4F060 *arg0, Unk089BB1EC_34 *arg1) {
    Unk089BB1EC *o = make<Unk089BB1EC>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AFBD08_lobby_task(arg1);
}

void func_088C5DA4(Unk09A4F060 *arg0, UnkObj_A *arg1) {
    Unk089BB20C *o = make<Unk089BB20C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AFC448_lobby_task(arg1);
}

void func_088C5E9C(Unk09A4F060 *arg0, u8 arg1, char *arg2, s16 arg3, s16 arg4, float *arg5, int *arg6) {
    Unk089BB22C *o = make<Unk089BB22C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AFCAA0_lobby_task(arg1, arg2, arg3, arg4, arg5, arg6);
}

void func_088C5FE4(Unk09A4F060 *arg0, u8 arg1, u8 arg2, s16 arg3) {
    Unk089BB24C *o = make<Unk089BB24C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AFDE00_lobby_task(arg1, arg2, arg3);
}

void func_088C60FC(Unk09A4F060 *arg0, u8 arg1, char *arg2, u8 arg3, Vec *arg4, Vec *arg5) {
    Unk089BB26C *o = make<Unk089BB26C>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09AFED20_lobby_task(arg1, arg2, arg3, arg4, arg5);
}

}
