/* unit_09D2A2B0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A2B0_em54.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09D2A2B0_em54: close to func_09D23D60_em59
 * (src/overlays/em59/unit_09D23D60.cpp), states 0, 1, 2, 4, 5 and 0x63, timer at
 * +0x414. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 ang[3]; /* 0x20 */
    char pad2C[0x42 - 0x2C];
    u8 b42; /* 0x42 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09D211F8_em54(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09AC8DE0(Unk09AC46B0 *o, s32 *q);
void func_08865E40(Unk09AC46B0 *o);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_09AC93D8(Unk09AC46B0 *o);
s32 func_09AC9558(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608(Unk09AC46B0 *o);

void func_09D2A2B0_em54(Unk09AC46B0 *o) {
    Sub *s;
    u8 st;

    o->unk2BA = 5;
    s = (Sub *)o->unk790;
    func_09AC92B0(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x40, 0, 0);
        s->b42 = 0;
        if (o->unk244 > -50.0f) {
            o->unk244 = -50.0f;
        }
        o->unk254 = -10.0f;
        s->ang[0] = 0;
        s->ang[2] = 0;
        break;
    case 1:
        s->ang[1] = o->unk1F4;
        func_09AC8DE0(o, s->ang);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            func_09AC5228(o, 0x41, 0, 0);
            func_08865E40(o);
            o->unk280 = 3;
            func_0886AB7C(D_08A62C7C, o);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk414 = 0x708;
        o->unk1D5++;
        o->unk1D5 = 4;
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
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk280 = 0;
            func_09D211F8_em54(o, 0, 0);
            o->unk460 = o->unk298;
            o->unk461 = o->unk299;
        }
        break;
    }
}
}
