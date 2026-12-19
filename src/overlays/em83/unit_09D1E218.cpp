/* unit_09D1E218: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E218_em83.
 */
/* func_09D1E218_em83 (em83.ovl, ULES01213)
 *
 * Action request filter (meaning is a hypothesis): sets the float at +0x4B0
 * to 1.0, then dispatches on the action id. Ids 3 and 4 call func_09AD9508
 * first; with ids 8 to 10 they may start the virtual method at vtable +0x88
 * when the byte at +0x6DB is set and func_09D28EA0_em83 returns 0. Ids 1, 2,
 * 11 and 12 set the byte at +0x7A3. Every id up to 12 not handled this way
 * ends in func_09AC8690(o, 3, id, arg); larger ids do nothing.
 * C++ for the virtual call.
 */

#pragma exceptions off

typedef int s32;
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;

struct Sub {
    char pad00[0x13];
    u8 flag13; /* 0x13 */
};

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
    char pad004[0x4B0 - 0x4];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x6DB - 0x4B4];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub; /* 0x790 */
};

extern "C" {
void func_09AD9508(Obj *o);
void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);
s32 func_09D28EA0_em83(Obj *o, u8 flag);

void func_09D1E218_em83(Obj *o, s32 id, u8 arg) {
    Sub *sub = &o->sub;

    o->f4B0 = 1.0f;
    switch ((u16)id) {
    case 3:
    case 4:
        func_09AD9508(o);
    case 8:
    case 9:
    case 10:
        if (o->flag6DB && (u8)func_09D28EA0_em83(o, 0) == 0) {
            o->vfunc_88(0, 1, 1);
            return;
        }
        break;
    case 1:
    case 2:
    case 11:
    case 12:
        sub->flag13 = 1;
        func_09AD9508(o);
        break;
    default:
        return;
    case 0:
    case 5:
    case 6:
    case 7:
        break;
    }
    func_09AC8690(o, 3, id, arg);
}
}
