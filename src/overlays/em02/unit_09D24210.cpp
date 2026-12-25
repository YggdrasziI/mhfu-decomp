/* func_09D24210_em02 (em02.ovl, ULES01213) */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, UnkObj_A *o);
u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_09AC8DE0(UnkObj_A *o, s32 *q);
void func_08865E40(UnkObj_A *o);
void func_09D1F578_em02(Unk089BE6B0 *o);
void func_09D1F7E0_em02(Unk089BE6B0 *o);
void func_09D1F8B8_em02(Unk089BE6B0 *o);
void func_09D1FA78_em02(Unk09AC46B0 *o);
void func_09D24210_em02(Unk089BE6B0 *o);
}

void func_09D24210_em02(Unk089BE6B0 *o) {
    Unk089BE6B0_790 *s;
    u8 st;

    o->unk2BA = 5;
    s = &o->unk790;
    func_09AC92B0(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)o, 0x19, 0, 0);
        if (o->unk244 > -50.0f) {
            o->unk244 = -50.0f;
        }
        o->unk254 = -10.0f;
        s->unk40 = 0;
        s->unk48 = 0;
        break;
    case 1:
        func_09AC8DE0((UnkObj_A *)o, (s32 *)&s->unk40);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228((UnkObj_A *)o, 0x1A, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 2:
        if (func_08864348(100.0f, &o->unk80, 0)) {
            o->unk1D5++;
            *(s32 *)&o->unk4B0 = 0;
            o->unk414 = 0;
            o->unk280 = 3;
            func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
            func_09D1F578_em02(o);
            o->unk410 &= ~1;
        }
        break;
    case 3:
        *(s32 *)&o->unk4B0 = 0;
        func_09D1F7E0_em02(o);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk414 = 0x1C2;
        o->unk1D5++;
        break;
    case 4:
        func_09D1F7E0_em02(o);
        break;
    case 5:
        if (--o->unk414 <= 0) {
            o->unk1D4++;
            o->unk638 &= ~0x8000;
            func_09D1F8B8_em02(o);
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    case 0x63:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk280 = 0;
        func_09D1FA78_em02((Unk09AC46B0 *)(UnkObj_A *)o);
        o->unk460 = o->unk298;
        o->unk461 = o->unk299;
        break;
    }
}
