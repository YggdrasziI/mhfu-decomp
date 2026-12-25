/* func_09D271F8_em20: state machine on the byte at +0x1D5 (states 0 to 3),
 * timer at +0x414, effect slot at +0x790+0x39. C++ for the virtual call. */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_camera.h"
#include "unk_quest.h"
#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
s32 func_09AD82C8(Unk09AC46B0 *o);
void func_09D1C648_em20(Unk09AC46B0 *p);
void func_08865F24(Unk09AC46B0 *, Vec *, s16);
void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
void func_09ACB610(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);

void func_09D271F8_em20(Unk09AC46B0 *o, s32 mode) {
    Unk089BBA8C_790 *sub = (Unk089BBA8C_790 *)o->unk790;
    Vec v;
    u8 st;

    func_09AC92B0(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk1D6 = 0;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x44, 0, 0);
        o->unk35E = 5;
        o->unk523 = 1;
        switch (mode) {
        default:
            o->unk414 = 0x12C;
            break;
        case 1:
            o->unk414 = 0x96;
            break;
        case 2:
            o->unk414 = 0x1E;
            break;
        }
        break;
    case 1:
        o->unk35E = 5;
        if (func_08864348(212.0f, &o->unk80, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5++;
        if ((s8)func_09AD82C8(o) != 0) {
            func_09D1C648_em20(o);
        }
        break;
    case 2:
        o->unk414--;
        if ((s8)sub->unk39 != -1) {
            func_08865F24(o, &v, 2);
            v.y = o->unk2CC;
            func_0886CE4C(D_08A62C7C, (s8)sub->unk39, &v);
        }
        if (o->unk414 < 0x1F && o->unk1D6 == 0 && (u8)(s8)sub->unk4B == 1) {
            o->unk1D6++;
            func_09ACB610(o, 0x3C, 0x22, 0);
        }
        if (o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(3, 0x20, 4);
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            o->vfunc_88(3, 0x20, 4);
        }
        break;
    }
}
}
