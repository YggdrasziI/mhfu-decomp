/* func_09D23A30_em02: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280 and bit 1 of the word at +0x410, calls
 * func_09AC5228(obj, 0x22, 0, 0) and func_09ACC728(obj), sets the byte at
 * +0x523 and calls func_09ABAEF0(obj); state 1 advances once
 * func_08864348(296.0, obj + 0x80, 0) is non-zero and calls
 * func_09AC5228(obj, 0x1B, 0xC, 0x124); state 2 calls func_09ACD3F0(obj, 2),
 * counts down the word at +0x414 and, when it reaches zero, advances and
 * calls the virtual method at vtable +0x88 with (0, 6, 4); state 3 calls it
 * while the byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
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
    char pad004[0x80 - 0x4];
    char sub80[0x1D5 - 0x80]; /* 0x80 */
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 flag523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ACC728(Obj *o);
void func_09ACD3F0(Obj *o, s32 a1);
s32 func_08864348(float, char *, s32);

void func_09D23A30_em02(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x22, 0, 0);
        func_09ACC728(obj);
        obj->flag523 = 1;
        func_09ABAEF0(obj);
        break;
    case 1:
        if (func_08864348(296.0f, obj->sub80, 0)) {
            obj->state++;
            func_09AC5228(obj, 0x1B, 0xC, 0x124);
        }
        break;
    case 2:
        func_09ACD3F0(obj, 2);
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(0, 6, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 6, 4);
        }
        break;
    }
}
}
