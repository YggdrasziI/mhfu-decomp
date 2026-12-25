/* unit_09D28A30: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28A30_em20.
 * Same switch as func_09D28C68_em20 (src/overlays/em20/unit_09D28C68.cpp),
 * plus the tail of func_09D1E6B8_em20 (func_09ACD390 / func_09ACB610).
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09D28A30_em20: four-step sequence on p[0x1D5] with a countdown at
 * +0x414 (1800 then 150 frames); the last step fades the byte at +0x230
 * (255 * t / 150) and, when the countdown ends, calls the virtual function
 * at vtable offset 0x88. While the step is below 3, it calls func_09ACD390
 * and every 135 ticks of the counter at +0x1D6 calls func_09ACB610.
 * VObj is a placeholder class. Names are hypotheses.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern Unk08A62C7C *D_08A62C7C;
extern "C" void func_09AD8708(UnkObj_A *p, int b);
extern "C" void func_0886AD58(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" u8 func_0886A3AC(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09ACC480(UnkObj_A *p);
extern "C" void func_09AD86F8(UnkObj_A *p);
extern "C" void func_09AC5228(UnkObj_A *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09AC73B0(UnkObj_A *p, s32 a1);

typedef struct Vec3 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec3;

extern "C" void func_09ACD390(UnkObj_A *p, s32 a1, Vec3 *v, f32 f);
extern "C" void func_09ACB610(UnkObj_A *p, s32 a1, s32 a2, s32 a3);

extern "C" void func_09D28A30_em20(Unk09AC46B0 *p) {
    u8 st;
    Vec3 v;

    func_09AD8708((UnkObj_A *)p, 0);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk1D6 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x61, 0, 0);
        func_09AC73B0((UnkObj_A *)p, 1);
        func_09ACC480((UnkObj_A *)p);
        func_09AD86F8((UnkObj_A *)p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_0886AD58(D_08A62C7C, (UnkObj_A *)p);
            p->unk414 = 0x708;
        }
        break;
    case 2:
        if (func_0886A3AC(D_08A62C7C, (UnkObj_A *)p)) {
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
                ((VObj *)(UnkObj_A *)p)->vfunc_88(5, 3, 4);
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
        func_09ACD390((UnkObj_A *)p, 0x22, &v, 1.6f);
        if (++p->unk1D6 % 0x87 == 0) {
            func_09ACB610((UnkObj_A *)p, 0x57, 0x23, 0);
        }
    }
}
