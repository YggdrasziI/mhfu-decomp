/* unit_09D24C40: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24C40_em17.
 * Same code as func_09D253E0_em15 (src/overlays/em15/unit_09D253E0.cpp) with other symbols.
 */
/* func_09D24C40_em17: three-step state routine on the byte at 0x1D5,
 * after func_09AD8778(obj, 3). C++ for the virtual call at vtable +0x88. */

#pragma exceptions off

typedef int s32;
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
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x4B6 - 0x414];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x523 - 0x4B7];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    s8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);

void func_09D24C40_em17(Obj *o) {
    func_09AD8778(o, 3);
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x5F, 0, 0);
        o->b523 = 1;
        o->b5F0 = 0x32;
        o->b4B6 = 2;
        break;
    case 1:
        if (o->b5F0 < 5) {
            o->b5F0 = 5;
        }
        o->b4B6 = 2;
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->b4B6 = 0;
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    case 2:
        if (o->b5F0 < 5) {
            o->b5F0 = 5;
        }
        if (o->b6DB) {
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    }
}
}
