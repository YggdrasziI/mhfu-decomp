/* func_09D23E50_em02: state machine on the byte at +0x1D5 (states 0 to 3
 * and 0x63), timer at +0x414. Same shape as func_09D275B8_em20
 * (src/overlays/em20/unit_09D275B8.cpp) with other calls and constants. */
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
void func_09D1F578_em02(Unk089BE6B0 *o);
void func_09D1F7E0_em02(Unk089BE6B0 *o);
void func_09D1F8B8_em02(Unk089BE6B0 *o);
void func_09D1FA78_em02(Unk089BE6B0 *o);
void func_09D23E50_em02(Unk089BE6B0 *o);
}

void func_09D23E50_em02(Unk089BE6B0 *o) {
    u8 st;

    o->unk2BA = 5;
    func_09AC92B0(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09AC5228(o, 0x18, 0, 0);
        o->unk410 &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk414 = 0x1C2;
        o->unk1D5++;
        func_09D1F578_em02(o);
        o->unk410 &= ~1;
        break;
    case 2:
        func_09D1F7E0_em02(o);
        break;
    case 3:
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
        func_09D1FA78_em02(o);
        o->unk460 = o->unk298;
        o->unk461 = o->unk299;
        break;
    }
}
