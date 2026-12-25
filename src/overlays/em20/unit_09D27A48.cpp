/* unit_09D27A48: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27A48_em20.
 * State machine on the byte at +0x1D5 (states 0 to 5 and 0x63), timer at
 * +0x414; states 3 to 5 and 0x63 are the states 1 to 3 and 0x63 of
 * func_09D275B8_em20 (src/overlays/em20/unit_09D275B8.cpp). C++ for the
 * virtual call.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_quest.h"
#pragma exceptions off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_09AC8DE0(Unk09AC46B0 *o, s32 *q);
void func_08865E40(Unk09AC46B0 *o);
s32 func_09AC93D8(Unk09AC46B0 *o);
s32 func_09AC9558(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608(Unk09AC46B0 *o);
void func_09D1C5D0_em20(Unk09AC46B0 *p);

void func_09D27A48_em20(Unk09AC46B0 *o) {
    Unk089BBA8C_790 *s;
    u8 st;

    o->unk2BA = 5;
    s = (Unk089BBA8C_790 *)o->unk790;
    func_09AC92B0(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x4D, 0, 0);
        if (o->unk244 > -50.0f) {
            o->unk244 = -50.0f;
        }
        o->unk254 = -10.0f;
        s->unk10 = 0;
        s->unk18 = 0;
        break;
    case 1:
        s->unk14 = o->unk1F4;
        func_09AC8DE0(o, (s32 *)&s->unk10);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228(o, 0x4E, 0, 0);
            func_08865E40(o);
        }
        break;
    case 2:
        if (func_08864348(60.0f, &o->unk80, 0)) {
            o->unk1D5++;
            o->unk414 = 0;
            func_09AC5228(o, 0x52, 6, 0);
            o->unk280 = 3;
            func_0886AB7C(D_08A62C7C, o);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk414 = 0x708;
        o->unk1D5++;
        func_09AC93D8(o);
        o->unk410 &= ~1;
        break;
    case 4:
        func_09AC9558(o);
        if (!func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC9608(o);
            o->unk414 = 0x96;
        }
        break;
    case 5:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 3, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    case 0x63:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk280 = 0;
        func_09D1C5D0_em20(o);
        o->unk460 = o->unk298;
        o->unk461 = o->unk299;
        break;
    }
}
}
