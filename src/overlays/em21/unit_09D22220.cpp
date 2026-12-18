/* unit_09D22220: module em21 (ULES01213)
 * Bounds (hypothesis): two functions, func_09D22220_em21 and func_09D22240_em21.
 */
/* func_09D22220_em21: tail-calls its virtual method at vtable +0x88 with (2, 0, 4).
 * func_09D22240_em21: steps the byte state at +0x1D5 (four states), playing
 * animations through func_09AC5228 while bit 0 of the halfword at +0xBC is clear.
 * C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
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
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x523 - 0x1D6];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    u8 b5F1; /* 0x5F1 */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D1E3D8_em21(Obj *o);
void func_09D1E460_em21(Obj *o, u8 a, u8 b);

void func_09D22220_em21(Obj *obj) {
    obj->vfunc_88(2, 0, 4);
}

void func_09D22240_em21(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        func_09AC5228(obj, 0x4B, 0, 0);
        func_09D1E460_em21(obj, 0, 0);
        obj->b523 = 1;
        obj->b5F0 = 0;
        obj->b5F1 = 0;
        break;
    case 1:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state++;
        func_09AC5228(obj, 0x80, 0, 0);
        break;
    case 2:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state++;
        func_09AC5228(obj, 0x7C, 0, 0);
        break;
    case 3:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state++;
        func_09D1E3D8_em21(obj);
        break;
    }
}
}
