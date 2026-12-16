/* func_09D23F80_em14: steps the byte state at +0x1D5. C++ for the virtual
 * call at vtable +0x88. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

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
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    s8 valBE; /* 0xBE */
    char padBF[0x1D5 - 0xBF];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x523 - 0x414];
    u8 flag523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x77A - 0x6DC];
    s16 timer77A; /* 0x77A */
};

extern "C" {
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AD09E8(Obj *o);

void func_09D23F80_em14(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 4;
        obj->flags410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x69, 0, 0);
        obj->flag523 = 1;
        break;
    case 1:
        if (obj->valBE != 0) {
            obj->flag280 = 4;
        } else {
            obj->flag280 = 0;
        }
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->flag280 = 0;
            func_09AC5228(obj, 0x60, 0, 0);
            obj->timer77A = 0xD0;
            func_09AD09E8(obj);
            obj->state++;
        }
        break;
    case 2:
        if ((bool) (obj->flagsBC & 1) == 0) {
            func_09AC5228(obj, 0x60, 0, 0);
        }
        if (--obj->timer77A <= 0) {
            obj->state++;
            obj->flag523 = 0;
            obj->vfunc_88(2, 0x17, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(2, 0x17, 4);
        }
        if ((bool) (obj->flagsBC & 1) == 0) {
            func_09AC5228(obj, 0x60, 0, 0);
        }
        break;
    }
}
}
