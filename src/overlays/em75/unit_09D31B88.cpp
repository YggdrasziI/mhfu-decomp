/* unit_09D31B88: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D31B88_em75.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* Four-step sequence on p[0x1D5] with a countdown at +0x414, the last step
 * fading the byte at +0x230; below step 3, an effect call each frame and a
 * sound every 0x87 frames (counter at +0x1D6). VObj is a placeholder class. */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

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
extern "C" void func_09ACD390(UnkObj_A *p, s32 a1, Vec *v, f32 f);
extern "C" void func_09D36B58_em75(UnkObj_A *p, s32 a1, s32 a2);

extern "C" void func_09D31B88_em75(Unk09AC46B0 *p) {
    u8 st;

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
        if ((s32)((p->unkBC & 1) != 0) == 0) {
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
                ((VObj *)(UnkObj_A *)p)->vfunc_88(5, 4, 4);
            }
        } else {
            p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 150.0f));
        }
        break;
    }
    if (p->unk1D5 < 3) {
        Vec v = { 0.0f, 80.0f, 150.0f, 0.0f };

        func_09ACD390((UnkObj_A *)p, 0x25, &v, 1.6f);
        if (p->unk1E8 == 0x4B) {
            if (++p->unk1D6 % 0x87 == 0) {
                func_09D36B58_em75((UnkObj_A *)p, 0x55, 0x25);
            }
        } else if (p->unk1E8 == 0x51) {
            if (++p->unk1D6 % 0x87 == 0) {
                func_09D36B58_em75((UnkObj_A *)p, 0x57, 0x25);
            }
            if (++p->unk1D6 % 0x87 == 0x44) {
                func_09D36B58_em75((UnkObj_A *)p, 0x4F, 0x25);
            }
        } else {
            if (++p->unk1D6 % 0x87 == 0) {
                func_09D36B58_em75((UnkObj_A *)p, 0x57, 0x25);
            }
        }
    }
}
