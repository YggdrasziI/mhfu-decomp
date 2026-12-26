/* unit_09D254E8: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D254E8_em14.
 * Same switch as func_09D28A30_em20 (src/overlays/em20/unit_09D28A30.cpp)
 * without the tail; step 0 starts the 2400-frame countdown at +0x414. Names are hypotheses.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern "C" void func_09AD8708(UnkObj_A *p, int b);
extern "C" void func_0886AD58(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" u8 func_0886A3AC(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09ACC480(Unk09AC46B0 *p);
extern "C" void func_09AD86F8(UnkObj_A *p);
extern "C" void func_09AC5228(UnkObj_A *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09AC73B0(UnkObj_A *p, s32 a1);

extern "C" void func_09D254E8_em14(Unk089BBD80 *p) {
    u8 st;

    func_09AD8708(p, 1);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_0886AD58(D_08A62C7C, p);
        p->unk414 = 0x960;
        func_09ACC480(p);
        func_09AD86F8(p);
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x26, 0, 0);
        func_09AC73B0(p, 1);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x22, 0, 0);
        }
        break;
    case 2:
        if (func_0886A3AC(D_08A62C7C, p)) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                p->unk414 = 0x96;
            }
        }
        break;
    case 3:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        }
        if (p->unk414 <= 0) {
            if (p->unk6DB != 0) {
                p->vfunc_88(5, 3, 4);
            }
        } else {
            p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 150.0f));
        }
        break;
    }
}
