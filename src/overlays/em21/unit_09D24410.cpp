/* unit_09D24410: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24410_em21.
 * Same code as func_09D24B40_em17 (src/overlays/em17/unit_09D24B40.cpp), with a call to
 * func_09D1E460_em21 in place of the byte store at +0x280 and other constants.
 */
/* func_09D24410_em21: calls func_09AD8778(obj, 4), then steps
 * the byte state at +0x1D5: state 0 advances, calls func_09D1E460_em21(obj, 0, 0),
 * clears bit 1 of the word at +0x410, and calls func_09ABAEF0(obj) and
 * func_09AC5228(obj, 0x4C, 0, 0); state 1 counts down the word at
 * +0x414 and, when it reaches zero, advances and calls the virtual method at
 * vtable +0x88 with (0, 0x14, 4); state 2 calls it while the byte at +0x6DB is
 * set. Ends with func_09ACD3F0(obj, 2). C++ for the virtual call. */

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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x410 - 0x1D6];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09ABAEF0(Obj *o);
void func_09D1E460_em21(Obj *o, s32 a1, s32 a2);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ACD3F0(Obj *o, s32 a1);

void func_09D24410_em21(Obj *obj) {
    func_09AD8778(obj, 4);
    switch (obj->state) {
    case 0:
        obj->state++;
        func_09D1E460_em21(obj, 0, 0);
        obj->flags410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x4C, 0, 0);
        break;
    case 1:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0x14, 4);
        }
        break;
    case 2:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0x14, 4);
        }
        break;
    }
    func_09ACD3F0(obj, 2);
}
}
