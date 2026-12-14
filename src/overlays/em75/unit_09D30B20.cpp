/* unit_09D30B20: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30B20_em75.
 * Same code as func_09D26FB8_em01 (src/overlays/em01/unit_09D26FB8.cpp) with other symbols and constants.
 */
/* func_09D30B20_em75: sets the byte at +0x5F0 to 5 then steps the byte state
 * at +0x1D5 (three states): state 0 clears +0x280, calls
 * func_09AC5228(obj, 0x61, 0, 0) and func_09ABAEF0, sets +0x523, then
 * func_09C97120 with the word at +0x414 plus half the float at +0x9C;
 * state 1 counts down +0x414, then calls func_09AD09E8 and the virtual
 * method at vtable +0x88 with (4, 0x16, 3); state 2 calls that method while
 * the byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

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
    char pad004[0x9C - 0x4];
    f32 f9C; /* 0x9C */
    char pad0A0[0x1D5 - 0xA0];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 flag523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Obj *o);
void func_09AD09E8(Obj *o);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D30B20_em75(Obj *obj) {
    obj->b5F0 = 5;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09ABAEF0(obj);
        obj->flag523 = 1;
        func_09C97120(obj, 1, 0x23, 150.0f, 3.0f, (s32)(obj->timer + obj->f9C / 2.0f));
        break;
    case 1:
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AD09E8(obj);
            obj->vfunc_88(4, 0x16, 3);
        }
        break;
    case 2:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(4, 0x16, 3);
        }
        break;
    }
}
}
