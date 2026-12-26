/* unit_09D1A208: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A208_em02.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09D1A208_em02: monster state init. Unless the global flag at
 * D_089CC438 + 0x6AF12 is set, a state 0x19 sets two floats from the byte at
 * +0x1E4; then sets up the slot from func_0887276C / func_088727CC and the
 * func_09AD7708 checks, and calls the virtual method at vtable +0x88 with
 * (0, 1, 0). C++ for the virtual call. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#pragma optimize_for_size off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;

u8 func_0887276C(Unk08A62C7C *, u8);
void func_088727CC(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);
void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);

void Unk089BE6B0::func_09D1A208_em02() {
    Unk089BE6B0_790 *q = &this->unk790;
    s16 r;

    if (D_089CC438->unk6AF12 == 0) {
        switch (this->unk29A) {
        case 0x19:
            this->unk200.x = 12000.0f - 300.0f * (f32)(u32)this->unk1E4;
            this->unk200.y = 0.0f;
            this->unk200.z = 16000.0f - 300.0f * (f32)(u32)this->unk1E4;
            break;
        }
    }
    if ((u8)func_0887276C(D_08A62C7C, this->unk1E8) == 0xFF) {
        r = func_09AC9020(this, 0);
        this->unk2E4 = r;
        this->unk41E = r;
    } else {
        func_088727CC(D_08A62C7C, this);
        if ((u8)func_09AD7708(this, 2) == 1) {
            this->unk57C[5].unk6 = 1;
        }
        if ((u8)func_09AD7708(this, 1) == 1) {
            this->unk57C[5].unk6 = 2;
        }
        if ((u8)func_09AD7708(this, 0) == 1) {
            this->unk57C[5].unk6 = 3;
        }
        if ((u8)func_09AD7708(this, 3) == 1) {
            this->unk57C[7].unk6 = 5;
        }
        if ((u8)func_09AD7708(this, 4) == 1) {
            this->unk57C[0].unk6 = 1;
        }
    }
    q->unk6A = this->unk2E4;
    this->unk4B6 = 0;
    this->unk4BA = 15;
    this->unk4B9 = 1;
    func_09AC8EE0(this, 1, 0, 0);
    this->unk280 = 0;
    ((Obj *)this)->vfunc_88(0, 1, 0);
    q->unk6F = -1;
}
}
