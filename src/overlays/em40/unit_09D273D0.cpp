/* func_09D273D0_em40: same code as func_09D28A30_em20
 * (src/overlays/em20/unit_09D28A30.cpp), the every-135-ticks call going to
 * func_09D2BDB0_em40 and step 0 also clears the byte at +0x4B6. Names are hypotheses.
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

typedef struct Vec3 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec3;

extern "C" void func_09ACD390(UnkObj_A *p, s32 a1, Vec3 *v, f32 f);
extern "C" void func_09D2BDB0_em40(Unk089BB798 *p, s32 a1, s32 a2);

extern "C" void func_09D273D0_em40(Unk089BB798 *p) {
    u8 st;
    Vec3 v;

    func_09AD8708(p, 0);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk1D6 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x61, 0, 0);
        func_09AC73B0(p, 1);
        p->unk4B6 = 0;
        func_09ACC480(p);
        func_09AD86F8(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_0886AD58(D_08A62C7C, p);
            p->unk414 = 0x708;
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
    if (p->unk1D5 < 3) {
        v.x = 0.0f;
        v.y = 10.0f;
        v.z = 140.0f;
        func_09ACD390(p, 0x22, &v, 1.6f);
        if (++p->unk1D6 % 0x87 == 0) {
            func_09D2BDB0_em40(p, 0x57, 0x23);
        }
    }
}
