/* unit_09D26C18: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26C18_em21.
 * State machine on the byte at +0x1D5 (states 0 to 6), sub-state at +0x1D6,
 * timer at +0x414. States 5 and 6 follow func_09D27A48_em20
 * (src/overlays/em20/unit_09D27A48.cpp). C++ for the virtual call. Speed
 * setting: the compiler then builds 444.3f with lui/ori instead of loading it.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_main.h"
#include "unk_quest.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;

void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);
void func_09AC8DE0(Unk09AC46B0 *o, s32 *q);
void func_08865E40(Unk09AC46B0 *o);
u16 func_088900C4(Unk08A631A0 *, s32);
s32 func_09AC93D8(Unk09AC46B0 *o);
s32 func_09AC9558(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608(Unk09AC46B0 *o);
void func_09D28560_em21(Unk089BB990 *o, f32 f);

void func_09D26C18_em21(Unk089BB990 *o) {
    Unk089BB990_790 *s;
    u8 st;

    o->unk2BA = 5;
    s = &o->unk790;
    func_09AC92B0(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x7E, 0, 0);
        func_08865E40(o);
        o->unk240.y = 60.0f;
        o->unk250.y = -2.75f;
        s->unk20 = 0;
        s->unk28 = 0;
        break;
    case 1:
        s->unk24 = o->unk1F4;
        func_09AC8CF8(o, (s32 *)&s->unk20);
        if (o->unk200.y > o->unk2A0) {
            o->unk1D5++;
            o->unk280 = 2;
            func_09D28560_em21(o, 8.0f);
        }
        break;
    case 2:
        s->unk24 = o->unk1F4;
        func_09AC8DE0(o, (s32 *)&s->unk20);
        if (o->unk200.y <= o->unk2A0) {
            o->unk1D5++;
            o->unk280 = 4;
            func_09D28560_em21(o, 8.0f);
            func_0886AB7C(D_08A62C7C, o);
        }
        break;
    case 3:
        if (o->unk200.y < o->unk2A0) {
            o->unk1D5 = st + 1;
            o->unk280 = 4;
            o->unk250.y = 1.0f;
            func_09AC5228(o, 0x6F, 0, 0);
            o->unk2A8 = 444.3f;
        } else {
            s->unk24 = o->unk1F4;
            func_09AC8DE0(o, (s32 *)&s->unk20);
            if (o->unk280 == 2) {
                if (o->unk200.y >= o->unk2A0) {
                    o->unk280 = 2;
                } else {
                    o->unk280 = 4;
                }
            }
        }
        break;
    case 4:
        s->unk24 = o->unk1F4;
        func_09AC8DE0(o, (s32 *)&s->unk20);
        if (o->unk240.y >= 5.0f) {
            o->unk240.y = 5.0f;
            o->unk250.y = 0.0f;
        }
        if (o->unk200.y >= o->unk2A0) {
            o->unk200.y = o->unk2A0;
            *(s32 *)&o->unk4B0 = 0;
            o->unk1D5++;
            o->unk1D6 = 0;
            func_09AC93D8(o);
            o->unk410 &= ~1;
            o->unk414 = 0x708;
        }
        break;
    case 5:
        switch (o->unk1D6) {
        case 0:
            o->unk1D6++;
            o->unk240.y = -0.5f;
            o->unk1D7 = (func_088900C4(D_08A631A0, 0) & 3) * 10;
            break;
        case 1:
            s->unk24 = o->unk1F4;
            func_09AC8CF8(o, (s32 *)&s->unk20);
            if ((s8)--o->unk1D7 <= 0) {
                o->unk1D6++;
                o->unk240.y = 1.0f;
            }
            break;
        case 2:
            s->unk24 = o->unk1F4;
            func_09AC8CF8(o, (s32 *)&s->unk20);
            if (o->unk200.y >= o->unk2A0) {
                o->unk200.y = o->unk2A0;
                o->unk1D6 = 0;
            }
            break;
        }
        func_09AC9558(o);
        if (!func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x96;
            func_09AC9608(o);
        }
        break;
    case 6:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    }
}
}
