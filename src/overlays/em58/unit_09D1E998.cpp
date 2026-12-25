/* unit_09D1E998: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E998_em58.
 */
#include "unk_objects.h"

/* em58 overlay, 0x09D1E998: monster state machine on the byte at 0x1D5
 * (descent until a timer or a height limit, then landing), with a clamp of
 * the height at 0x204 to the floor at 0x2CC. */

typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

class VObj {
public:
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
    virtual void vfunc_88(s32 a1, s32 a2, s32 a3);
};

extern "C" {
void func_08865E40(UnkObj_A *);
void func_08865E94(UnkObj_A *);
void func_09ABAEF0(UnkObj_A *);
void func_09AC5228(UnkObj_A *, s32, s32, s32);
void func_09D1A200_em58(Unk09AC46B0 *p, s32 a1);
u8 func_09D1A530_em58(Unk09AC46B0 *p);

void func_09D1E998_em58(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        self->unk280 = 2;
        self->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)self);
        func_09AC5228((UnkObj_A *)self, 8, 0, 0);
        if (self->unk244 > -50.0f) {
            self->unk244 = -50.0f;
        }
        self->unk76C = 1000.0f;
        self->unk250 = 0.0f;
        self->unk254 = -10.0f;
        self->unk258 = 0.0f;
        break;
    case 1:
        func_08865E94((UnkObj_A *)self);
        self->unk76C -= self->unk244;
        if (self->unk76C <= 0.0f || self->unk204 <= self->unk2CC) {
            self->unk1D5++;
            self->unk280 = 0;
            func_09AC5228((UnkObj_A *)self, 10, 0, 0);
            func_08865E40((UnkObj_A *)self);
            func_09D1A200_em58(self, 11);
        }
        break;
    case 2:
        func_09D1A530_em58(self);
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_08865E40((UnkObj_A *)self);
            ((VObj *)(UnkObj_A *)self)->vfunc_88(2, 1, 4);
        }
        break;
    case 3:
        if (self->unk6DB != 0) {
            ((VObj *)(UnkObj_A *)self)->vfunc_88(2, 1, 4);
        }
        break;
    }
    if (self->unk204 < self->unk2CC) {
        self->unk204 = self->unk2CC;
    }
}
}
