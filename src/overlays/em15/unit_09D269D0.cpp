/* unit_09D269D0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D269D0_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_camera.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);
u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
void func_09D27C00_em15(Unk089BBC84 *o);
void func_09D1EBE8_em15(Unk089BBC84 *p);

void func_09D269D0_em15(Unk089BBC84 *o) {
    f32 d;
    f32 v;
    u8 st;

    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        o->unk1F0 = 0;
        o->unk1F8 = 0;
        func_09AC5228(o, 0xF, 0, 0);
        func_08865E40(o);
        o->unk240.y = -10.0f;
        func_09D27C00_em15(o);
        o->unk523 = 1;
        d = o->unk200.y - (1000.0f + o->unk2CC);
        if (d > 0.0f) {
            do {
                v = o->unk240.y - 0.75f;
                d += v;
                o->unk240.y = v;
            } while (!(d <= 0.0f) && !(v < -200.0f));
        }
        break;
    case 1:
        func_09AC8CF8(o, (s32 *)&o->unk1F0);
        if (o->unk240.y < -10.0f) {
            o->unk240.y += 0.75f;
        }
        if (o->unk2CC + 630.0f * o->unk220.y > o->unk200.y) {
            if (func_08864348(10.0f, &o->unk80, 0) || func_08864348(86.0f, &o->unk80, 0) ||
                func_08864348(160.0f, &o->unk80, 0)) {
                o->unk1D5++;
                func_09AC5228(o, 0xB, 0, 0);
                v = (o->unk2CC - o->unk200.y) / 30.0f;
                o->unk240.y = v;
                if (v >= 0.0f) {
                    o->unk240.y = -10.0f;
                }
                o->unk414 = 0x1E;
            }
        }
        break;
    case 2:
        func_09AC8CF8(o, (s32 *)&o->unk1F0);
        if (--o->unk414 < 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x13, 0, 0);
            o->unk200.y = o->unk2CC;
            o->unk1F0 = 0;
            o->unk1F8 = 0;
            o->unk280 = 0;
            func_08812F90(D_089CBBE4, 1, o);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        o->vfunc_88(3, 0xD, 1);
        break;
    case 4:
        if (o->unk6DB != 0) {
            o->vfunc_88(3, 0xD, 1);
        }
        break;
    }
    if (o->unk200.y < o->unk2CC) {
        o->unk200.y = o->unk2CC;
    }
}
}
