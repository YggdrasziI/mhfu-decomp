/* unit_09D20B98: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20B98_em14.
 * Close relative of func_09D1B898_em01 (src/overlays/em01/unit_09D1B898.cpp).
 */
/* func_09D20B98_em14: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5: state 0 advances, clears bit 1
 * of the word at +0x410, calls func_09AC5228(obj, 0x27, 0, 0), sets the
 * timer at +0x414 to 600 and calls func_09AC73B0(obj, 1); state 1 advances
 * once bit 0 of the halfword at +0xBC is clear; state 2 calls func_09ACF510
 * with 1 while the halfword at +0x2E4 is below the one at +0x41E (else with
 * that value), counts the timer down and, at zero, advances and calls the
 * virtual method at vtable +0x88 with (0, 24, 4); state 3 calls it while the
 * byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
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
    u8 flag280; /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4; /* 0x2E4 */
    char pad2E6[0x410 - 0x2E6];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 val41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);
void func_09ACF510(Obj *o, s32 a);
void func_09AD4E58(Obj *o);

void func_09D20B98_em14(Obj *obj) {
    func_09AD8778(obj, 2);
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x27, 0, 0);
        obj->timer = 600;
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (obj->h2E4 < obj->val41E) {
            func_09ACF510(obj, 1);
        } else {
            func_09ACF510(obj, obj->val41E);
        }
        if (--obj->timer <= 0) {
            obj->state++;
            func_09ACF510(obj, obj->val41E);
            func_09AD4E58(obj);
            obj->vfunc_88(0, 0x18, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0x18, 4);
        }
        break;
    }
}
}
